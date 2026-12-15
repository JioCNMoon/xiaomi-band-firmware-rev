// FUN_0c99eec0 @ 0xc99eec0  (thumb)

void FUN_0c99eec0(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uStack_e4;
  ushort uStack_c4;
  undefined2 uStack_c2;
  
  if ((-1 < (int)((uint)uRam2011e7c2 << 0x1f)) && (cRam2011e7f8 == '\0')) {
    return;
  }
  FUN_0c9a0ae4(1,0x2011e896);
  uVar7 = (uint)bRam2011e7d0;
  if (uVar7 != 0) {
    if (cRam2011e896 == cRam2011e7da) {
      uVar7 = uRam2011e7dc & 0x40f0000;
    }
    else {
      uVar7 = uRam2011e7dc & 0x40c0000;
    }
    uVar7 = uRam2011e7dc & 0x8700000 | uVar7;
    if (cRam2011e899 == cRam2011e7da) {
      uVar7 = uVar7 | uRam2011e7dc & 0x2000000;
    }
    uVar7 = uVar7 | uRam2011e7dc & 0xffff;
    uRam2011e7e0 = uVar7;
  }
  if (cRam2011e7e4 != '\0') {
    if (cRam2011e7ee == cRam2011e896) {
      uVar8 = 0x40f0000;
    }
    else {
      uVar8 = 0x40c0000;
    }
    uRam2011e7f4 = uRam2011e7f0 & (uVar8 | 0x8700000);
    uVar8 = uRam2011e7f0;
    if (cRam2011e7ee == cRam2011e899) {
      uVar8 = uRam2011e7f0 & 0x2000000;
    }
    if (cRam2011e7ee == cRam2011e899) {
      uRam2011e7f4 = uRam2011e7f4 | uVar8;
    }
    uRam2011e7f4 = uRam2011e7f0 & ~(uVar7 & 0xffff) & 0xffff | uRam2011e7f4;
    uVar7 = uVar7 | uRam2011e7f4;
  }
  uVar8 = (uint)bRam2011e775;
  if (-1 < (int)(uVar8 << 0x1f)) {
    uVar7 = uVar7 & 0xfffbffff;
  }
  if (-1 < (int)(uVar8 << 0x1e)) {
    uVar7 = uVar7 & 0xffefffff;
  }
  if (-1 < (int)(uVar8 << 0x1d)) {
    uVar7 = uVar7 & 0xffdfffff;
  }
  uVar8 = uVar7;
  if (iRam2011e778 << 0x13 < 0) {
    uVar8 = uVar7 & 0xffff;
  }
  if (iRam2011e778 << 0x12 < 0) {
    uVar2 = 0;
    uVar6 = uVar8 & 0xf3b7e7b7;
    uVar5 = uVar8 & 0x2007;
    uVar10 = 0;
    uVar8 = uVar2;
    if (uVar5 == 0) goto LAB_0c99f0fe;
LAB_0c99ef94:
    uVar4 = 2;
    uStack_e4._0_1_ = 0;
    uStack_e4._1_1_ = *puRam200ec1e4;
    uVar5 = 2;
    uVar9 = 1;
    uVar10 = uVar8;
  }
  else {
    uVar5 = uVar8 & 0x200f;
    uVar10 = uVar8 & 0x800;
    uVar2 = uVar8 & 0x1000;
    uVar6 = uVar8;
    uVar8 = uVar10;
    if (uVar5 != 0) goto LAB_0c99ef94;
LAB_0c99f0fe:
    uVar4 = 1;
    uVar9 = uVar5;
  }
  if ((uVar6 & 0x10) != 0) {
    *(undefined1 *)((int)&uStack_e4 + uVar5) = 1;
    *(undefined1 *)((int)&uStack_e4 + uVar5 + 1) = puRam200ec1e4[1];
    uVar9 = uVar4;
  }
  if ((uVar6 & 0x60) != 0) {
    sVar1 = (short)uVar9;
    *(undefined1 *)(&uStack_e4 + sVar1) = 2;
    uVar9 = uVar9 + 1 & 0xff;
    *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200ec1e4[2];
  }
  if (uVar10 != 0) {
    sVar1 = (short)uVar9;
    *(undefined1 *)(&uStack_e4 + sVar1) = 3;
    uVar9 = uVar9 + 1 & 0xff;
    *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200ec1e4[6];
  }
  if (uVar2 != 0) {
    sVar1 = (short)uVar9;
    *(undefined1 *)(&uStack_e4 + sVar1) = 5;
    uVar9 = uVar9 + 1 & 0xff;
    *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200ec1e4[7];
  }
  if ((uVar6 & 0xf0000) == 0) {
    if ((uVar6 & 0x100000) != 0) goto LAB_0c99f058;
    if ((uVar6 & 0x600000) == 0) {
      if (uVar9 == 0) {
        if (-1 < (int)((uint)uRam2011e7c2 << 0x1b)) {
          uRam2011e7c8 = 0xff;
          uRam2011e7ca = 0xffff;
          return;
        }
        uRam2011e7c2 = uRam2011e7c2 & 0xffef;
        uStack_c4 = uStack_c4 & 0xff00;
        FUN_0c99e1dc(0x1e,&uStack_c4);
        uRam2011e7c8 = 0xff;
        uRam2011e7ca = 0xffff;
        return;
      }
      goto LAB_0c99f086;
    }
  }
  else {
    sVar1 = (short)uVar9;
    uVar9 = uVar9 + 1 & 0xff;
    (&uStack_e4)[sVar1] = 0x180;
    if ((uVar6 & 0x100000) != 0) {
LAB_0c99f058:
      sVar1 = (short)uVar9;
      uVar9 = uVar9 + 1 & 0xff;
      (&uStack_e4)[sVar1] = 0x181;
    }
    if ((uVar6 & 0x600000) == 0) goto LAB_0c99f086;
  }
  sVar1 = (short)uVar9;
  uVar9 = uVar9 + 1 & 0xff;
  (&uStack_e4)[sVar1] = 0x182;
LAB_0c99f086:
  iVar3 = (**(code **)(iRam2011f360 + 0x34))();
  if (iVar3 != 1) {
    uStack_c2 = uRam2011e7c0;
    uStack_c4 = 0x200;
    FUN_0c9a909c(4,&uStack_c4);
  }
  uRam2011e89c = uVar7;
  FUN_0c9a94bc(uVar9,&uStack_e4,0xc99ed75);
  uRam2011e7c2 = uRam2011e7c2 | 0x20;
  FUN_0c9a95cc(0xc99ee31);
  uRam2011e7ca = 0xffff;
  uRam2011e7c8 = 0xff;
  return;
}


