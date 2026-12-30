// FUN_0c1f2300 @ 0xc1f2300  (thumb)

ulonglong FUN_0c1f2300(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 param_6,undefined4 *param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (((param_4 == -1) && (*(short *)(param_3 + 6) == 0x27)) &&
     (puVar12 = *(undefined4 **)(param_3 + 0x20), puVar12 != (undefined4 *)0x0)) {
    if (puVar12[6] != 0) {
LAB_0c1f2364:
      uVar14 = 1;
      uVar16 = 0x300000000;
      goto LAB_0c1f234e;
    }
    uVar4 = *puVar12;
    uVar9 = puVar12[1];
    iVar15 = puVar12[2];
    uVar16 = FUN_0c1f21e0(param_1,uVar4,uVar4,uVar9,iVar15,puVar12[3]);
    iVar10 = (int)(uVar16 >> 0x20);
    piVar1 = (int *)uVar16;
    if (iVar10 == 6) goto LAB_0c1f2378;
    if (iVar10 == 2) {
      puVar12[6] = 1;
      goto LAB_0c1f2364;
    }
    uVar14 = 0;
    if (puVar12[4] == 0) {
      puVar12[6] = 1;
      goto LAB_0c1f234e;
    }
    uVar20 = 0;
    uVar17 = FUN_0c1c7bf8(param_1,iVar10,piVar1,iVar10,0);
    uVar5 = (undefined4)(uVar17 >> 0x20);
    piVar2 = (int *)uVar17;
    uVar18 = FUN_0c1bdc28(param_1,uVar5,piVar2,uVar5,0);
    iVar6 = (int)(uVar18 >> 0x20);
    piVar3 = (int *)uVar18;
    iVar7 = iVar6;
    if (0xfffffff4ffffffff < uVar17) {
      iVar7 = *piVar2 + -1;
      *piVar2 = iVar7;
      if (iVar7 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        iVar7 = extraout_r1_00;
      }
    }
    if (iVar6 == 6) {
      if ((0xfffffff4ffffffff < uVar16) &&
         (iVar15 = *piVar1, *piVar1 = iVar15 + -1, iVar15 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar1,iVar10);
      }
      goto LAB_0c1f2378;
    }
    if (iVar6 == -7) {
      if ((piVar3[1] & 0x7fffffffU) == 0) {
        uVar19 = FUN_0c1c7794(param_1,uVar4,uVar4,uVar9,0x57,uVar20,uVar4,uVar9,0);
        uVar19 = FUN_0c1c5b3c(param_1,&uStack_30,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
        if (-1 < (int)uVar19) {
          if (((puVar12[5] == 0) ||
              ((int)(uint)(uStack_30 < (*(uint *)(iVar15 + 4) & 0x7fffffff)) <= iStack_2c)) ||
             (-1 < *(char *)(iVar15 + 7))) {
            uVar11 = uStack_30 + 1;
            if (iStack_2c + (uint)(0xfffffffe < uStack_30) == (int)(uStack_30 + 1) >> 0x1f)
            goto LAB_0c1f2446;
            uVar19 = FUN_0c67de50();
            uVar8 = (uint)((ulonglong)uVar19 >> 0x20);
            uVar11 = 0;
            uVar13 = uVar8 & 0x7fffffff;
            if (uVar13 < 0x7ff00000 || 0x7ff00000 - uVar13 < (uint)((uint)uVar19 == 0)) {
              iVar15 = uVar8 + 0x8007fff4;
              uVar11 = (uint)uVar19;
            }
            else {
              iVar15 = -0xc;
            }
          }
          else {
            uStack_34 = uStack_30;
            FUN_0c1b2f20(iVar15,&uStack_34);
            uVar11 = uStack_34;
LAB_0c1f2446:
            iVar15 = 0;
          }
          uVar19 = FUN_0c1df45c(param_1,0x57,uVar4,uVar9,0x57,uVar20,uVar11,iVar15,0x4000);
          iVar7 = (int)((ulonglong)uVar19 >> 0x20);
          if (-1 < (int)uVar19) goto LAB_0c1f23cc;
        }
        if ((0xfffffff4ffffffff < uVar16) &&
           (iVar15 = *piVar1, *piVar1 = iVar15 + -1, iVar15 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar1,iVar10);
          iVar7 = extraout_r1;
        }
        iVar10 = *piVar3;
        *piVar3 = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar3,0xfffffff9);
        }
        goto LAB_0c1f2378;
      }
    }
    else if (uVar18 < 0xfffffff500000000) goto LAB_0c1f234e;
LAB_0c1f23cc:
    iVar10 = *piVar3;
    *piVar3 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar3,iVar6);
    }
  }
  else {
    FUN_0c1cbe30(param_1,0x27);
LAB_0c1f2378:
    uVar14 = 0;
    uVar16 = 0x600000000;
  }
LAB_0c1f234e:
  *param_7 = uVar14;
  return uVar16;
}


