// FUN_0c936250 @ 0xc936250  (thumb)

/* WARNING: Instruction at (ram,0x0c93648e) overlaps instruction at (ram,0x0c93648c)
    */
/* WARNING: Removing unreachable block (ram,0x0c93630a) */

undefined4 FUN_0c936250(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int *piVar7;
  int *piVar8;
  undefined8 extraout_d7;
  undefined8 unaff_d9;
  undefined8 in_d16;
  undefined8 uVar9;
  int aiStack_50 [2];
  uint uStack_48;
  undefined8 uStack_38;
  int iStack_30;
  
  if (param_3 != 0) {
    uRam2011b384 = 1;
    if (cRam2011b3c0 != '\0') {
      FUN_0ca6c144(1,0x2011b390,&UNK_0c9366cd,0);
    }
    if ((*(char *)(param_3 + 0x90) == '\x02') && (cRam2011b385 != '\0')) {
      FUN_0ca6c144(1,param_3 + 0x18,&UNK_0c9365e9,param_3);
      return 0;
    }
    return 0;
  }
  uVar9 = FUN_0ca3dfe4(0x2cce1d14,0x213);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 != 0) {
    iVar2 = 0x11;
    if (unaff_r4 == 0) {
      PolynomialMultiply(unaff_d9,in_d16,1);
    }
    else {
      iVar2 = 0x11;
      if (unaff_r5 != 0) {
        *(int *)(unaff_r5 + 0x5c) = iVar4;
        *(int *)(iVar4 + 0x6c) = unaff_r5;
        uVar5 = uRam2011b388;
        uVar6 = param_3 >> 0x12;
        iStack_30 = param_3 + 4;
        piVar7 = (int *)&uStack_38;
        piVar8 = (int *)&uStack_38;
        if (uRam2011b388 == 0) {
          FUN_0ca3dfe4(0x2cce1d14,0x2ed);
          iVar4 = unaff_r5;
          if (uVar6 * 0x800000 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = uVar6 * 0x800000 - 1;
            uVar3 = 0x11;
            piVar7 = (int *)&uStack_38;
            uVar9 = extraout_d7;
            iRam00000008 = extraout_r1;
            if ((uVar6 == 0) ||
               (uVar3 = 0x11, iVar4 = extraout_r1, uVar6 = uVar5 >> 0x12, piVar7 = (int *)&uStack_38
               , unaff_r5 == 0)) goto LAB_0c936474;
            *(int *)(unaff_r5 + 0x5c) = extraout_r1;
            uVar6 = uVar5 + 4;
            if (uVar5 >> 0x12 == 4) {
LAB_0c936484:
              *piVar8 = unaff_r5;
              FUN_0ca4ef40(6,0,0x2cce1f74,0x2cc40378);
              FUN_0ca6c348(1,uVar6 + 0x30);
              FUN_0ca6c348(1,uVar6 + 0x48);
              piVar8[0] = 0;
              piVar8[1] = 0;
              FUN_0ca6c144(1,uVar6 + 0x30,&UNK_0c936d65,uVar6);
              return 0;
            }
            piVar8 = aiStack_50;
            piVar7 = aiStack_50;
            uStack_48 = uVar6;
            if (cRam2011b385 == '\0') {
              uVar3 = 0x2cc40378;
              if (uVar5 == 0) {
                uVar3 = 0x2cc76404;
              }
              FUN_0ca4ef40(3,0,0x2cce1f4c,uVar3);
              return 0xfffffff0;
            }
            uVar6 = 0x11;
            unaff_r5 = iRam000000a5;
            if (uVar5 != 0) goto LAB_0c936484;
            aiStack_50[0] = iRam000000a5;
            FUN_0ca4ef40(6,0,0x2cce1f74,0x2cc76404);
            FUN_0ca6c348(1,0x41);
            FUN_0ca6c348(1,0x59);
            iVar4 = 0x59;
          }
          uVar9 = 0;
          uVar3 = 1;
LAB_0c936474:
          *(undefined8 *)piVar7 = uVar9;
          FUN_0ca6c144(uVar3,iVar4,&UNK_0c936a8d,uVar6);
          return 0;
        }
        if (iVar4 == 0) {
          if ((param_3 & 0x780) == 0) {
            if ((uint)((iRam2011b3d4 + iRam2011b3dc) - iRam2011b3d8) < 0x11) {
              uStack_38 = CONCAT44(uStack_38._4_4_,0x11);
              FUN_0ca4ef40(4,0,0x2cce1edc);
            }
            uVar1 = FUN_0ca42170(0x2011b3d0,uRam2011b3cc,0x11);
            if (uVar1 < 0x11) {
              uStack_38 = CONCAT44(uStack_38._4_4_,0x11);
              FUN_0ca4ef40(4,0,0x2cce1f18);
            }
            uRam2011b384 = 1;
            if ((*(char *)(uVar5 + 0x90) == '\x02') && (cRam2011b385 != '\0')) {
              uStack_38 = 0;
              FUN_0ca6c144(1,uRam2011b388 + 0x18,&UNK_0c9365e9);
            }
          }
          else {
            uStack_38 = CONCAT44(uStack_38._4_4_,param_3);
            FUN_0ca4ef40(3,0,0x2cce1ea0,0x11);
          }
        }
        else {
          uStack_38 = CONCAT44(uStack_38._4_4_,0x11);
          FUN_0ca4ef40(3,0,0x2cce1e64,iVar4);
        }
        if ((uRam2011b388 != 0) && (0 < *(int *)(uRam2011b388 + 0x94))) {
          FUN_0ca6c348(1,0x2011b3a8);
          uStack_38 = 0x5dc;
          FUN_0ca6c144(1,0x2011b3a8,0xc9360b1,0);
        }
        unaff_r5 = 0x2011b3c4;
        iVar2 = *(int *)(uVar5 + 0x10);
      }
    }
    uVar9 = CONCAT44(*(undefined4 *)(iVar2 + 8),iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x0c93634a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)((int)((ulonglong)uVar9 >> 0x20) + 0x10))
                    (*(undefined4 *)((int)uVar9 + 4),*(undefined4 *)(unaff_r5 + 8));
  return uVar3;
}


