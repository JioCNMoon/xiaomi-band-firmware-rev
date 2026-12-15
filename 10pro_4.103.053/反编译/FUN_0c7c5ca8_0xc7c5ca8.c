// FUN_0c7c5ca8 @ 0xc7c5ca8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7acf22: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7acf26) */
/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */

void FUN_0c7c5ca8(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 unaff_r4;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  iVar13 = *(int *)(param_1 + 4);
  iVar14 = *(int *)(param_1 + 0xc);
  uVar3 = FUN_0c76ba24(5);
  if ((iVar13 == 0) || (iVar14 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc9e00c,0x2cca1904,0x2cde5fe0,iVar13,iVar14);
    return;
  }
  uVar11 = (uint)uVar3;
  if (uVar11 != 8) {
    uVar4 = FUN_0c76ba24(0xb);
    uVar5 = FUN_0c76ba24(0xc);
    uVar6 = func_0x0c596478(iVar13);
    bVar1 = FUN_0c76ba24(2);
    uVar12 = (uint)bVar1;
    uVar15 = 8;
    uVar16 = uVar6;
    uVar17 = uVar12;
    uVar9 = uVar4;
    FUN_0ca4ef40(6,0,0x2cc9e078,0x2cca1904,0x2cde5fe0,iVar13,iVar14,uVar11,8,uVar6,uVar12,uVar4);
    if (uVar6 < 5) {
      FUN_0ca4ef40(4,0,0x2cc9e0c4,0x2cca1904,0x2cde5fe0,uVar6,iVar14,uVar11,uVar15,uVar16,uVar17,
                   uVar9);
      return;
    }
    iVar14 = func_0x0c597210(iVar13,uVar6 - 1);
    if (((iVar14 != 0) && (iVar7 = func_0x0c597068(), iVar7 != 0)) &&
       (iVar7 = func_0x0c596e28(iVar14,0x2cd87834), iVar7 != 0)) {
      func_0x0c5973b8(iVar14,0x2cc62718,uVar4,uVar5);
    }
    iVar14 = func_0x0c597210(iVar13,uVar6 - 2);
    if (((iVar14 != 0) && (iVar7 = func_0x0c597068(), iVar7 != 0)) &&
       (iVar7 = func_0x0c596e28(iVar14,0x2cd87834), iVar7 != 0)) {
      if (uVar12 == 0x14) {
        FUN_0c7c5ae8(iVar14);
      }
      else {
        uStack_30 = 0;
        uStack_2e = 0;
        FUN_0c76e0cc(uVar12,&uStack_30);
        iVar7 = FUN_0c77eb38(&uStack_30);
        iVar8 = FUN_0c76ba24(0xb);
        uVar11 = iVar8 - 1U & 0xff;
        if ((iVar7 != 0) && (uVar11 < *(byte *)(iVar7 + 8))) {
          iVar8 = FUN_0c77e360(*(undefined1 *)(iVar7 + uVar11 * 0xc + 0xc));
          if (iVar8 == 0) {
            FUN_0ca4ef40(3,0,0x2cc9e0ec,0x2cca1904,0x2cde5fd0);
          }
          else {
            uVar9 = FUN_0ca41974(*(undefined4 *)(iVar8 + 8));
            func_0x0c595c20(iVar14,uVar9);
          }
        }
        FUN_0c77ea48(iVar7);
      }
    }
    iVar14 = func_0x0c597210(iVar13,uVar6 - 3);
    if (((iVar14 != 0) && (iVar7 = func_0x0c597068(), iVar7 != 0)) &&
       (iVar7 = func_0x0c596e28(iVar14,0x2cd87834), iVar7 != 0)) {
      FUN_0c7c59d4(iVar14,uVar12);
    }
    uStack_2e = 0;
    uStack_2c = 0;
    uStack_2a = 0;
    uStack_28 = 0;
    uStack_26 = 0;
    uStack_24 = 0;
    uStack_22 = 0;
    uStack_30 = 0x94;
    iVar14 = FUN_0c77cbb8();
    uStack_28 = (undefined2)iVar14;
    uStack_26 = (undefined2)((uint)iVar14 >> 0x10);
    iVar7 = func_0x0c597210(iVar13,uVar6 - 4);
    if (((iVar7 != 0) && (iVar8 = func_0x0c597068(), iVar8 != 0)) &&
       ((iVar8 = func_0x0c596e28(iVar7,0x2cd87834), iVar8 != 0 ||
        (iVar8 = func_0x0c596e28(iVar7,0x2cdfada8), iVar8 != 0)))) {
      FUN_0c7c57fc(iVar7,&uStack_30);
    }
    if (((uVar12 - 1 < 10) || (uVar12 == 0x14)) &&
       ((iVar13 = func_0x0c597210(iVar13,0), iVar13 != 0 &&
        ((iVar7 = func_0x0c597068(), iVar7 != 0 &&
         (iVar7 = func_0x0c596e28(iVar13,0x2cde4604), iVar7 != 0)))))) {
      if (iVar14 == 0) {
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2cca1904,0x2cde5fb4);
      }
      else {
        iVar14 = *(int *)(iVar14 + 0x10);
        if (iVar14 != 0) {
          cVar2 = FUN_0c76ba24(2);
          if ((cVar2 == '\x14') && (iVar7 = FUN_0c773d60(), iVar7 == 1)) {
            uVar11 = FUN_0c76de7c(iVar14);
          }
          else {
            uVar11 = FUN_0c76df5c(iVar14);
          }
          if (uVar11 != 0xffffffff) {
            FUN_0c7acf3c(iVar13,uVar11 & 0xffff);
            if (*(int *)(iVar13 + 0x3c) == 0) {
              return;
            }
            *(undefined4 *)(iVar13 + 0x4c) = 0xc;
            (*(code *)0x2c5b19)(*(int *)(iVar13 + 0x3c),0xc,0);
            return;
          }
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc9e034,0x2cca1904,0x2cde5fe0,*(byte *)(iVar14 + 0x1d4) & 1,
               *(undefined4 *)(iVar14 + 0x1d0));
  if (((int)((uint)*(byte *)(iVar14 + 0x1d4) << 0x1f) < 0) && (*(int *)(iVar14 + 0x1d0) != 0)) {
    (*(code *)0x1c02f83d)();
    return;
  }
  uStack_24 = (undefined2)unaff_r4;
  uStack_22 = (undefined2)((uint)unaff_r4 >> 0x10);
  uVar9 = 0xf0024;
  uStack_30 = 1;
  uStack_2e = 0;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0xf0024);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar9);
    return;
  }
  cRam20116ec0 = 1;
  piVar10 = (int *)func_0x0c597308(0x200eb280);
  while (piVar10 != (int *)0x0) {
    if (*piVar10 == 0xf0024) {
      uStack_30 = (undefined2)piVar10[0x69];
      uStack_2e = (undefined2)((uint)piVar10[0x69] >> 0x10);
      iVar13 = *piVar10;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar13);
      if (piVar10[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar13);
      }
      else {
        FUN_0c8fb608();
        piVar10[0x69] = -1;
        *(byte *)(piVar10 + 0x6a) = *(byte *)(piVar10 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar10);
      *(undefined2 *)(piVar10 + 0x68) = 1;
      if ((int)((uint)*(byte *)((int)piVar10 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(piVar10);
      }
      else {
        FUN_0c8a8174(piVar10,1);
      }
      goto LAB_0c8a85d2;
    }
    piVar10 = (int *)func_0x0c597628(0x200eb280);
  }
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar9);
LAB_0c8a85d2:
  piVar10 = (int *)func_0x0c597308(0x200eb268);
  do {
    if (piVar10 == (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (*piVar10 == 0xf0024) {
      uStack_30 = (undefined2)piVar10[0x69];
      uStack_2e = (undefined2)((uint)piVar10[0x69] >> 0x10);
      iVar13 = *piVar10;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar13);
      if (piVar10[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar13);
      }
      else {
        FUN_0c8fb608();
        piVar10[0x69] = -1;
        *(byte *)(piVar10 + 0x6a) = *(byte *)(piVar10 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar10);
      *(undefined2 *)(piVar10 + 0x68) = 1;
      FUN_0c8a7f20(piVar10);
      goto LAB_0c8a8646;
    }
    piVar10 = (int *)func_0x0c597628(0x200eb268);
  } while( true );
}


