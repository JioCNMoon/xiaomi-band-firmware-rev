// FUN_0c305238 @ 0xc305238  (thumb)

int FUN_0c305238(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r5;
  undefined1 auStack_38 [12];
  uint uStack_2c;
  undefined4 uStack_28;
  
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 0x1c), unaff_r5 == 0)) {
    FUN_0c064b8a(0x2c6f0d6c,0x54d,0);
  }
  iVar1 = FUN_0c069e40(unaff_r5 + 0xc);
  if (-1 < iVar1) {
    iVar1 = FUN_0c3008f4(unaff_r5);
    if (iVar1 == 0) {
      iVar1 = FUN_0c304f3c(unaff_r5,auStack_38,param_2);
      if (-1 < iVar1) {
        iVar1 = FUN_0c2fe886(uStack_2c & 0xf,uStack_28,*(undefined2 *)(unaff_r5 + 10),param_3);
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c6f11e2,0x2c6f1e19,iVar1);
    }
    FUN_0c069ed4(unaff_r5 + 0xc);
  }
  return iVar1;
}


