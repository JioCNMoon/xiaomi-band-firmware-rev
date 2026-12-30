// FUN_0c7a03b0 @ 0xc7a03b0  (thumb)

int FUN_0c7a03b0(int param_1,short param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_28;
  short sStack_24;
  undefined2 uStack_22;
  
  func_0x0c4c9520(&iStack_28,0,8);
  iVar1 = iRam20103174;
  iStack_28 = param_1;
  sStack_24 = param_2;
  uStack_22 = param_3;
  if (*(int *)(iRam20103174 + 0x1c) == 0) {
    uVar3 = FUN_0c79f2b4();
    iVar2 = iRam20103174;
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
    FUN_0c79f4e4(*(undefined4 *)(iVar2 + 0x1c),0x2cc88088);
  }
  if ((iStack_28 == 0) || (sStack_24 == 0)) {
    func_0x0c4c88b8(3,0x2cc88098,0x9d,0x2cda2b8c,0x2cc880cc);
  }
  else {
    func_0x0c4c8dc0();
    iVar1 = FUN_0c79f6cc(*(undefined4 *)(iRam20103174 + 0x1c),&iStack_28);
    if (iVar1 != 0) {
      iVar2 = FUN_0c79f9bc(*(undefined4 *)(iRam20103174 + 0x1c),&iStack_28);
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x1c) = iVar2;
      }
      return iVar1;
    }
  }
  func_0x0c4c88b8(2,0x2cc88098,0x6e,0x2cda2ba0,0x2cc880d8,0x2cce1734);
  return 0x2cce1734;
}


