// FUN_0c6b59b0 @ 0xc6b59b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6b59b0(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  uint unaff_r5;
  int iVar7;
  uint unaff_r6;
  int unaff_r7;
  char in_ZR;
  bool bVar8;
  undefined1 uStack00000040;
  
  if (in_ZR != '\0') {
    return;
  }
  uVar6 = *(uint *)(unaff_r4 + 0x48);
  uVar3 = *(uint *)(unaff_r4 + 0x4c);
  if (((uVar3 == 0 && (10 < uVar6) <= uVar3) || (unaff_r6 == 0 && (10 < unaff_r5) <= unaff_r6)) ||
     (unaff_r6 < uVar3 || uVar3 - unaff_r6 < (uint)(unaff_r5 <= uVar6))) {
    uVar4 = 0;
    uVar3 = uVar4;
  }
  else {
    uVar4 = (unaff_r6 - uVar3) - (uint)(unaff_r5 < uVar6);
    uVar3 = unaff_r5 - uVar6;
  }
  if ((*(char *)(unaff_r4 + 0x18) != '\0') || ((uint)(uVar3 < 0x36ee81) <= -uVar4)) {
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd1715,(int)*(char *)(unaff_r7 + 4));
    FUN_0c6b6c68();
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x28);
    bVar8 = uVar3 == 2;
    if (bVar8) {
      uVar3 = 0x41480000;
    }
    if (bVar8) {
      *(uint *)(unaff_r4 + 0x2c) = uVar3;
    }
    *(undefined1 *)(unaff_r4 + 0x18) = 0;
  }
  uVar3 = _uStack00000040 & 0xff;
  iVar7 = (int)cRam2cd5489c;
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd14c0,iVar7);
  bVar1 = *(byte *)(unaff_r4 + 0x14);
  if (bVar1 == uVar3) {
    uVar2 = 0x2ccd1621;
LAB_0c6b578a:
    FUN_0c36f218(4,0x2ccd14f0,uVar2,iVar7);
  }
  else {
    *(byte *)(unaff_r4 + 0x15) = bVar1;
    iVar5 = bVar1 - 2;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(char *)(unaff_r4 + 0x16) = (char)iVar5;
    *(undefined1 *)(unaff_r4 + 0x14) = uStack00000040;
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    if (uVar3 == 1) {
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar7);
      if (*(char *)(unaff_r4 + 0x1a) == '\0') {
        (**(code **)(unaff_r4 + 0x24))(1);
        *(undefined1 *)(unaff_r4 + 0x1a) = uStack00000040;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar7);
      *(undefined1 *)(unaff_r4 + 0x1b) = 0;
      FUN_0c6b6d18();
      uVar2 = 0x2ccd152c;
    }
    else if (uVar3 == 2) {
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar7);
      if (*(char *)(unaff_r4 + 0x1a) != '\0') {
        (**(code **)(unaff_r4 + 0x24))(2);
        *(undefined1 *)(unaff_r4 + 0x1a) = 0;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar7);
      *(undefined1 *)(unaff_r4 + 0x1b) = 0;
      FUN_0c6b6d18();
      uVar2 = 0x2ccd1561;
    }
    else {
      uVar2 = uRam0c6b57c0;
      if (uVar3 != 0) goto LAB_0c6b578a;
      *(uint *)(unaff_r4 + 0x58) = unaff_r5;
      *(uint *)(unaff_r4 + 0x5c) = unaff_r6;
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar7);
      if (*(char *)(unaff_r4 + 0x1a) != '\0') {
        (**(code **)(unaff_r4 + 0x24))(2);
        *(undefined1 *)(unaff_r4 + 0x1a) = uStack00000040;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar7);
      *(undefined1 *)(unaff_r4 + 0x1b) = 1;
      if (*(char *)(unaff_r4 + 0x16) == '\0') {
        FUN_0c6b6d18();
        uVar2 = _FUN_0c6b57bc;
      }
      else {
        FUN_0c6b6d18();
        uVar2 = 0x2ccd1599;
      }
    }
    FUN_0c36f218(4,0x2ccd14f0,uVar2,iVar7);
  }
  return;
}


