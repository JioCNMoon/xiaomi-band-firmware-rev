// FUN_0c287eb4 @ 0xc287eb4  (thumb)

void FUN_0c287eb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  *(int *)(unaff_r7 + 4) = unaff_r8 - param_4;
  *(undefined4 *)(unaff_r7 + 0xc) = uRam200ce760;
  iVar1 = *(int *)(unaff_r4 + 4);
  if (iVar1 == 100) {
    unaff_r5 = 2;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(int *)(unaff_r7 + 0x14) = iVar1;
  *(uint *)(unaff_r7 + 0x18) = (uint)bRam200ce0d8;
  FUN_0c486984();
  *unaff_r6 = unaff_r8;
  unaff_r6[1] = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_3;
  loadBinaryValue(3,extraout_r1,*unaff_r10,unaff_r10[1]);
  ZOWkX(&UNK_0c307b79);
  FUN_0c06b0e8(6,0x2c6c2889,0x2c6bf787,0x2c6c3891);
  if (cRam200ce641 != '\0') {
    FUN_0c3c903c();
  }
  if (*(int *)(unaff_r4 + 4) < 1) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined1 *)(unaff_r7 + 0xc) = 0x10;
    FUN_0c3ddc68(unaff_r7 + 0xc);
    FUN_0c3caf40(0x2c6bf787,1);
  }
  else if (*(int *)(unaff_r4 + 4) < 0x15) {
    FUN_0c27eb0c();
  }
  *unaff_r9 = 0;
  return;
}


