// FUN_0c241388 @ 0xc241388  (thumb)

ulonglong FUN_0c241388(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,int *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  uint uStack_64;
  int *piStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar14 = FUN_0c23f2f4();
  uVar3 = (undefined4)(uVar14 >> 0x20);
  piVar1 = (int *)uVar14;
  uVar15 = FUN_0c2244bc(param_1,&piStack_58,piVar1);
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 == 0) {
    iVar12 = *param_6;
    if (param_6[1] != -1) goto LAB_0c241558;
    uVar6 = (uint)*(ushort *)(iVar12 + 6);
    if (uVar6 != 0xd) {
      if (uVar6 == 0x29) {
        if (*(char *)(*(int *)(iVar12 + 0x20) + 0x10) == '\0') goto LAB_0c241558;
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar6 * 0x18 + 0x10) == 0) {
LAB_0c241558:
        FUN_0c22687c(param_1,0x2cbe1cf0);
        uVar4 = extraout_r1;
        goto joined_r0x0c241564;
      }
    }
    if (param_5 < 2) {
      uVar15 = 0x300000000;
    }
    else {
      uVar15 = *(undefined8 *)(param_6 + 2);
    }
    if ((int)(uint)(piStack_58 == (int *)0x0) <= (int)uStack_54) {
      piVar11 = (int *)0x0;
      uVar6 = 0;
      uVar16 = 0x300000000;
      do {
        if (uVar6 != (int)piVar11 >> 0x1f) {
          uVar17 = FUN_0ca9d3b0(piVar11,uVar6);
          uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
          piVar9 = (int *)uVar17;
          uVar5 = uVar10 & 0x7fffffff;
          uVar4 = 0x7ff00000;
          if (0x7fefffff < uVar5 && (uint)(piVar9 == (int *)0x0) <= 0x7ff00000 - uVar5) {
            piVar9 = (int *)0x0;
            uVar10 = 0xfffffff4;
            uStack_64 = 0xfffffff4;
            goto LAB_0c241424;
          }
          uVar10 = uVar10 + 0x8007fff4;
          uStack_64 = uVar10;
          if (uVar10 != 6) goto LAB_0c241424;
LAB_0c241520:
          piVar11 = (int *)uVar16;
          if ((0xfffffff4ffffffff < uVar16) &&
             (iVar12 = *piVar11, *piVar11 = iVar12 + -1, iVar12 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar11,(int)(uVar16 >> 0x20));
            uVar4 = extraout_r1_00;
          }
          goto joined_r0x0c241564;
        }
        uStack_64 = 0;
        piVar9 = piVar11;
        uVar10 = uVar6;
LAB_0c241424:
        uVar16 = FUN_0c2242c0(param_1,uVar4,piVar1,uVar3,piVar9,uVar10);
        iVar8 = (int)(uVar16 >> 0x20);
        piVar2 = (int *)uVar16;
        if (iVar8 == 6) {
          uVar4 = 6;
          if (0xfffffff4 < uVar10) {
LAB_0c24159e:
            uVar4 = 6;
            iVar12 = *piVar9;
            *piVar9 = iVar12 + -1;
            if (iVar12 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar9,uVar10);
              uVar4 = extraout_r1_03;
            }
            goto LAB_0c241520;
          }
          goto joined_r0x0c241564;
        }
        piStack_48 = piVar9;
        uStack_44 = uVar10;
        uStack_40 = param_3;
        uStack_3c = param_4;
        uStack_50 = uVar16;
        uVar17 = FUN_0c21b9d8(param_1,iVar8,iVar12,0xffffffff,uVar15,0x300000000,3,&uStack_50,2);
        iVar7 = (int)((ulonglong)uVar17 >> 0x20);
        if (iVar7 == 6) {
          uVar4 = 6;
          if (uVar10 < 0xfffffff5) goto LAB_0c241520;
          goto LAB_0c24159e;
        }
        uVar17 = FUN_0c215e58(param_1,iVar7,(int)uVar17,iVar7);
        uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) {
          if (param_7 != 0) {
            FUN_0c214a60(param_1,uVar4,piVar2,iVar8);
            FUN_0c214a60(param_1,extraout_r1_04,piVar1,uVar3);
            return CONCAT44(uVar10,piVar9);
          }
          FUN_0c214a60(param_1,uVar4,piVar9,uVar10);
          FUN_0c214a60(param_1,extraout_r1_05,piVar1,uVar3);
          return uVar16;
        }
        if ((0xfffffff4ffffffff < uVar16) && (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar2,iVar8);
          uVar4 = extraout_r1_02;
        }
        if ((0xfffffff4 < uStack_64) && (iVar8 = *piVar9, *piVar9 = iVar8 + -1, iVar8 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar9,uVar10);
          uVar4 = extraout_r1_01;
        }
        bVar13 = (int *)0xfffffffe < piVar11;
        piVar11 = (int *)((int)piVar11 + 1);
        uVar6 = uVar6 + bVar13;
      } while (uVar6 != uStack_54 || piVar11 != piStack_58);
    }
    if ((0xfffffff4ffffffff < uVar14) && (iVar12 = *piVar1, *piVar1 = iVar12 + -1, iVar12 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,uVar3);
    }
    if (param_7 == 0) {
      uVar14 = 0x300000000;
    }
    else {
      uVar14 = 0xffffffff;
    }
  }
  else {
joined_r0x0c241564:
    if ((0xfffffff4ffffffff < uVar14) && (iVar12 = *piVar1, *piVar1 = iVar12 + -1, iVar12 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,uVar3);
    }
    uVar14 = 0x600000000;
  }
  return uVar14;
}


