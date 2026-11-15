//  @ 0xc4044d0  (thumb)

void FUN_0c4044d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  byte bVar8;
  
  iVar2 = func_0x0c4865f8();
  if (iVar2 == 0) {
    iVar2 = func_0x0c4865d0();
    if ((iVar2 == 0) || (*(char *)(unaff_r4 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
      uVar7 = unaff_r5[1];
      *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x2cc) = uVar7;
      goto LAB_0c4042c6;
    }
    iVar2 = func_0x0c4865a8();
    if (iVar2 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
LAB_0c4042c6:
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar2 = func_0x0c486638();
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar1 = func_0x0c486638();
  if (iVar2 == *(int *)(unaff_r4 + 0x2b4)) {
    iVar3 = *(int *)(unaff_r4 + 0x2b8) - iVar1;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 1;
  }
  if (unaff_r6 == 0) {
    bVar8 = 0;
  }
  else {
    bVar8 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar5 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar5;
  if ((iVar5 % 0x1e == 0) || (iVar3 != 0 || bVar8 != 0)) {
    for (iVar3 = 0; iVar3 < *(int *)(unaff_r4 + 0x2b0); iVar3 = iVar3 + 1) {
    }
    func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    func_0x0c486028(unaff_r5[7]);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(int *)(unaff_r4 + 0x2b4) = iVar2;
    *(int *)(unaff_r4 + 0x2b8) = iVar1;
    if (bVar8 != 0) {
      func_0x0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                      (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)unaff_r6;
  uVar7 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  uVar6 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar7;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar6;
  uVar7 = unaff_r5[5];
  uVar4 = unaff_r5[6];
  uVar6 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar7;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar6;
  uVar7 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar7;
  return;
}


