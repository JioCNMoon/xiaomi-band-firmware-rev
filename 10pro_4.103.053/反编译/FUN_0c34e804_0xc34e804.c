// FUN_0c34e804 @ 0xc34e804  (thumb)

char FUN_0c34e804(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  int iStack_2b8;
  undefined4 uStack_2b4;
  
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    iStack_2b8 = param_1[2];
    uStack_2b4 = 0;
    cVar1 = FUN_0c34ba98(iVar3,auStack_2f4,0x7d);
    puVar4 = (undefined4 *)param_1[4];
    FUN_0c348008(*(undefined4 *)(iVar3 + 0xb4),param_1);
    *puVar4 = 0;
    iVar2 = FUN_0c347f24(*(undefined4 *)(iVar3 + 0xb4));
    if (iVar2 == 0) {
      FUN_0c347e50(*(undefined4 *)(iVar3 + 0xb4));
      *(undefined4 *)(iVar3 + 0xb4) = 0;
    }
    if (cVar1 == '\0') {
      cVar1 = cStack_2e8;
    }
    return cVar1;
  }
  return '\a';
}


