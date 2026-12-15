// FUN_0c7ead7e @ 0xc7ead7e  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f987c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c7ead7e(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r7;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  
  iVar6 = FUN_0ca41974(0x2cca50a4);
  iVar4 = func_0x0c597210();
  iVar5 = func_0x0c596e28(iVar4,0x2cdc461c);
  if (iVar5 == 0) {
    FUN_0ca4ef40(6,0,0x2cca50c4,0x2cc966e4);
  }
  else if (iVar4 != 0) {
    uVar8 = *(undefined4 *)(unaff_r7 + 0x94);
    if (*(int *)(iVar4 + 0x38) == 0) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x90);
    puVar12 = (undefined4 *)(unaff_r7 + 0xa0);
    *puVar12 = *(undefined4 *)(unaff_r7 + 0x8c);
    if (iVar6 != 0) {
      cVar1 = func_0x0c596100(iVar4,0,0x27);
      if (cVar1 != '\x01') {
        uVar11 = *puVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
        *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xa8);
        *(undefined4 *)(unaff_r7 + 0xa4) = uVar8;
        *puVar12 = uVar7;
        *(undefined4 *)(unaff_r7 + 0x9c) = uVar11;
        FUN_0c90948c(*(undefined4 *)(iVar4 + 0x38));
        if (*(int *)(iVar4 + 0x34) == 0) {
          uVar9 = 0xca;
        }
        else {
          uVar9 = 0xc5 - *(int *)(*(int *)(iVar4 + 0x34) + 0x44);
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
        }
        func_0x0c5964c0(*(undefined4 *)(iVar4 + 0x38),0x200007d1);
        func_0x0c596288(*(undefined4 *)(iVar4 + 0x38),uVar9,0);
        func_0x0c596ca0(*(undefined4 *)(iVar4 + 0x38),3);
        if (iVar6 != 0) {
          func_0x0c595c20(*(undefined4 *)(iVar4 + 0x38),iVar6);
          func_0x0c5974f0(iVar4);
        }
        uVar11 = *(undefined4 *)(iVar4 + 0x38);
        uVar8 = func_0x0c596de8(uVar11);
        func_0x0c5964c0(uVar11,uVar8);
        iVar6 = func_0x0c596de8(iVar4);
        iVar5 = *(int *)(iVar4 + 0x34);
        if (*(char *)(iVar4 + 0x51) == '\x02') {
          if (iVar5 == 0) {
            iVar2 = func_0x0c596de8(*(undefined4 *)(iVar4 + 0x38));
            iVar5 = *(int *)(iVar4 + 0x38);
            iVar6 = (iVar6 - iVar2) / 2;
          }
          else {
            iVar2 = func_0x0c596de8();
            iVar3 = func_0x0c596de8(*(undefined4 *)(iVar4 + 0x38));
            iVar5 = *(int *)(iVar4 + 0x34);
            iVar6 = (iVar6 - (iVar2 + iVar3)) / 2;
          }
        }
        else {
          iVar6 = 0x10;
          if (iVar5 == 0) {
            iVar5 = *(int *)(iVar4 + 0x38);
          }
        }
        (*(code *)0x1c02afdd)(iVar5,1,iVar6,7);
        return;
      }
      (*(code *)0x2c5cf9)(iVar4,0);
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x90) = 0x2cdc45f0;
    FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
    return;
  }
  iVar4 = FUN_0c89e6e4();
  *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x14);
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x0c597000(*(int *)(iVar4 + 0x34),*(undefined4 *)(unaff_r7 + 0x14),0);
  }
  iVar5 = *(int *)(iVar4 + 0x38);
  if (iVar5 == 0) {
    iVar4 = *(int *)(iVar4 + 0x40);
    if (iVar4 == 0) {
      return;
    }
    uVar8 = *(undefined4 *)(unaff_r7 + 0x9c);
    uVar11 = *(undefined4 *)(unaff_r7 + 0xac);
    puVar12 = (undefined4 *)(unaff_r7 + 0xac);
    *puVar12 = *(undefined4 *)(unaff_r7 + 0xa8);
    if (*(char *)(iVar4 + 0x3c) == '\x01') {
      uVar7 = *(undefined4 *)(iVar4 + 0x38);
      uVar10 = *puVar12;
      *puVar12 = uVar11;
      *(undefined4 *)(unaff_r7 + 0xa8) = uVar10;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xa4);
      func_0x0c5966a0(uVar7,uVar8,0);
      (*(code *)0x1c02b969)(uVar7);
      return;
    }
    if (*(char *)(iVar4 + 0x3c) != '\0') {
      return;
    }
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  else {
    uVar8 = *(undefined4 *)(unaff_r7 + 0x9c);
  }
  (*(code *)0x2c5bb5)(iVar5,uVar8,0);
  return;
}


