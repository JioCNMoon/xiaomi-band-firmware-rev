// FUN_0c7eaaf4 @ 0xc7eaaf4  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f987c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c7eaaf4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int unaff_r4;
  uint uVar10;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar11;
  int *unaff_r8;
  undefined4 *puVar12;
  
  FUN_0c7e9dd8();
  FUN_0c7e9428();
  uVar6 = FUN_0c7e97a8();
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar6;
  if (unaff_r6 < 0x15) {
    switch(unaff_r6) {
    case 1:
    case 0xc:
      goto FUN_0c7eab22;
    default:
      break;
    case 7:
    }
  }
  else {
FUN_0c7eab22:
  }
  uVar6 = FUN_0c7e97a8();
  *(undefined4 *)(unaff_r4 + 0x10) = uVar6;
  FUN_0c7e9504();
  if (*(char *)(unaff_r4 + 0x33) == '\0') {
    if (*(int *)(unaff_r4 + 8) != 0) {
      func_0x0c5964b8(*(undefined4 *)(unaff_r4 + 0x20),1);
      uVar6 = 0x2cc9e1b4;
LAB_0c7ea87a:
      uVar8 = *(undefined4 *)(unaff_r4 + 0x20);
      uVar6 = FUN_0ca41974(uVar6);
      func_0x0c595c20(uVar8,uVar6);
    }
  }
  else if ((*(char *)(unaff_r4 + 0x33) == '\x01') && (*(int *)(unaff_r4 + 8) != 0)) {
    func_0x0c5964b8(*(undefined4 *)(unaff_r4 + 0x20));
    uVar6 = 0x2cca4e0c;
    goto LAB_0c7ea87a;
  }
  iVar9 = *unaff_r8;
  if (iVar9 == 0x31) {
    iVar4 = FUN_0ca41974(0x2cc8efe8);
    goto FUN_0c7ea8a4;
  }
  if (iVar9 == 0x50) {
    iVar4 = FUN_0ca41974(0x2cc9ed04);
    goto FUN_0c7ea8a4;
  }
  if (iVar9 == 0x14) {
FUN_0c7ea89c:
    iVar4 = FUN_0ca41974(0x2cc90730);
  }
  else {
    iVar4 = FUN_0c7a0e3c(0,iVar9,9);
    *(int *)(unaff_r7 + 0x18) = iVar4;
    switch(iVar9) {
    case 6:
    case 0x42:
      iVar4 = FUN_0ca41974(0x2cc94e84);
      break;
    case 7:
      goto FUN_0c7ea89c;
    case 8:
      iVar4 = FUN_0ca41974(0x2cc90468);
      break;
    case 10:
      iVar4 = FUN_0ca41974(0x2cc94adc);
      break;
    case 0xc:
      iVar4 = FUN_0ca41974(0x2cc9623c);
      break;
    case 0xd:
      iVar4 = FUN_0ca41974(0x2cc96250);
      break;
    case 0x28:
      iVar4 = FUN_0ca41974(0x2cca50a4);
    }
  }
FUN_0c7ea8a4:
  iVar9 = func_0x0c597210();
  iVar5 = func_0x0c596e28(iVar9,0x2cdc461c);
  if (iVar5 == 0) {
    FUN_0ca4ef40(6,0,0x2cca50c4,0x2cc966e4);
  }
  else if (iVar9 != 0) {
    uVar6 = *(undefined4 *)(unaff_r7 + 0x94);
    if (*(int *)(iVar9 + 0x38) == 0) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x90);
    puVar12 = (undefined4 *)(unaff_r7 + 0xa0);
    *puVar12 = *(undefined4 *)(unaff_r7 + 0x8c);
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_r7 + 0x90) = 0x2cdc45f0;
      FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
      return;
    }
    cVar1 = func_0x0c596100(iVar9,0,0x27);
    if (cVar1 == '\x01') {
      (*(code *)0x2c5cf9)(iVar9,0);
      return;
    }
    uVar8 = *puVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0xa4);
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xa8);
    *(undefined4 *)(unaff_r7 + 0xa4) = uVar6;
    *puVar12 = uVar7;
    *(undefined4 *)(unaff_r7 + 0x9c) = uVar8;
    FUN_0c90948c(*(undefined4 *)(iVar9 + 0x38));
    if (*(int *)(iVar9 + 0x34) == 0) {
      uVar10 = 0xca;
    }
    else {
      uVar10 = 0xc5 - *(int *)(*(int *)(iVar9 + 0x34) + 0x44);
      uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
    }
    func_0x0c5964c0(*(undefined4 *)(iVar9 + 0x38),0x200007d1);
    func_0x0c596288(*(undefined4 *)(iVar9 + 0x38),uVar10,0);
    func_0x0c596ca0(*(undefined4 *)(iVar9 + 0x38),3);
    if (iVar4 != 0) {
      func_0x0c595c20(*(undefined4 *)(iVar9 + 0x38),iVar4);
      func_0x0c5974f0(iVar9);
    }
    uVar8 = *(undefined4 *)(iVar9 + 0x38);
    uVar6 = func_0x0c596de8(uVar8);
    func_0x0c5964c0(uVar8,uVar6);
    iVar5 = func_0x0c596de8(iVar9);
    iVar4 = *(int *)(iVar9 + 0x34);
    if (*(char *)(iVar9 + 0x51) == '\x02') {
      if (iVar4 == 0) {
        iVar2 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x38));
        iVar4 = *(int *)(iVar9 + 0x38);
        iVar5 = (iVar5 - iVar2) / 2;
      }
      else {
        iVar2 = func_0x0c596de8();
        iVar3 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x38));
        iVar4 = *(int *)(iVar9 + 0x34);
        iVar5 = (iVar5 - (iVar2 + iVar3)) / 2;
      }
    }
    else {
      iVar5 = 0x10;
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar9 + 0x38);
      }
    }
    (*(code *)0x1c02afdd)(iVar4,1,iVar5,7);
    return;
  }
  iVar9 = FUN_0c89e6e4();
  *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x14);
  if (*(int *)(iVar9 + 0x34) != 0) {
    func_0x0c597000(*(int *)(iVar9 + 0x34),*(undefined4 *)(unaff_r7 + 0x14),0);
  }
  iVar4 = *(int *)(iVar9 + 0x38);
  if (iVar4 == 0) {
    iVar9 = *(int *)(iVar9 + 0x40);
    if (iVar9 == 0) {
      return;
    }
    uVar6 = *(undefined4 *)(unaff_r7 + 0x9c);
    uVar8 = *(undefined4 *)(unaff_r7 + 0xac);
    puVar12 = (undefined4 *)(unaff_r7 + 0xac);
    *puVar12 = *(undefined4 *)(unaff_r7 + 0xa8);
    if (*(char *)(iVar9 + 0x3c) == '\x01') {
      uVar7 = *(undefined4 *)(iVar9 + 0x38);
      uVar11 = *puVar12;
      *puVar12 = uVar8;
      *(undefined4 *)(unaff_r7 + 0xa8) = uVar11;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xa4);
      func_0x0c5966a0(uVar7,uVar6,0);
      (*(code *)0x1c02b969)(uVar7);
      return;
    }
    if (*(char *)(iVar9 + 0x3c) != '\0') {
      return;
    }
    iVar4 = *(int *)(iVar9 + 0x34);
  }
  else {
    uVar6 = *(undefined4 *)(unaff_r7 + 0x9c);
  }
  (*(code *)0x2c5bb5)(iVar4,uVar6,0);
  return;
}


