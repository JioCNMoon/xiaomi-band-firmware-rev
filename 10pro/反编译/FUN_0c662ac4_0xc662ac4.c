// FUN_0c662ac4 @ 0xc662ac4  (thumb)

void FUN_0c662ac4(void)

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
  
  if ((-1 < (int)((uint)uRam20127c56 << 0x1f)) && (cRam20127c8c == '\0')) {
    return;
  }
  FUN_0c66468c(1,0x20127d2a);
  uVar7 = (uint)bRam20127c64;
  if (uVar7 != 0) {
    if (cRam20127d2a == cRam20127c6e) {
      uVar7 = uRam20127c70 & 0x40f0000;
    }
    else {
      uVar7 = uRam20127c70 & 0x40c0000;
    }
    uVar7 = uRam20127c70 & 0x8700000 | uVar7;
    if (cRam20127d2d == cRam20127c6e) {
      uVar7 = uVar7 | uRam20127c70 & 0x2000000;
    }
    uVar7 = uVar7 | uRam20127c70 & 0xffff;
    uRam20127c74 = uVar7;
  }
  if (cRam20127c78 != '\0') {
    if (cRam20127c82 == cRam20127d2a) {
      uVar8 = 0x40f0000;
    }
    else {
      uVar8 = 0x40c0000;
    }
    uRam20127c88 = uRam20127c84 & (uVar8 | 0x8700000);
    uVar8 = uRam20127c84;
    if (cRam20127c82 == cRam20127d2d) {
      uVar8 = uRam20127c84 & 0x2000000;
    }
    if (cRam20127c82 == cRam20127d2d) {
      uRam20127c88 = uRam20127c88 | uVar8;
    }
    uRam20127c88 = uRam20127c84 & ~(uVar7 & 0xffff) & 0xffff | uRam20127c88;
    uVar7 = uVar7 | uRam20127c88;
  }
  uVar8 = (uint)bRam20127c09;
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
  if (iRam20127c0c << 0x13 < 0) {
    uVar8 = uVar7 & 0xffff;
  }
  if (iRam20127c0c << 0x12 < 0) {
    uVar2 = 0;
    uVar6 = uVar8 & 0xf3b7e7b7;
    uVar5 = uVar8 & 0x2007;
    uVar10 = 0;
    uVar8 = uVar2;
    if (uVar5 == 0) goto LAB_0c662cec;
LAB_0c662b98:
    uVar4 = 2;
    uStack_e4._0_1_ = 0;
    uStack_e4._1_1_ = *puRam200e09c0;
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
    if (uVar5 != 0) goto LAB_0c662b98;
LAB_0c662cec:
    uVar4 = 1;
    uVar9 = uVar5;
  }
  if ((uVar6 & 0x10) != 0) {
    *(undefined1 *)((int)&uStack_e4 + uVar5) = 1;
    *(undefined1 *)((int)&uStack_e4 + uVar5 + 1) = puRam200e09c0[1];
    uVar9 = uVar4;
  }
  if ((uVar6 & 0x60) != 0) {
    sVar1 = (short)uVar9;
    *(undefined1 *)(&uStack_e4 + sVar1) = 2;
    uVar9 = uVar9 + 1 & 0xff;
    *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200e09c0[2];
  }
  if (uVar10 != 0) {
    sVar1 = (short)uVar9;
    *(undefined1 *)(&uStack_e4 + sVar1) = 3;
    uVar9 = uVar9 + 1 & 0xff;
    *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200e09c0[6];
  }
  if (uVar2 != 0) {
    sVar1 = (short)uVar9;
    *(undefined1 *)(&uStack_e4 + sVar1) = 5;
    uVar9 = uVar9 + 1 & 0xff;
    *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200e09c0[7];
  }
  if ((uVar6 & 0xf0000) == 0) {
    if ((uVar6 & 0x100000) != 0) goto LAB_0c662c5c;
    if ((uVar6 & 0x600000) == 0) {
      if (uVar9 == 0) {
        if (-1 < (int)((uint)uRam20127c56 << 0x1b)) {
          uRam20127c5c = 0xff;
          uRam20127c5e = 0xffff;
          return;
        }
        uRam20127c56 = uRam20127c56 & 0xffef;
        uStack_c4 = uStack_c4 & 0xff00;
        FUN_0c661dc4(0x1e,&uStack_c4);
        uRam20127c5c = 0xff;
        uRam20127c5e = 0xffff;
        return;
      }
      goto LAB_0c662c8a;
    }
  }
  else {
    sVar1 = (short)uVar9;
    uVar9 = uVar9 + 1 & 0xff;
    (&uStack_e4)[sVar1] = 0x180;
    if ((uVar6 & 0x100000) != 0) {
LAB_0c662c5c:
      sVar1 = (short)uVar9;
      uVar9 = uVar9 + 1 & 0xff;
      (&uStack_e4)[sVar1] = 0x181;
    }
    if ((uVar6 & 0x600000) == 0) goto LAB_0c662c8a;
  }
  sVar1 = (short)uVar9;
  uVar9 = uVar9 + 1 & 0xff;
  (&uStack_e4)[sVar1] = 0x182;
LAB_0c662c8a:
  iVar3 = (**(code **)(iRam201287f8 + 0x34))();
  if (iVar3 == 1) {
    uStack_c2 = uRam20127c54;
    uStack_c4 = 0x200;
    FUN_0c66c990(4,&uStack_c4);
  }
  uRam20127d30 = uVar7;
  FUN_0c66cd88(uVar9,&uStack_e4,&UNK_0c722951);
  uRam20127c56 = uRam20127c56 | 0x20;
  FUN_0c66ce8c(&UNK_0c722a05);
  uRam20127c5e = 0xffff;
  uRam20127c5c = 0xff;
  return;
}


