// FUN_0c25d280 @ 0xc25d280  (thumb)

int * FUN_0c25d280(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int *piVar5;
  int *piVar6;
  int *extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int *extraout_r1_04;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 in_stack_ffffff60;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  int *piStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  
  uVar17 = (undefined4)((ulonglong)in_stack_ffffff60 >> 0x20);
  if (param_4 != -1) {
    piVar1 = (int *)FUN_0c226198(param_1,4,0x2cbe2f54);
    return piVar1;
  }
  uVar11 = FUN_0c24bf1c(param_1,&piStack_40);
  iVar7 = (int)(uVar11 >> 0x20);
  piStack_70 = (int *)uVar11;
  if (iVar7 == 6) {
    return piStack_70;
  }
  uVar18 = CONCAT44(0xffffffff,param_3);
  uVar19 = 0;
  uVar12 = FUN_0c223e3c(param_1,iVar7,param_3,0xffffffff,0x82);
  uVar16 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
  iVar3 = (int)(uVar12 >> 0x20);
  piVar1 = (int *)uVar12;
  if (iVar3 == 6) {
    uVar14 = 0x300000000;
    uVar15 = 0x300000000;
    goto LAB_0c25d304;
  }
  if (iVar3 != -1) goto LAB_0c25d2ea;
  uVar8 = (uint)*(ushort *)((int)piVar1 + 6);
  if (uVar8 == 0xd) {
LAB_0c25d406:
    uVar14 = FUN_0c23e5ec(param_1,0xffffffff,*param_6,param_6[1],0,uVar17,uVar18,uVar19);
    uVar16 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
    iVar10 = (int)(uVar14 >> 0x20);
    uVar19 = (undefined4)uVar14;
    if (iVar10 == 6) {
      uVar15 = 0x300000000;
    }
    else {
      uVar15 = FUN_0c223e3c(param_1,iVar10,uVar19,iVar10,0x6c,uVar17,uVar14,0);
      uVar16 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
      piVar6 = (int *)(uVar15 >> 0x20);
      if (piVar6 != (int *)0x6) {
        do {
          while( true ) {
            uStack_50 = uVar16;
            uVar16 = FUN_0c2295b0(param_1,piVar6,uVar19,iVar10,uVar15,&iStack_54);
            iVar4 = (int)(uVar16 >> 0x20);
            if (iVar4 == 6) goto LAB_0c25d304;
            if (iStack_54 != 0) goto LAB_0c25d37e;
            uStack_50 = uVar16;
            uVar16 = FUN_0c21b9d8(param_1,iVar4,piVar1,0xffffffff,param_3,0xffffffff,0x300000000,1,
                                  &uStack_50,2);
            piVar5 = (int *)(uVar16 >> 0x20);
            piVar2 = (int *)uVar16;
            piVar6 = piVar5;
            if (0xfffffff4ffffffff < uStack_50) {
              piVar6 = (int *)(*(int *)uStack_50 + -1);
              *(int *)uStack_50 = (int)piVar6;
              if ((int)piVar6 < 1) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                piVar6 = extraout_r1_04;
              }
            }
            if (piVar5 == (int *)0x6) goto LAB_0c25d542;
            uVar13 = FUN_0c25c9e0(param_1,piVar6,piVar2,piVar5,0x81,2,&piStack_40);
            iVar4 = (int)(uVar13 >> 0x20);
            piVar6 = (int *)uVar13;
            if ((0xfffffff4ffffffff < uVar16) &&
               (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar6,piVar2,piVar5);
            }
            if (uVar13 < 0xfffffff500000000) break;
            iVar9 = *piVar6;
            *piVar6 = iVar9 + -1;
            uVar16 = uStack_50;
            if (iVar9 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar6,piVar6,iVar4);
              piVar6 = extraout_r1_00;
              uVar16 = uStack_50;
            }
          }
          uVar16 = uStack_50;
        } while (iVar4 != 6);
LAB_0c25d542:
        FUN_0c226a98(param_1,piVar6,uVar19,iVar10,1);
        uVar16 = uStack_50;
      }
    }
  }
  else {
    if (uVar8 == 0x29) {
      if (*(char *)(piVar1[8] + 0x10) != '\0') goto LAB_0c25d406;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar8 * 0x18 + 0x10) != 0)
    goto LAB_0c25d406;
LAB_0c25d2ea:
    FUN_0c22687c(param_1,0x2cbe1cf0);
    uVar14 = 0x300000000;
    uVar15 = 0x300000000;
    uVar16 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
  }
LAB_0c25d304:
  uStack_48 = *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80);
  *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80) = 0x200000000;
  uStack_50 = uVar16;
  uVar13 = FUN_0c21b9d8(param_1,&uStack_48,piStack_38,uStack_34,0x300000000,0x300000000,1,&uStack_48
                        ,2);
  iVar10 = (int)(uVar13 >> 0x20);
  piVar6 = (int *)uVar13;
  iVar4 = iVar10;
  if (0xfffffff4 < uStack_48._4_4_) {
    iVar4 = *(int *)uStack_48 + -1;
    *(int *)uStack_48 = iVar4;
    if (iVar4 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      iVar4 = extraout_r1_03;
    }
  }
  if (iVar10 == 6) {
    if ((0xfffffff4ffffffff < uVar11) &&
       (iVar10 = *piStack_70, *piStack_70 = iVar10 + -1, iVar10 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piStack_70,iVar7);
    }
    iVar4 = 0;
    piStack_70 = (int *)0x0;
    uVar16 = uStack_50;
  }
  else {
    uVar16 = uStack_50;
    if ((0xfffffff4ffffffff < uVar13) && (iVar7 = *piVar6, *piVar6 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar6,iVar10);
      iVar4 = extraout_r1;
      uVar16 = uStack_50;
    }
  }
  uStack_50 = uVar16;
  if (0xfffffff4ffffffff < uVar12) {
LAB_0c25d37e:
    iVar7 = *piVar1;
    *piVar1 = iVar7 + -1;
    uStack_50 = uVar16;
    if (iVar7 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar3);
      iVar4 = extraout_r1_02;
    }
  }
  uStack_68 = (undefined4)(uVar15 >> 0x20);
  piStack_64 = (int *)uVar15;
  uStack_60 = (undefined4)(uVar14 >> 0x20);
  piVar1 = (int *)uVar14;
  if ((0xfffffff4ffffffff < uVar15) &&
     (iVar7 = *piStack_64, *piStack_64 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piStack_64,uStack_68);
    iVar4 = extraout_r1_01;
  }
  if ((0xfffffff4ffffffff < uVar14) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,uStack_60);
  }
  if ((0xfffffff4 < uStack_3c) && (iVar7 = *piStack_40, *piStack_40 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  if ((0xfffffff4 < uStack_34) && (iVar7 = *piStack_38, *piStack_38 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  return piStack_70;
}


