//  @ 0xc404460  (thumb)

int FUN_0c404460(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar7;
  undefined4 uVar8;
  undefined4 unaff_r9;
  undefined4 uVar9;
  char in_NG;
  bool in_ZR;
  char in_OV;
  longlong in_d7;
  undefined4 unaff_s16;
  undefined8 uVar10;
  
  if (!in_ZR && in_NG == in_OV) {
    in_d7 = (ulonglong)(uint)((float)in_d7 * (float)((ulonglong)in_d7 >> 0x20)) << 0x20;
  }
  iVar6 = *(int *)(unaff_r4 + 0x2ac);
  *(int *)(unaff_r4 + 0x50) = (int)((ulonglong)in_d7 >> 0x20);
  iVar3 = unaff_r4 + iVar6 * 4;
  *(undefined4 *)(iVar3 + 0x1bc) = unaff_s16;
  *(undefined4 *)(iVar3 + 0xcc) = unaff_r9;
  *(int *)(unaff_r4 + 0x2ac) = (iVar6 + 1) % 0x3c;
  iVar6 = *(int *)(unaff_r4 + 0x2b0);
  *(undefined4 **)(unaff_r4 + 0x2d4) = unaff_r5;
  iVar3 = iVar6;
  if (iVar6 < 0x3c) {
    iVar3 = iVar6 + 1;
  }
  if (iVar6 < 0x3c) {
    *(int *)(unaff_r4 + 0x2b0) = iVar3;
  }
  if (*(int *)(unaff_r4 + 0x40) < 5) {
    uVar10 = func_0x0c485d6c();
    *(undefined8 *)(unaff_r4 + 0x48) = uVar10;
    iVar3 = func_0x0c4865e4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40140000);
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r4 + 0x40) = 5;
    }
  }
  iVar3 = (**(code **)(unaff_r4 + 0x2dc))();
  uVar8 = *(undefined4 *)(unaff_r4 + 0x58);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x5c);
  iVar6 = func_0x0c4865f8(uVar8,uVar9,0,0);
  if (iVar6 == 0) {
    iVar6 = func_0x0c4865d0(uVar8,uVar9,0,0);
    if ((iVar6 == 0) || (*(char *)(unaff_r4 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
      uVar8 = unaff_r5[1];
      *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x2cc) = uVar8;
      goto LAB_0c4042c6;
    }
    iVar6 = func_0x0c4865a8(uVar8,uVar9,0,0);
    if (iVar6 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
LAB_0c4042c6:
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar6 = func_0x0c486638();
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar1 = func_0x0c486638();
  if (iVar6 == *(int *)(unaff_r4 + 0x2b4)) {
    iVar2 = *(int *)(unaff_r4 + 0x2b8) - iVar1;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 1;
  }
  if (iVar3 == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar4 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar4;
  if ((iVar4 % 0x1e == 0) || (iVar2 != 0 || bVar7 != 0)) {
    for (iVar2 = 0; iVar2 < *(int *)(unaff_r4 + 0x2b0); iVar2 = iVar2 + 1) {
    }
    func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    func_0x0c486028(unaff_r5[7]);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(int *)(unaff_r4 + 0x2b4) = iVar6;
    *(int *)(unaff_r4 + 0x2b8) = iVar1;
    if (bVar7 != 0) {
      func_0x0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                      (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)iVar3;
  uVar8 = unaff_r5[1];
  uVar9 = unaff_r5[2];
  uVar5 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar5;
  uVar8 = unaff_r5[5];
  uVar9 = unaff_r5[6];
  uVar5 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar5;
  uVar8 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar8;
  return iVar3;
}


