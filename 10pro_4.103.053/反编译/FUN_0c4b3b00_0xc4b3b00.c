// FUN_0c4b3b00 @ 0xc4b3b00  (thumb)

int * FUN_0c4b3b00(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined1 uStack_12f;
  undefined1 uStack_12e;
  undefined1 uStack_12d;
  int iStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  int iStack_120;
  
  uVar1 = FUN_0c3a09a0();
  piVar2 = (int *)FUN_0c4b3a28();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar3 = FUN_0c5332a0(uVar1);
  uVar4 = FUN_0c532fa0(uVar1);
  uVar5 = func_0x0c5975d8();
  if (uVar5 < 0xb) {
    uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar5 << 1));
    iVar6 = (int)&uStack_128 + 1;
    if (uVar5 != 0) goto LAB_0c4b3dd0;
  }
  else {
    uVar10 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar10);
    uStack_128 = uVar10 | 1;
    uStack_124 = uVar5;
    iStack_120 = iVar6;
LAB_0c4b3dd0:
    iVar6 = func_0x0c595c58(iVar6,uVar4,uVar5);
  }
  *(undefined1 *)(iVar6 + uVar5) = 0;
  uVar5 = uStack_124;
  if (-1 < (int)((uStack_128 & 0xff) << 0x1f)) {
    uVar5 = (uStack_128 & 0xff) >> 1;
  }
  iVar6 = FUN_0c3a05f8(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_120;
    if (-1 < (int)(uStack_128 << 0x1f)) {
      iVar7 = (int)&uStack_128 + 1;
    }
    iVar6 = func_0x0c596378(iVar6,iVar7);
  }
  *piVar2 = iVar6;
  if ((int)(uStack_128 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_120,uStack_128 & 0xfffffffe);
  }
  uVar4 = FUN_0c533310(uVar3,&uStack_128,0xff);
  uVar5 = func_0x0c5975d8();
  if (uVar5 < 0xb) {
    uStack_134 = CONCAT31(uStack_134._1_3_,(char)(uVar5 << 1));
    iVar6 = (int)&uStack_134 + 1;
    if (uVar5 != 0) goto LAB_0c4b3e32;
  }
  else {
    uVar10 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar10);
    uStack_134 = uVar10 | 1;
    uStack_130 = (undefined1)uVar5;
    uStack_12f = (undefined1)(uVar5 >> 8);
    uStack_12e = (undefined1)(uVar5 >> 0x10);
    uStack_12d = (undefined1)(uVar5 >> 0x18);
    iStack_12c = iVar6;
