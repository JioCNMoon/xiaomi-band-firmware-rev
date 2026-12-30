// FUN_0c03f842 @ 0xc03f842  (thumb)

int FUN_0c03f842(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 *unaff_r4;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  undefined4 uStack_4;
  
  *unaff_r4 = param_4;
  if (param_1 == 0) {
    return 0;
  }
  uStack_4 = param_5;
  if (unaff_r4 + 0xd != (undefined4 *)0x0) {
    iVar1 = func_0x0c04cee4(uRam200f98b0,unaff_r4 + 0xd,0xb0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c03d0fc(0x200f917c);
      if ((iVar1 == 0) && (iVar1 = FUN_0c03d0bc(0x200f917c), iVar1 != 0)) {
        return iVar1;
      }
      FUN_0c0005d8(uRam200f98b0,0,0xb0);
    }
    if (unaff_r4[0x15] != 0) {
      uStack_10 = unaff_r4[0x1f];
      iVar1 = FUN_0c04424c(3,&uStack_10);
      if (iVar1 != 0) {
        return iVar1;
      }
      unaff_r4[0x1f] = 0;
      unaff_r4[0x1d] = 0;
    }
    if (unaff_r4[0x16] != 0) {
      auStack_c[0] = unaff_r4[0x20];
      iVar1 = FUN_0c04424c(3,auStack_c);
      if (iVar1 != 0) {
        return iVar1;
      }
      unaff_r4[0x20] = 0;
      unaff_r4[0x1e] = 0;
    }
    iStack_14 = unaff_r4[0x11];
    if (iStack_14 != 0) {
      iVar1 = FUN_0c04424c(3,&iStack_14);
      if (iVar1 != 0) {
        return iVar1;
      }
      unaff_r4[0x11] = 0;
      unaff_r4[0x12] = 0;
      return 0;
    }
  }
  return 1;
}


