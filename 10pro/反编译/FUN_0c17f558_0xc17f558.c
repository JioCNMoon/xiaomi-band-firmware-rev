// FUN_0c17f558 @ 0xc17f558  (thumb)

int FUN_0c17f558(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uStack_31;
  undefined1 auStack_30 [20];
  
  pcVar2 = *(char **)(param_3 + 4);
  if (((param_2 == 3) && (*pcVar2 == '-')) && (pcVar2[1] == 'f')) {
    iVar4 = FUN_0c177448(*(undefined4 *)(param_3 + 8),auStack_30);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  else {
    uVar1 = func_0x0c4c85b0(pcVar2);
    FUN_0c177380(pcVar2,uVar1,auStack_30);
    iVar4 = 0;
  }
  puVar3 = &uStack_31;
  do {
    puVar3 = puVar3 + 1;
    (**(code **)(param_1 + 0x1c))(param_1,0x2cc1736c,*puVar3);
  } while (puVar3 != auStack_30 + 0xf);
  return iVar4;
}


