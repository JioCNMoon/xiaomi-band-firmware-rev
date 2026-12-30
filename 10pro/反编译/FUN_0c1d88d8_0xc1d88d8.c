// FUN_0c1d88d8 @ 0xc1d88d8  (thumb)

int * FUN_0c1d88d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  longlong *param_6,int param_7)

{
  longlong lVar1;
  ushort *puVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *extraout_r1_01;
  undefined4 extraout_r1_02;
  byte *extraout_r1_03;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  ushort uVar14;
  byte *pbVar15;
  bool bVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  longlong lVar19;
  ulonglong uVar20;
  int *piStack_50;
  undefined4 uStack_4c;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  byte *pbStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar17 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar17 = FUN_0c1bdc28();
  }
  iVar11 = (int)(uVar17 >> 0x20);
  piVar3 = (int *)uVar17;
  if (iVar11 == 6) {
    return (int *)0x0;
  }
  uVar8 = *(uint *)((int)param_6 + 4);
  lVar19 = *param_6;
  lVar1 = *param_6;
  if (uVar8 < 0xfffffff5) {
    uVar4 = uVar8 + 0xb;
    uVar18 = CONCAT44(uVar4,iStack_3c);
    lVar1 = *param_6;
    if (uVar4 < 0x12) {
      if (3 < (int)uVar8) {
        if (uVar8 != 6) goto LAB_0c1d8a76;
        goto LAB_0c1d89fc;
      }
      goto LAB_0c1d8910;
    }
LAB_0c1d8a24:
    uVar7 = (undefined4)lVar1;
    iVar13 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar9 = FUN_0c67e3e0(uVar7,iVar13,uVar7,iVar13);
    if (iVar9 != 0) {
      return piVar3;
    }
    iVar9 = FUN_0c67e390(uVar7,iVar13,0,0xc1e00000);
    if (iVar9 != 0) {
      return piVar3;
    }
    uVar18 = FUN_0c67e3cc(uVar7,iVar13,0xffc00000,0x41dfffff);
    if ((int)uVar18 == 0) {
      uVar18 = FUN_0c67e40c(uVar7,iVar13);
    }
    else {
      uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),0x7fffffff);
    }
  }
  else {
    uVar4 = **(uint **)param_6 + 1;
    **(uint **)param_6 = uVar4;
    lVar19 = lVar1;
LAB_0c1d8910:
    while (uVar18 = CONCAT44(uVar4,(int)lVar19), lVar19 < 0) {
LAB_0c1d8a76:
      do {
        lVar19 = FUN_0c1c4fdc(param_1);
        iVar9 = (int)((ulonglong)lVar19 >> 0x20);
        uVar4 = iVar9 + 0xb;
        uVar18 = CONCAT44(uVar4,iStack_3c);
        if (iVar9 == 6) goto LAB_0c1d89fc;
        lVar1 = lVar19;
        if (0x11 < uVar4) goto LAB_0c1d8a24;
      } while (0x3ffffffff < lVar19);
    }
  }
  iVar9 = (int)uVar18;
  uVar8 = piVar3[1] & 0x7fffffff;
  if (iVar9 <= (int)uVar8) {
    return piVar3;
  }
  if (param_5 < 2) {
    uVar4 = 3;
LAB_0c1d8936:
    uVar20 = (ulonglong)uVar4 << 0x20;
    uVar14 = 0x20;
    piStack_50 = (int *)0x0;
  }
  else {
    uVar4 = *(uint *)((int)param_6 + 0xc);
    if (uVar4 == 3) goto LAB_0c1d8936;
    uVar20 = FUN_0c1bdc28(param_1,(int)((ulonglong)uVar18 >> 0x20),(int)param_6[1],uVar4,0);
    uVar4 = (uint)(uVar20 >> 0x20);
    uVar18 = CONCAT44(uVar4,iStack_3c);
    piStack_50 = (int *)uVar20;
    if (uVar4 == 6) goto LAB_0c1d89fc;
    if ((piStack_50[1] & 0x7fffffffU) == 0) {
      FUN_0c1b8294(param_1,uVar4,piStack_50,uVar4);
      return piVar3;
    }
    if ((piStack_50[1] & 0x7fffffffU) == 1) {
      if (*(char *)((int)piStack_50 + 7) < '\0') {
        uVar20 = (ulonglong)uVar4 << 0x20;
        uVar14 = *(ushort *)(piStack_50 + 4);
      }
      else {
        uVar20 = (ulonglong)uVar4 << 0x20;
        uVar14 = (ushort)*(byte *)(piStack_50 + 4);
      }
    }
    else {
      uVar14 = 0x20;
    }
  }
  uStack_4c = (undefined4)(uVar20 >> 0x20);
  iVar13 = (int)uVar20;
  if (0x3fffffff < iVar9) {
    FUN_0c1cfd50(param_1,0x2cb3a920);
    uVar18 = CONCAT44(extraout_r1_02,iStack_3c);
    goto LAB_0c1d89fc;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  pbStack_38 = (byte *)0x0;
  iStack_40 = param_1;
  iStack_34 = iVar9;
  uVar18 = FUN_0c1d45b4(param_1,iVar9);
  iStack_3c = (int)uVar18;
  if (iStack_3c != 0) {
    pbVar10 = (byte *)(iVar9 - uVar8);
    if (param_7 == 0) {
      pbVar5 = pbVar10;
      if (iVar13 == 0) {
LAB_0c1d8bd0:
        piStack_44 = &iStack_40;
        if (iVar9 < (int)pbVar5) {
          uVar18 = FUN_0c1d20bc(piStack_44,pbVar5,uVar14);
          pbVar5 = (byte *)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 != 0) goto LAB_0c1d8ae8;
        }
LAB_0c1d8bd4:
        do {
          bVar16 = pbVar10 == (byte *)0x0;
          pbVar10 = pbVar10 + -1;
          if (bVar16) goto LAB_0c1d8b44;
          if ((int)pbStack_38 < iStack_34) {
            if (iStack_30 != 0) {
              pbVar5 = pbStack_38 + 1;
              *(ushort *)(iStack_3c + (int)(pbStack_38 + 8) * 2) = uVar14;
              pbStack_38 = pbVar5;
              goto LAB_0c1d8bd4;
            }
            if (uVar14 < 0x100) {
              pbVar5 = pbStack_38 + 1;
              pbStack_38[iStack_3c + 0x10] = (byte)uVar14;
              pbStack_38 = pbVar5;
              goto LAB_0c1d8bd4;
            }
          }
          uVar18 = ActStrView(piStack_44,uVar14);
          pbVar5 = (byte *)((ulonglong)uVar18 >> 0x20);
        } while ((int)uVar18 == 0);
      }
      else {
LAB_0c1d898a:
        piStack_44 = &iStack_40;
        uVar4 = *(uint *)(iVar13 + 4);
        while( true ) {
          do {
            pbVar12 = (byte *)(uVar4 & 0x7fffffff);
            if ((int)pbVar10 <= (int)(uVar4 & 0x7fffffff)) {
              pbVar12 = pbVar10;
            }
          } while (pbVar12 == (byte *)0x0);
          if (*(char *)(iVar13 + 7) < '\0') {
            uVar18 = FUN_0c1d21a4(piStack_44,iVar13,0,pbVar12);
            pbVar5 = (byte *)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 != 0) goto LAB_0c1d8ae8;
          }
          else {
            pbVar15 = pbVar12 + (int)pbStack_38;
            if (iStack_34 < (int)pbVar15) {
              iVar9 = FUN_0c1d20bc(piStack_44,pbVar15,0);
              if (iVar9 != 0) goto LAB_0c1d8ae8;
              pbVar15 = pbVar12 + (int)pbStack_38;
            }
            if (iStack_30 == 0) {
              func_0x0c4c8db0(pbStack_38 + iStack_3c + 0x10,iVar13 + 0x10,pbVar12);
              pbVar5 = extraout_r1_01;
              pbStack_38 = pbVar15;
            }
            else {
              pbVar5 = (byte *)(iVar13 + 0xf);
              puVar2 = (ushort *)(iStack_3c + (int)(pbStack_38 + 7) * 2);
              pbVar6 = pbVar5 + (int)pbVar12;
              do {
                pbVar5 = pbVar5 + 1;
                puVar2 = puVar2 + 1;
                *puVar2 = (ushort)*pbVar5;
                pbStack_38 = pbVar15;
              } while (pbVar6 != pbVar5);
            }
          }
          pbVar10 = pbVar10 + -(int)pbVar12;
          if ((int)pbVar10 < 1) break;
          uVar4 = *(uint *)(iVar13 + 4);
        }
LAB_0c1d8b44:
        piStack_44 = &iStack_40;
        if (param_7 != 0) {
LAB_0c1d8b4a:
          if ((0xfffffff4ffffffff < uVar20) &&
             (iVar9 = *piStack_50, *piStack_50 = iVar9 + -1, iVar9 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),pbVar5,piStack_50,uStack_4c);
            pbVar5 = extraout_r1_03;
          }
          if ((0xfffffff4ffffffff < uVar17) &&
             (iVar9 = *piVar3, *piVar3 = iVar9 + -1, iVar9 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),pbVar5,piVar3,iVar11);
          }
          piVar3 = (int *)FUN_0c1b636c(piStack_44);
          return piVar3;
        }
        uVar18 = FUN_0c1d22f4(piStack_44,piVar3,0,uVar8);
        pbVar5 = (byte *)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 == 0) goto LAB_0c1d8b4a;
      }
    }
    else {
      iVar9 = FUN_0c1d22f4(&iStack_40,piVar3,0,uVar8);
      if (iVar9 == 0) {
        if (iVar13 == 0) {
          pbVar5 = pbStack_38 + (int)pbVar10;
          iVar9 = iStack_34;
          goto LAB_0c1d8bd0;
        }
        goto LAB_0c1d898a;
      }
    }
LAB_0c1d8ae8:
    (**(code **)(*(int *)(iStack_40 + 0x10) + 4))(*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
    uVar18 = CONCAT44(extraout_r1,iStack_3c);
  }
  iStack_3c = (int)uVar18;
  if ((0xfffffff4ffffffff < uVar20) &&
     (iVar9 = *piStack_50, *piStack_50 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar18 >> 0x20),piStack_50,
                 uStack_4c);
    uVar18 = CONCAT44(extraout_r1_00,iStack_3c);
  }
LAB_0c1d89fc:
  iStack_3c = (int)uVar18;
  if ((0xfffffff4ffffffff < uVar17) && (iVar9 = *piVar3, *piVar3 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar18 >> 0x20),piVar3,iVar11);
  }
  return (int *)0x0;
}


