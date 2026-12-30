// FUN_0c0442d8 @ 0xc0442d8  (thumb)

int FUN_0c0442d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = FUN_0c0441cc(param_1,unaff_r5 + 8);
  if (iVar1 == 0) {
    unaff_r4[5] = *(undefined4 *)(unaff_r5 + 8);
    unaff_r4[7] = *(undefined4 *)(unaff_r5 + 0x18);
    iVar1 = FUN_0c0441cc(*unaff_r4,unaff_r5 + 0xc,unaff_r5 + 0x14,unaff_r5 + 0x1c);
    if (iVar1 == 0) {
      unaff_r4[6] = *(undefined4 *)(unaff_r5 + 0xc);
      unaff_r4[8] = *(undefined4 *)(unaff_r5 + 0x1c);
      iVar1 = FUN_0c0441cc(*(undefined4 *)(unaff_r5 + 0x5c),unaff_r5 + 0x50,unaff_r5 + 0x54,
                           unaff_r5 + 0x58);
      if (iVar1 == 0) {
        uVar6 = unaff_r4[1];
        if ((0 < (int)uVar6) && (0 < (int)unaff_r4[2])) {
          if ((uVar6 & 0x7f) == 0) {
            bVar3 = 3;
          }
          else {
            bVar3 = 2;
          }
          uVar5 = unaff_r4[2] + 0xf & 0xfffffff0;
          iVar2 = uVar5 * 0x80;
          if (iVar2 < 0x2000) {
            iVar2 = 0x2000;
          }
          *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) & 0xfc | bVar3;
          uVar7 = uVar5 * 3 + 0x3f & 0xffffffc0;
          iVar1 = FUN_0c0441cc(iVar2,unaff_r5 + 0x28,unaff_r5 + 0x2c,unaff_r5 + 0x30);
          if (iVar1 != 0) {
            FUN_0c044204();
            goto LAB_0c044310;
          }
          unaff_r4[9] = *(undefined4 *)(unaff_r5 + 0x30);
          uVar4 = *(undefined4 *)(unaff_r5 + 0x28);
          unaff_r4[0xc] = uVar7;
          unaff_r4[10] = uVar4;
          unaff_r4[0xb] = iVar2 - uVar7;
          unaff_r4[0xd] = uVar6 | uVar5 << 0x10;
        }
        FUN_0c043dec(0);
        FUN_0c044034(0x14,0xffffffff);
        return 0;
      }
      FUN_0c044204();
      goto LAB_0c044310;
    }
  }
  FUN_0c044204();
LAB_0c044310:
  FUN_0c026cd0(0x43,0x2cccd352,iVar1,0x2ccd452f);
  return iVar1;
}


