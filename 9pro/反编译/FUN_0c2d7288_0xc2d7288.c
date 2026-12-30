// FUN_0c2d7288 @ 0xc2d7288  (thumb)

void FUN_0c2d7288(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  
  uVar1 = *(ushort *)(param_2 + 0x2c);
  *(int *)(in_stack_00000018 + 0x70) = param_2;
  *(undefined4 *)((uint)uVar1 * 0x2000000 + 0x6c) = 0x2c6e27ef;
  uStack00000020 = in_stack_00000024;
  if ((bRam00000015 & 0x7f) == 0x1d) {
    uVar1 = *(ushort *)(iRam0000000d + 0x20) & 1;
    uStack0000001c = param_4;
    if ((*(ushort *)(iRam0000000d + 0x20) & 1) == 0) {
      FUN_0c06b0e8(7,0x2c6e27da);
    }
    else {
      FUN_0c06b0e8(7,0x2c6e27c6);
      uVar1 = 1;
    }
    FUN_0c23866c(0x200d0328,uVar1);
  }
  return;
}


