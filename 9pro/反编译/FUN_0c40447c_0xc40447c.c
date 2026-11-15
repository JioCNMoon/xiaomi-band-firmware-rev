//  @ 0xc40447c  (thumb)

int FUN_0c40447c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  *(int *)(unaff_r4 + 0x2ac) = param_4 - param_3 * (param_4 / param_3);
  iVar5 = *(int *)(unaff_r4 + 0x2b0);
  *(undefined4 **)(unaff_r4 + 0x2d4) = unaff_r5;
  iVar6 = iVar5;
  if (iVar5 < 0x3c) {
    iVar6 = iVar5 + 1;
  }
  if (iVar5 < 0x3c) {
    *(int *)(unaff_r4 + 0x2b0) = iVar6;
  }
  if (*(int *)(unaff_r4 + 0x40) < 5) {
    uVar10 = func_0x0c485d6c();
    *(undefined8 *)(unaff_r4 + 0x48) = uVar10;
    iVar6 = func_0x0c4865e4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40140000);
    if (iVar6 != 0) {
      *(undefined4 *)(unaff_r4 + 0x40) = 5;
    }
  }
  iVar6 = (**(code **)(unaff_r4 + 0x2dc))();
  uVar8 = *(undefined4 *)(unaff_r4 + 0x58);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x5c);
  iVar5 = func_0x0c4865f8(uVar8,uVar9,0,0);
  if (iVar5 == 0) {
    iVar5 = func_0x0c4865d0(uVar8,uVar9,0,0);
    if ((iVar5 == 0) || (*(char *)(unaff_r4 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
      uVar8 = unaff_r5[1];
      *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x2cc) = uVar8;
      goto LAB_0c4042c6;
    }
    iVar5 = func_0x0c4865a8(uVar8,uVar9,0,0);
    if (iVar5 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
LAB_0c4042c6:
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar5 = func_0x0c486638();
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar1 = func_0x0c486638();
  if (iVar5 == *(int *)(unaff_r4 + 0x2b4)) {
    iVar2 = *(int *)(unaff_r4 + 0x2b8) - iVar1;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 1;
  }
  if (iVar6 == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar3 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar3;
  if ((iVar3 % 0x1e == 0) || (iVar2 != 0 || bVar7 != 0)) {
    for (iVar2 = 0; iVar2 < *(int *)(unaff_r4 + 0x2b0); iVar2 = iVar2 + 1) {
    }
    func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    func_0x0c486028(unaff_r5[7]);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(int *)(unaff_r4 + 0x2b4) = iVar5;
    *(int *)(unaff_r4 + 0x2b8) = iVar1;
    if (bVar7 != 0) {
      func_0x0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                      (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)iVar6;
  uVar8 = unaff_r5[1];
  uVar9 = unaff_r5[2];
  uVar4 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
  uVar8 = unaff_r5[5];
  uVar9 = unaff_r5[6];
  uVar4 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar4;
  uVar8 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar8;
  return iVar6;
}


