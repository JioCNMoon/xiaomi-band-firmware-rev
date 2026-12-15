// FUN_0c1455a8 @ 0xc1455a8  (thumb)

undefined4 FUN_0c1455a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  int iStack_28;
  
  if ((param_1 == 0) && (param_1 = iRam20101320, iRam20101320 == 0)) {
    uVar1 = 0;
  }
  else {
    iVar3 = param_1 + 0x2e0;
    func_0x0c195ea4(iVar3,param_2,0x3f,param_3);
    iVar2 = *(int *)(param_1 + 0x318);
    if (iVar2 == 0) {
      FUN_0c17a1f8(&iStack_38,0,0x1c);
      uStack_30 = 0x40;
      iStack_38 = param_1;
      iStack_34 = param_1;
      iStack_28 = param_1;
      iVar2 = func_0x0c1961f4(iVar3,&iStack_38,1);
      if (iVar2 == 1) {
        func_0x0c1961f4(iVar3,&iStack_38,0);
      }
      iVar2 = *(int *)(param_1 + 0x318);
    }
    uVar1 = 1;
    *(int *)(param_1 + 0x318) = iVar2 + 1;
  }
  return uVar1;
}


