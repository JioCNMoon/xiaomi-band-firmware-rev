// FUN_0c201b0a @ 0xc201b0a  (thumb)

undefined4 FUN_0c201b0a(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint uVar4;
  undefined1 *unaff_r10;
  
  FUN_0c06b0e8();
  if (unaff_r9 != 0) {
    uVar4 = 0;
    *unaff_r10 = 0;
    if (iRam200ca358 != 0) {
      for (; uVar4 < uRam200ca354; uVar4 = uVar4 + 1) {
        FUN_0c070790(*(undefined4 *)(iRam200ca358 + uVar4 * 8));
      }
      FUN_0c070790();
    }
    uRam200ca354 = 0;
    uRam200ca350 = 10;
    iRam200ca358 = FUN_0c071170(0x50);
    if (iRam200ca358 == 0) {
      FUN_0c06b0e8(3,0x2c692a96,0x2c68a8b2,0x2c69498f);
      uRam200ca350 = 0;
      return 0xffffffff;
    }
  }
  iVar1 = iRam200ca358;
  uVar4 = uRam200ca350;
  if (uRam200ca350 <= uRam200ca354) {
    iVar2 = uRam200ca350 << 4;
    *(uint *)(unaff_r7 + 4) = uRam200ca350 << 1;
    iVar1 = FUN_0c0710bc(iVar1,iVar2);
    uVar4 = *(uint *)(unaff_r7 + 4);
    if (iVar1 == 0) {
      uVar3 = 0x2c692ab8;
      goto LAB_0c201ae2;
    }
  }
  iRam200ca358 = iVar1;
  uRam200ca350 = uVar4;
  iVar1 = FUN_0c071170();
  if (iVar1 != 0) {
    func_0x0c4349f0();
    iVar2 = iRam200ca358;
    *(int *)(iRam200ca358 + uRam200ca354 * 8) = iVar1;
    iVar1 = uRam200ca354 * 8;
    uRam200ca354 = uRam200ca354 + 1;
    *(undefined2 *)(iVar2 + iVar1 + 4) = unaff_r5;
    FUN_0c06b0e8(4,0x2c692af3,0x2c68a8b2,0x2c69498f);
    FUN_0c06b0e8(4,0x2c692b20,0x2c68a8b2,0x2c69498f);
    if (unaff_r6 != 0) {
      *unaff_r10 = 1;
      if (cRam200ca344 == '\x02') {
        FUN_0c06b0e8(4,0x2c692b4b,0x2c68a8b2,0x2c69498f);
        for (uVar4 = 0; uVar4 < uRam200ca354; uVar4 = uVar4 + 1) {
          FUN_0c201a24(*(undefined4 *)(iRam200ca358 + uVar4 * 8),
                       *(undefined2 *)(iRam200ca358 + uVar4 * 8 + 4));
        }
        FUN_0c06b0e8(4,0x2c692b88,0x2c68a8b2,0x2c69498f);
        uRam200ca310 = 1;
      }
      else if ((cRam200ca344 == '\x01') &&
              (FUN_0c06b0e8(4,0x2c692bb2,0x2c68a8b2,0x2c69498f), 1 < uRam200ca354)) {
        for (uVar4 = 0; uVar4 < uRam200ca354 - 1; uVar4 = uVar4 + 1) {
          FUN_0c201a24(*(undefined4 *)(iRam200ca358 + uVar4 * 8),
                       *(undefined2 *)(iRam200ca358 + uVar4 * 8 + 4));
        }
      }
    }
    return 0;
  }
  uVar3 = 0x2c692adb;
LAB_0c201ae2:
  FUN_0c06b0e8(3,uVar3,0x2c68a8b2,0x2c69498f);
  return 0xffffffff;
}


