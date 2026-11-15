//  @ 0xc4044b4  (thumb)

int FUN_0c4044b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar2 = func_0x0c4865e4(param_1,param_2,0,0x40140000);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_r4 + 0x40) = 5;
  }
  iVar2 = (**(code **)(unaff_r4 + 0x2dc))();
  uVar8 = *(undefined4 *)(unaff_r4 + 0x58);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x5c);
  iVar3 = func_0x0c4865f8(uVar8,uVar9,0,0);
  if (iVar3 == 0) {
    iVar3 = func_0x0c4865d0(uVar8,uVar9,0,0);
    if ((iVar3 == 0) || (*(char *)(unaff_r4 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
      uVar8 = unaff_r5[1];
      *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x2cc) = uVar8;
      goto LAB_0c4042c6;
    }
    iVar3 = func_0x0c4865a8(uVar8,uVar9,0,0);
    if (iVar3 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
LAB_0c4042c6:
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar3 = func_0x0c486638();
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar1 = func_0x0c486638();
  if (iVar3 == *(int *)(unaff_r4 + 0x2b4)) {
    iVar4 = *(int *)(unaff_r4 + 0x2b8) - iVar1;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 1;
  }
  if (iVar2 == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar5 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar5;
  if ((iVar5 % 0x1e == 0) || (iVar4 != 0 || bVar7 != 0)) {
    for (iVar4 = 0; iVar4 < *(int *)(unaff_r4 + 0x2b0); iVar4 = iVar4 + 1) {
    }
    func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    func_0x0c486028(unaff_r5[7]);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(int *)(unaff_r4 + 0x2b4) = iVar3;
    *(int *)(unaff_r4 + 0x2b8) = iVar1;
    if (bVar7 != 0) {
      func_0x0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                      (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)iVar2;
  uVar8 = unaff_r5[1];
  uVar9 = unaff_r5[2];
  uVar6 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar6;
  uVar8 = unaff_r5[5];
  uVar9 = unaff_r5[6];
  uVar6 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar6;
  uVar8 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar8;
  return iVar2;
}


