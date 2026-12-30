// FUN_0c2006b8 @ 0xc2006b8  (thumb)

ulonglong FUN_0c2006b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int *piVar6;
  int *piVar7;
  int *extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int *extraout_r1_04;
  int extraout_r1_05;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 in_stack_ffffff60;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_5c;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  
  uVar18 = (undefined4)((ulonglong)in_stack_ffffff60 >> 0x20);
  if (param_4 != -1) {
    uVar12 = ActResBP(param_1,0x2cb3bc8c);
    return uVar12;
  }
  uVar12 = FUN_0c1f4c34(param_1,&piStack_40);
  iVar8 = (int)(uVar12 >> 0x20);
  piVar1 = (int *)uVar12;
  if (iVar8 == 6) {
    return uVar12;
  }
  uVar19 = CONCAT44(0xffffffff,param_3);
  uVar20 = 0;
  uVar13 = FUN_0c1c7794(param_1,iVar8,param_3,0xffffffff,0x82);
  uVar17 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
  iVar4 = (int)(uVar13 >> 0x20);
  piVar2 = (int *)uVar13;
  if (iVar4 == 6) {
    uVar15 = 0x300000000;
    uVar16 = 0x300000000;
    goto LAB_0c20073a;
  }
  if (iVar4 != -1) goto LAB_0c200722;
  uVar9 = (uint)*(ushort *)((int)piVar2 + 6);
  if (uVar9 == 0xd) {
LAB_0c200836:
    uVar15 = FUN_0c1e3838(param_1,0xffffffff,*param_6,param_6[1],0,uVar18,uVar19,uVar20);
    uVar17 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
    iVar11 = (int)(uVar15 >> 0x20);
    uVar20 = (undefined4)uVar15;
    if (iVar11 == 6) {
      uVar16 = 0x300000000;
    }
    else {
      uVar16 = FUN_0c1c7794(param_1,iVar11,uVar20,iVar11,0x6c,uVar18,uVar15,0);
      uVar17 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
      piVar7 = (int *)(uVar16 >> 0x20);
      if (piVar7 != (int *)0x6) {
        do {
          while( true ) {
            uStack_50 = uVar17;
            uVar17 = FUN_0c1ccf80(param_1,piVar7,uVar20,iVar11,uVar16,&iStack_54);
            iVar5 = (int)(uVar17 >> 0x20);
            if (iVar5 == 6) goto LAB_0c20073a;
            if (iStack_54 != 0) goto LAB_0c2007b4;
            uStack_50 = uVar17;
            uVar17 = FUN_0c1bf0a8(param_1,iVar5,piVar2,0xffffffff,param_3,0xffffffff,0x300000000,1,
                                  &uStack_50,2);
            piVar6 = (int *)(uVar17 >> 0x20);
            piVar3 = (int *)uVar17;
            piVar7 = piVar6;
            if (0xfffffff4ffffffff < uStack_50) {
              piVar7 = (int *)(*(int *)uStack_50 + -1);
              *(int *)uStack_50 = (int)piVar7;
              if ((int)piVar7 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
                piVar7 = extraout_r1_04;
              }
            }
            if (piVar6 == (int *)0x6) goto LAB_0c200970;
            uVar14 = FUN_0c1ffe60(param_1,piVar7,piVar3,piVar6,0x81,2,&piStack_40);
            iVar5 = (int)(uVar14 >> 0x20);
            piVar7 = (int *)uVar14;
            if ((0xfffffff4ffffffff < uVar17) &&
               (iVar10 = *piVar3, *piVar3 = iVar10 + -1, iVar10 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar7,piVar3,piVar6);
            }
            if (uVar14 < 0xfffffff500000000) break;
            iVar10 = *piVar7;
            *piVar7 = iVar10 + -1;
            uVar17 = uStack_50;
            if (iVar10 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar7,piVar7,iVar5);
              piVar7 = extraout_r1_00;
              uVar17 = uStack_50;
            }
          }
          uVar17 = uStack_50;
        } while (iVar5 != 6);
LAB_0c200970:
        FUN_0c1ca420(param_1,piVar7,uVar20,iVar11,1);
        uVar17 = uStack_50;
      }
    }
  }
  else {
    if (uVar9 == 0x29) {
      if (*(char *)(piVar2[8] + 0x10) != '\0') goto LAB_0c200836;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar9 * 0x18 + 0x10) != 0)
    goto LAB_0c200836;
LAB_0c200722:
    ActResBP(param_1,0x2cb3a944);
    uVar15 = 0x300000000;
    uVar16 = 0x300000000;
    uVar17 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
  }
LAB_0c20073a:
  uStack_48 = *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80);
  *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80) = 0x200000000;
  uStack_50 = uVar17;
  uVar14 = FUN_0c1bf0a8(param_1,&uStack_48,piStack_38,uStack_34,0x300000000,0x300000000,1,&uStack_48
                        ,2);
  iVar11 = (int)(uVar14 >> 0x20);
  piVar7 = (int *)uVar14;
  iVar5 = iVar11;
  if (0xfffffff4 < uStack_48._4_4_) {
    iVar5 = *(int *)uStack_48 + -1;
    *(int *)uStack_48 = iVar5;
    if (iVar5 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      iVar5 = extraout_r1_03;
    }
  }
  if (iVar11 == 6) {
    if ((0xfffffff4ffffffff < uVar12) && (iVar11 = *piVar1, *piVar1 = iVar11 + -1, iVar11 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,iVar8);
      iVar5 = extraout_r1_05;
    }
    uVar12 = 0x600000000;
    uVar17 = uStack_50;
  }
  else {
    uVar17 = uStack_50;
    if ((0xfffffff4ffffffff < uVar14) && (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar7,iVar11);
      iVar5 = extraout_r1;
      uVar17 = uStack_50;
    }
  }
  uStack_50 = uVar17;
  if (0xfffffff4ffffffff < uVar13) {
LAB_0c2007b4:
    iVar8 = *piVar2;
    *piVar2 = iVar8 + -1;
    uStack_50 = uVar17;
    if (iVar8 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar2,iVar4);
      iVar5 = extraout_r1_02;
    }
  }
  uStack_64 = (undefined4)(uVar15 >> 0x20);
  piStack_5c = (int *)uVar15;
  uStack_6c = (undefined4)(uVar16 >> 0x20);
  piStack_68 = (int *)uVar16;
  if ((0xfffffff4ffffffff < uVar16) &&
     (iVar8 = *piStack_68, *piStack_68 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piStack_68,uStack_6c);
    iVar5 = extraout_r1_01;
  }
  if ((0xfffffff4ffffffff < uVar15) &&
     (iVar8 = *piStack_5c, *piStack_5c = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piStack_5c,uStack_64);
  }
  if ((0xfffffff4 < uStack_3c) && (iVar8 = *piStack_40, *piStack_40 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  if ((0xfffffff4 < uStack_34) && (iVar8 = *piStack_38, *piStack_38 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  return uVar12;
}


