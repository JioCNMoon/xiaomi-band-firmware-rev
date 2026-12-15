// FUN_0c9362e8 @ 0xc9362e8  (thumb)

/* WARNING: Instruction at (ram,0x0c93648e) overlaps instruction at (ram,0x0c93648c)
    */

undefined4 FUN_0c9362e8(uint param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  int *piVar6;
  int *piVar7;
  undefined8 extraout_d7;
  undefined8 uVar8;
  int aiStack_38 [2];
  uint uStack_30;
  undefined8 uStack_20;
  
  uVar4 = uRam2011b388;
  piVar6 = (int *)&uStack_20;
  piVar7 = (int *)&uStack_20;
  if (uRam2011b388 == 0) {
    FUN_0ca3dfe4(0x2cce1d14,0x2ed);
    iVar2 = unaff_r5;
    if (param_4 * 0x800000 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = param_4 * 0x800000 - 1;
      uVar3 = 0x11;
      piVar6 = (int *)&uStack_20;
      uVar8 = extraout_d7;
      iRam00000008 = extraout_r1;
      if ((uVar5 == 0) ||
         (uVar3 = 0x11, iVar2 = extraout_r1, uVar5 = uVar4 >> 0x12, piVar6 = (int *)&uStack_20,
         unaff_r5 == 0)) goto LAB_0c936474;
      *(int *)(unaff_r5 + 0x5c) = extraout_r1;
      uVar5 = uVar4 + 4;
      if (uVar4 >> 0x12 == 4) {
LAB_0c936484:
        *piVar7 = unaff_r5;
        FUN_0ca4ef40(6,0,0x2cce1f74,0x2cc40378);
        FUN_0ca6c348(1,uVar5 + 0x30);
        FUN_0ca6c348(1,uVar5 + 0x48);
        piVar7[0] = 0;
        piVar7[1] = 0;
        FUN_0ca6c144(1,uVar5 + 0x30,&UNK_0c936d65,uVar5);
        return 0;
      }
      piVar7 = aiStack_38;
      piVar6 = aiStack_38;
      uStack_30 = uVar5;
      if (cRam2011b385 == '\0') {
        uVar3 = 0x2cc40378;
        if (uVar4 == 0) {
          uVar3 = 0x2cc76404;
        }
        FUN_0ca4ef40(3,0,0x2cce1f4c,uVar3);
        return 0xfffffff0;
      }
      uVar5 = 0x11;
      unaff_r5 = iRam000000a5;
      if (uVar4 != 0) goto LAB_0c936484;
      aiStack_38[0] = iRam000000a5;
      FUN_0ca4ef40(6,0,0x2cce1f74,0x2cc76404);
      FUN_0ca6c348(1,0x41);
      FUN_0ca6c348(1,0x59);
      iVar2 = 0x59;
    }
    uVar8 = 0;
    uVar3 = 1;
LAB_0c936474:
    *(undefined8 *)piVar6 = uVar8;
    FUN_0ca6c144(uVar3,iVar2,&UNK_0c936a8d,uVar5);
    return 0;
  }
  if (param_2 == 0) {
    if ((param_3 & 0x780) != 0) {
      uStack_20 = CONCAT44(uStack_20._4_4_,param_3);
      FUN_0ca4ef40(3,0,0x2cce1ea0,param_1);
      goto LAB_0c93635c;
    }
    if (param_1 != 0) {
      if ((uint)((iRam2011b3d4 + iRam2011b3dc) - iRam2011b3d8) < param_1) {
        uStack_20 = CONCAT44(uStack_20._4_4_,param_1);
        FUN_0ca4ef40(4,0,0x2cce1edc);
      }
      uVar1 = FUN_0ca42170(0x2011b3d0,uRam2011b3cc,param_1);
      if (uVar1 < param_1) {
        uStack_20 = CONCAT44(uStack_20._4_4_,param_1);
        FUN_0ca4ef40(4,0,0x2cce1f18);
      }
      uRam2011b384 = 1;
      if ((*(char *)(uVar4 + 0x90) == '\x02') && (cRam2011b385 != '\0')) {
        uStack_20 = 0;
        FUN_0ca6c144(1,uRam2011b388 + 0x18,&UNK_0c9365e9);
      }
      goto LAB_0c93635c;
    }
  }
  else {
    uStack_20 = CONCAT44(uStack_20._4_4_,param_1);
    FUN_0ca4ef40(3,0,0x2cce1e64,param_2);
LAB_0c93635c:
    if (uRam2011b388 == 0) goto LAB_0c936330_2;
  }
  if (0 < *(int *)(uRam2011b388 + 0x94)) {
    FUN_0ca6c348(1,0x2011b3a8);
    uStack_20 = 0x5dc;
    FUN_0ca6c144(1,0x2011b3a8,0xc9360b1,0);
  }
LAB_0c936330_2:
  iVar2 = *(int *)(uVar4 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0c93634a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x10))(*(undefined4 *)(iVar2 + 4),uRam2011b3cc,0xfff,0)
  ;
  return uVar3;
}


