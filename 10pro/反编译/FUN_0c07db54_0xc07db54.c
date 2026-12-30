// FUN_0c07db54 @ 0xc07db54  (thumb)

undefined4 FUN_0c07db54(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  int iStack_28;
  
  if ((param_1 == 0) && (param_1 = iRam2010318c, iRam2010318c == 0)) {
    uVar1 = 0;
  }
  else {
    iVar3 = param_1 + 0x2e0;
    func_0x0c0c7828(iVar3,param_2,0x3c,param_3);
    iVar2 = *(int *)(param_1 + 0x314);
    if (iVar2 == 0) {
      FUN_0c0ada24(&iStack_38,0,0x1c);
      uStack_30 = 0x3d;
      iStack_38 = param_1;
      iStack_34 = param_1;
      iStack_28 = param_1;
      iVar2 = func_0x0c0c7900(iVar3,&iStack_38,1);
      if (iVar2 == 1) {
        func_0x0c0c7900(iVar3,&iStack_38,0);
      }
      iVar2 = *(int *)(param_1 + 0x314);
    }
    uVar1 = 1;
    *(int *)(param_1 + 0x314) = iVar2 + 1;
  }
  return uVar1;
}


