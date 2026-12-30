// FUN_0c3861ee @ 0xc3861ee  (thumb)

char FUN_0c3861ee(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 auStack_24 [16];
  
  uVar4 = *param_3;
  uVar1 = func_0x0c434888(uVar4);
  FUN_0c0781a8(auStack_24,uVar4,uVar1);
  iVar2 = FUN_0c34ccd2(param_2,auStack_24);
  FUN_0c0761d8(auStack_24);
  if (iVar2 == 0) {
    cVar3 = '\x01';
  }
  else {
    (**(code **)(iVar2 + 0x14))(param_1,param_4);
    cVar3 = *(char *)(iVar2 + 0x18);
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 200))(param_1);
      cVar3 = '\0';
    }
  }
  return cVar3;
}


