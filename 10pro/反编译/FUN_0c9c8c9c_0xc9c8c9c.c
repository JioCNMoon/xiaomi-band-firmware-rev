// FUN_0c9c8c9c @ 0xc9c8c9c  (thumb)

int FUN_0c9c8c9c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  if (param_1 != 0) {
    iVar1 = func_0x0ca00710(0x2cdbdc08,*(undefined4 *)(unaff_r7 + 4));
    func_0x0ca000b8(iVar1,0);
    uVar2 = func_0x0ca00710(0x2cdbdbe4,iVar1);
    func_0x0ca000b8(uVar2,0);
    func_0x0ca000e8(uVar2,9,0);
    *(undefined4 *)(iVar1 + 0x9c) = unaff_r8;
    *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(iVar1 + 0xa4) = unaff_r5;
    *(undefined1 *)(iVar1 + 0x84) = unaff_r6;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    func_0x0ca000c0(iVar1);
    func_0x0ca00f90(iVar1,0,0);
    *(int *)(iVar1 + 0x8c) = param_1;
    *(undefined4 *)(iVar1 + 0x94) = uVar2;
    func_0x0ca00f90(iVar1,0,0);
    connection_state_process(iVar1);
    return iVar1;
  }
  FUN_0c130d20(3,0x2ccb27b8,0x2cb8991c,0x2cdbdbcc);
  return 0;
}