LAB_0c4b3e32:
    iVar6 = func_0x0c595c58(iVar6,uVar4,uVar5);
  }
  *(undefined1 *)(iVar6 + uVar5) = 0;
  if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_12d,CONCAT12(uStack_12e,CONCAT11(uStack_12f,uStack_130)));
  }
  else {
    uVar5 = (uStack_134 & 0xff) >> 1;
  }
  iVar6 = FUN_0c3a05f8(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_12c;
    if (-1 < (int)(uStack_134 << 0x1f)) {
      iVar7 = (int)&uStack_134 + 1;
    }
    iVar6 = func_0x0c596378(iVar6,iVar7);
  }
  piVar2[1] = iVar6;
  if ((int)(uStack_134 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
  }
  uVar4 = FUN_0c533384(uVar3,&uStack_128,0xff);
  uVar5 = func_0x0c5975d8();
  if (uVar5 < 0xb) {
    uStack_134 = CONCAT31(uStack_134._1_3_,(char)(uVar5 << 1));
    iVar6 = (int)&uStack_134 + 1;
    if (uVar5 != 0) goto LAB_0c4b3eb4;
  }
  else {
    uVar10 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar10);
    uStack_130 = (undefined1)uVar5;
    uStack_12f = (undefined1)(uVar5 >> 8);
    uStack_12e = (undefined1)(uVar5 >> 0x10);
    uStack_12d = (undefined1)(uVar5 >> 0x18);
    uStack_134 = uVar10 | 1;
    iStack_12c = iVar6;
LAB_0c4b3eb4:
    iVar6 = func_0x0c595c58(iVar6,uVar4,uVar5);
  }
  *(undefined1 *)(iVar6 + uVar5) = 0;
  if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_12d,CONCAT12(uStack_12e,CONCAT11(uStack_12f,uStack_130)));
  }
  else {
    uVar5 = (uStack_134 & 0xff) >> 1;
  }
  iVar6 = FUN_0c3a05f8(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_12c;
    if (-1 < (int)(uStack_134 << 0x1f)) {
      iVar7 = (int)&uStack_134 + 1;
    }
    iVar6 = func_0x0c596378(iVar6,iVar7);
  }
  piVar2[2] = iVar6;
  if ((int)(uStack_134 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
  }
  iVar6 = FUN_0c533368(uVar3);
  piVar2[3] = iVar6;
  uVar4 = FUN_0c5333dc(uVar3,&uStack_128,0xff);
  uVar5 = func_0x0c5975d8();
  if (uVar5 < 0xb) {
    uStack_134 = CONCAT31(uStack_134._1_3_,(char)(uVar5 << 1));
    iVar6 = (int)&uStack_134 + 1;
    if (uVar5 != 0) goto LAB_0c4b3e7a;
  }
  else {
    uVar10 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar10);
    uStack_130 = (undefined1)uVar5;
    uStack_12f = (undefined1)(uVar5 >> 8);
    uStack_12e = (undefined1)(uVar5 >> 0x10);
    uStack_12d = (undefined1)(uVar5 >> 0x18);
    uStack_134 = uVar10 | 1;
    iStack_12c = iVar6;
LAB_0c4b3e7a:
    iVar6 = func_0x0c595c58(iVar6,uVar4,uVar5);
  }
  *(undefined1 *)(iVar6 + uVar5) = 0;
  if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_12d,CONCAT12(uStack_12e,CONCAT11(uStack_12f,uStack_130)));
  }
  else {
    uVar5 = (uStack_134 & 0xff) >> 1;
  }
  iVar6 = FUN_0c3a05f8(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_12c;
    if (-1 < (int)(uStack_134 << 0x1f)) {
      iVar7 = (int)&uStack_134 + 1;
    }
    iVar6 = func_0x0c596378(iVar6,iVar7);
  }
  piVar2[4] = iVar6;
  if ((int)(uStack_134 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
  }
  uVar3 = FUN_0c533434(uVar3,&uStack_128,0xff);
  uVar5 = func_0x0c5975d8();
  if (uVar5 < 0xb) {
    uStack_134 = CONCAT31(uStack_134._1_3_,(char)(uVar5 << 1));
    iVar6 = (int)&uStack_134 + 1;
    if (uVar5 != 0) goto LAB_0c4b3df8;
  }
  else {
    uVar10 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar10);
    uStack_134 = uVar10 | 1;
    uStack_130 = (undefined1)uVar5;
    uStack_12f = (undefined1)(uVar5 >> 8);
    uStack_12e = (undefined1)(uVar5 >> 0x10);
    uStack_12d = (undefined1)(uVar5 >> 0x18);
    iStack_12c = iVar6;
LAB_0c4b3df8:
    iVar6 = func_0x0c595c58(iVar6,uVar3,uVar5);
  }
  *(undefined1 *)(iVar6 + uVar5) = 0;
  if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_12d,CONCAT12(uStack_12e,CONCAT11(uStack_12f,uStack_130)));
  }
  else {
    uVar5 = (uStack_134 & 0xff) >> 1;
  }
  iVar6 = FUN_0c3a05f8(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_12c;
    if (-1 < (int)(uStack_134 << 0x1f)) {
      iVar7 = (int)&uStack_134 + 1;
    }
    iVar6 = func_0x0c596378(iVar6,iVar7);
  }
  piVar2[5] = iVar6;
  if ((int)(uStack_134 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
  }
  iVar6 = FUN_0c4b3a40();
  piVar2[6] = iVar6;
  if (iVar6 == 0) {
    return piVar2;
  }
  uVar1 = FUN_0c532fa0(uVar1);
  uVar5 = func_0x0c5975d8();
  if (uVar5 < 0xb) {
    iVar6 = (int)&uStack_134 + 1;
    uStack_134 = CONCAT31(uStack_134._1_3_,(char)(uVar5 << 1));
    if (uVar5 == 0) goto LAB_0c4b3d2e;
  }
  else {
    uVar10 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar10);
    uStack_134 = uVar10 | 1;
    uStack_130 = (undefined1)uVar5;
    uStack_12f = (undefined1)(uVar5 >> 8);
    uStack_12e = (undefined1)(uVar5 >> 0x10);
    uStack_12d = (undefined1)(uVar5 >> 0x18);
    iStack_12c = iVar6;
  }
  iVar6 = func_0x0c595c58(iVar6,uVar1,uVar5);
LAB_0c4b3d2e:
  iVar7 = (int)&uStack_134 + 1;
  *(undefined1 *)(iVar6 + uVar5) = 0;
  if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_12d,CONCAT12(uStack_12e,CONCAT11(uStack_12f,uStack_130)));
  }
  else {
    uVar5 = (uStack_134 & 0xff) >> 1;
  }
  piVar8 = (int *)piVar2[6];
  iVar6 = FUN_0c3a05f8(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar9 = iVar7;
    if ((int)(uStack_134 << 0x1f) < 0) {
      iVar9 = iStack_12c;
    }
    iVar6 = func_0x0c596378(iVar6,iVar9);
  }
  *piVar8 = iVar6;
  if ((int)(uStack_134 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
  }
  uStack_134._1_3_ = (undefined3)uRam2cbeb8f8;
  uStack_134 = CONCAT31(uStack_134._1_3_,10);
  uStack_130 = (undefined1)((uint)uRam2cbeb8f8 >> 0x18);
  uStack_12f = uRam2cbeb8fc;
  uStack_12e = 0;
  iVar9 = piVar2[6];
  iVar6 = FUN_0c3a05f8(6,0x36);
  if (iVar6 != 0) {
    if ((int)(uStack_134 << 0x1f) < 0) {
      iVar7 = iStack_12c;
    }
    iVar6 = func_0x0c596378(iVar6,iVar7);
  }
  *(int *)(iVar9 + 4) = iVar6;
  if (-1 < (int)(uStack_134 << 0x1f)) {
    return piVar2;
  }
  FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
  return piVar2;
}


