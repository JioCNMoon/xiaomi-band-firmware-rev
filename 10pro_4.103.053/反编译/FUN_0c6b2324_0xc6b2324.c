// FUN_0c6b2324 @ 0xc6b2324  (thumb)

void FUN_0c6b2324(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined1 auStack_5c [28];
  uint uStack_40;
  uint uStack_2c;
  
  piVar10 = *(int **)(param_1 + 0x44);
  if (((param_2 == 5) && (piVar10 != (int *)0x0)) && (piVar10[3] != 0)) {
    iVar4 = FUN_0c89a3c0();
    uVar13 = (uint)*(byte *)(piVar10 + 9);
    FUN_0ca4ef40(6,0,0x2cc6922c,0x2cc68e54,0x2cdd0724,*(undefined1 *)((int)piVar10 + 0x23),iVar4,
                 uVar13);
    if (iVar4 == 0) {
      FUN_0c8975ec(piVar10[3],*(undefined1 *)((int)piVar10 + 0x23));
      iVar4 = piVar10[3];
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x1c);
        iVar1 = func_0x0c596478();
        if (iVar1 != 0) {
          iVar9 = 0;
          do {
            iVar2 = func_0x0c597210(iVar4,iVar9);
            if ((iVar2 != 0) && (iVar3 = func_0x0c596490(iVar2,0x40000), iVar3 == 0)) {
              iVar3 = (*(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x24)) / 2 - (iVar11 + 0xa8);
              if (iVar3 < 0) {
                iVar3 = -iVar3;
              }
              if (iVar3 < 0x114) {
                iVar12 = 10000 - (iVar3 * 0x5dc) / 0x113;
                iVar3 = iVar12 * -0x48e8a700;
                uVar13 = (uint)(iVar12 * 0x100) / 10000;
              }
              else if (iVar3 < 0x1ff) {
                uVar13 = (0x2134 - ((iVar3 + -0x113) * 0x514) / 0xeb) * 0x100;
                iVar3 = (int)((ulonglong)uVar13 * 0xd1b71759 >> 0x20);
                uVar13 = uVar13 / 10000;
              }
              else {
                uVar13 = 0xb8;
              }
              uStack_2c = func_0x0c596100(iVar2,0,0x6c,iVar3);
              if (uStack_2c != uVar13) {
                func_0x0c596340(iVar2,uVar13,0);
                func_0x0c596a80(iVar2,uVar13,0);
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar1 != iVar9);
        }
        return;
      }
    }
    else {
      uVar5 = FUN_0c899f14(piVar10[3]);
      uVar6 = FUN_0c895cec(piVar10[3]);
      FUN_0ca4ef40(6,0,0x2cc6925c,0x2cc68e54,0x2cdd0724,uVar5,uVar6,uVar13);
      if ((char)piVar10[9] != '\0') {
        uVar8 = (uint)*(byte *)((int)piVar10 + 0x25);
        *(undefined1 *)(piVar10 + 9) = 0;
        if ((piVar10[0xd] != 0) && (uVar8 < 8)) {
          iVar4 = piVar10[0xd] + uVar8 * 0x14;
          piVar7 = *(int **)(iVar4 + 0x18);
          if ((piVar7 != (int *)0x0) && ((*(char *)(iVar4 + 0x14) != '\0' && (*piVar7 != 0)))) {
            FUN_0ca4ef40(6,0,0x2cc6928c,0x2cc68e54,0x2cdd0724,uVar8,piVar10[10],uVar13);
            func_0x0c596e18(auStack_5c,0,0x44);
            uStack_40 = (uint)*(byte *)((int)piVar10 + 0x25);
            uStack_64 = 0xc6b2255;
            puStack_60 = &UNK_0c6b3481;
            uStack_68 = 0xc6b1c85;
            FUN_0c89a35c(piVar10[3],*(undefined1 *)((int)piVar10 + 0x25),&uStack_68,piVar10[10],
                         piVar10[0xb],piVar10[0xc]);
            uVar5 = FUN_0c899f14(piVar10[3]);
            uVar6 = FUN_0c895cec(piVar10[3]);
            FUN_0ca4ef40(6,0,0x2cc692c4,0x2cc68e54,0x2cdd0724,uVar5,uVar6);
            return;
          }
        }
        FUN_0ca4ef40(6,0,0x2cc69300,0x2cc68e54,0x2cdd0724,uVar8,uVar6,uVar13);
                    /* WARNING: Could not recover jumptable at 0x0c6b24a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar10 + 100))(*piVar10,*(undefined1 *)((int)piVar10 + 0x25));
        return;
      }
      uVar13 = 0;
      if (*(char *)((int)piVar10 + 0x22) != '\0') {
        do {
          iVar4 = FUN_0c89a158(piVar10[3],uVar13);
          if ((iVar4 != 0) && (iVar4 = func_0x0c597210(iVar4,0), iVar4 != 0)) {
            iVar4 = func_0x0c597210(iVar4,0);
            if (iVar4 != 0) {
              FUN_0c6b1d74(iVar4,uVar13 & 0xff,piVar10);
              FUN_0c6b22ac(iVar4);
            }
          }
          uVar13 = uVar13 + 1;
        } while ((uVar13 & 0xff) < (uint)*(byte *)((int)piVar10 + 0x22));
      }
    }
  }
  return;
}


