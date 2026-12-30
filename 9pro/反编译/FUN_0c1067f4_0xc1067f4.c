// FUN_0c1067f4 @ 0xc1067f4  (thumb)

/* WARNING: Instruction at (ram,0x0c10684c) overlaps instruction at (ram,0x0c10684a)
    */

undefined4 FUN_0c1067f4(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r4;
  undefined4 *unaff_r6;
  
  if (param_2 == 0) {
    *(undefined1 **)(param_1 + 0x6c) = &stack0x000002c0;
    unaff_r4 = param_4 >> 0x10;
    FUN_0c1009a8(unaff_r4,2,0x2c64bb5f);
    FUN_0c0ffe22(unaff_r4,1);
    FUN_0c0fa1a0(unaff_r4,*(int *)(unaff_r4 + 0xc) + -0x10,1);
    iVar1 = FUN_0c0ffea4(unaff_r4,0xffffffff);
    unaff_r6 = param_3;
    if (iVar1 == 0) {
      FUN_0c0ffd16(unaff_r4,0xfffffffe);
      *param_3 = 0;
      return 0;
    }
  }
  iVar1 = FUN_0c0fff02(unaff_r4,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c100968(unaff_r4,0x2c64bb79);
  }
  FUN_0c44eb2c(unaff_r4,5);
  FUN_0c0ffd16(unaff_r4,0xfffffffe);
  uVar2 = FUN_0c0fff38(unaff_r4,5,unaff_r6);
  return uVar2;
}


