// FUN_0c3cb2b0 @ 0xc3cb2b0  (thumb)

void FUN_0c3cb2b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr2;
  undefined4 in_cr14;
  
  *unaff_r6 = unaff_r4;
  unaff_r6[1] = unaff_r5;
  unaff_r6[2] = unaff_r6;
  unaff_r6[3] = unaff_r7;
  coprocessor_function(0xc,0,3,in_cr2,in_cr2,in_cr14);
  if (cRam200b5d94 == '\0') {
    if (iRam200bd2a8 == 0) {
      FUN_0c06b0e8(6,0x2c74f4c6,0x2c6eee02,0x2c750ec1,0xb);
      iVar1 = FUN_0c3c8910();
      cRam200b5d94 = '\x01';
      FUN_0c3cb248();
      iVar2 = FUN_0c3c8910();
      if (iVar1 != iVar2) {
        FUN_0c3cb174(iVar1,iVar2,uRam200b5e39);
        bg_img_opa(0x14,0,0);
        return;
      }
      uVar3 = 0x2c74f4e4;
    }
    else {
      uVar3 = 0x2c74f499;
    }
    FUN_0c06b0e8(6,uVar3,0x2c6eee02,0x2c750ec1);
  }
  return;
}


