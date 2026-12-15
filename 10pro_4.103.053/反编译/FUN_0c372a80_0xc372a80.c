// FUN_0c372a80 @ 0xc372a80  (thumb)

undefined4 FUN_0c372a80(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c372438();
  iVar2 = (**(code **)(iVar1 + 0x8cc))(param_2 + 8);
  if (iVar2 < 1) {
    iVar1 = FUN_0c36f068(3,6,4);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  else {
    iVar4 = ps_record_2(iVar2,4);
    if (iVar4 != 0) {
      iVar1 = (**(code **)(iVar1 + 0x8d0))
                        (param_2 + 8,iVar4,iVar2,*(code **)(iVar1 + 0x8d0),param_4);
      iVar2 = FUN_0c36f068(3,6,(iVar1 + 1) * 4);
      if (iVar2 != 0) {
        *(short *)(iVar2 + 0xc) = (short)iVar1;
        if (0 < iVar1) {
          func_0x0c595e30(iVar2 + 0x10,iVar4,iVar1 << 2);
        }
        uVar3 = FUN_0c372660();
        FUN_0c36ed18(uVar3,iVar2,param_1);
        FUN_0c36f0a4(iVar2);
        FUN_0ca57f88(iVar4);
        return 0;
      }
      FUN_0ca57f88(iVar4);
      return 0xffffffff;
    }
    iVar1 = FUN_0c36f068(3,6,4);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  uVar3 = FUN_0c372660();
  FUN_0c36ed18(uVar3,iVar1,param_1);
  FUN_0c36f0a4(iVar1);
  return 0;
}


