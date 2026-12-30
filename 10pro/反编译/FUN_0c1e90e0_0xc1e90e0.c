// FUN_0c1e90e0 @ 0xc1e90e0  (thumb)

undefined4
FUN_0c1e90e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,int *param_7,uint param_8,int *param_9,uint param_10,int *param_11,
            uint param_12,uint param_13)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 in_stack_ffffff38;
  int *piStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  uint auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffff38 >> 0x20);
  piVar2 = (int *)FUN_0c1cfd74(param_1,&piStack_68,param_3,param_4,0x67);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  if (uStack_64 == 3) {
    uVar6 = FUN_0c1c86a8(param_1,param_5,*piVar2,piVar2[1],param_5,uVar6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13);
    return uVar6;
  }
  uVar10 = sItJ(param_1,param_5);
  iVar9 = (int)(uVar10 >> 0x20);
  piVar3 = (int *)uVar10;
  iVar5 = iVar9;
  if (iVar9 == 6) {
LAB_0c1e93c0:
    if ((0xfffffff4 < uStack_64) && (iVar9 = *piStack_68, *piStack_68 = iVar9 + -1, iVar9 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piStack_68,uStack_64);
    }
    return 0xffffffff;
  }
  uVar11 = FUN_0c1e167c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar5 = (int)(uVar11 >> 0x20);
  piVar4 = (int *)uVar11;
  if (iVar5 == 6) {
    iVar5 = 6;
    if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar3,iVar9);
      iVar5 = extraout_r1_04;
    }
    goto LAB_0c1e93c0;
  }
  iVar8 = iVar5;
  if ((param_13 & 0x800) != 0) {
    if (0xfffffff4 < param_10) {
      *param_9 = *param_9 + 1;
    }
    FUN_0c1c8f68(param_1,iVar5,piVar4,iVar5,0x43,uVar6,param_9,param_10,7);
    iVar8 = extraout_r1;
  }
  if ((param_13 & 0x1000) != 0) {
    if (0xfffffff4 < param_12) {
      *param_11 = *param_11 + 1;
    }
    FUN_0c1c8f68(param_1,iVar8,piVar4,iVar5,0x44,uVar6,param_11,param_12,7);
    iVar8 = extraout_r1_00;
  }
  if ((param_13 & 0x2000) != 0) {
    if (0xfffffff4 < param_8) {
      *param_7 = *param_7 + 1;
    }
    FUN_0c1c8f68(param_1,iVar8,piVar4,iVar5,0x42,uVar6,param_7,param_8,7);
    iVar8 = extraout_r1_01;
  }
  if ((param_13 & 0x200) != 0) {
    FUN_0c1c86a8(param_1,iVar8,piVar4,iVar5,0x40,uVar6,(int)(param_13 << 0x1e) < 0,1,0x300000000,
                 0x300000000,0x2707);
    iVar8 = extraout_r1_02;
  }
  if ((int)(param_13 << 0x15) < 0) {
    FUN_0c1c86a8(param_1,param_13 << 0x1d,piVar4,iVar5,0x41,uVar6,(int)(param_13 << 0x1d) < 0,1,
                 0x300000000,0x300000000,0x2707);
    iVar8 = extraout_r1_03;
  }
  if ((int)(param_13 << 0x17) < 0) {
    FUN_0c1c86a8(param_1,iVar8,piVar4,iVar5,0x3f,uVar6,param_13 & 1,1,0x300000000,0x300000000,0x2707
                );
  }
  uStack_60 = *(undefined8 *)piVar2;
  uStack_58 = uVar10;
  uStack_50 = uVar11;
  uVar12 = FUN_0c1bf0a8(param_1,iVar9,piStack_68,uStack_64,*(undefined8 *)(piVar2 + 2),0x300000000,3
                        ,&uStack_60,2);
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  uVar6 = (undefined4)uVar12;
  if ((0xfffffff4 < uStack_64) && (iVar7 = *piStack_68, *piStack_68 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piStack_68,uStack_64);
  }
  if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar3,iVar9);
  }
  if ((0xfffffff4ffffffff < uVar11) && (iVar9 = *piVar4, *piVar4 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar4,iVar5);
  }
  if (iVar8 == 6) {
    return 0xffffffff;
  }
  iVar5 = FUN_0c1b9610(param_1,uVar6,uVar6,iVar8);
  if (iVar5 == 0) {
    if ((param_13 & 0x4000) != 0) {
      ActResBP(param_1,0x2cb3b7a8);
      return 0xffffffff;
    }
    return 0;
  }
  iVar9 = *piVar2;
  iVar5 = FUN_0c1dab70(param_1,auStack_48,iVar9,param_5);
  uVar1 = auStack_48[0];
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  if (iVar5 == 0) {
    if (((int)((uint)*(byte *)(iVar9 + 5) << 0x1f) < 0) && ((param_13 & 0x101) != 0x100)) {
      return 1;
    }
    goto LAB_0c1e93ec;
  }
  uVar12 = FUN_0c1b4114(auStack_48[0],param_13);
  if (((int)uVar12 != 0) && ((-1 < (int)(uVar1 << 0x1f) || ((param_13 & 0x101) != 0x100)))) {
    if ((param_13 & 0x1800) == 0) {
      if ((param_13 & 0x2000) != 0) {
        if ((uVar1 & 3) == 2) {
          if (-1 < (int)(param_13 << 0x1e)) goto LAB_0c1e93e2;
        }
        else if ((uVar1 & 3) == 0) {
          iVar5 = FUN_0c1b9850(param_1,uStack_3c,param_7,param_8,uStack_40,uStack_3c);
          goto joined_r0x0c1e9476;
        }
      }
    }
    else if ((uVar1 & 0x11) == 0x10) {
      if ((param_13 & 0x800) != 0) {
        iVar5 = FUN_0c1b9850(param_1,(int)((ulonglong)uVar12 >> 0x20),param_9,param_10,uStack_38,
                             uStack_34);
        if (iVar5 == 0) goto LAB_0c1e93e2;
      }
      if ((param_13 & 0x1000) != 0) {
        iVar5 = FUN_0c1b9850(param_1,uStack_2c,param_11,param_12,uStack_30,uStack_2c);
joined_r0x0c1e9476:
        if (iVar5 == 0) goto LAB_0c1e93e2;
      }
    }
    if (((param_13 & 0x200) == 0) || ((auStack_48[0] & 0x13) != 2)) {
      FUN_0c1b8b74(param_1,auStack_48);
      return 1;
    }
  }
LAB_0c1e93e2:
  FUN_0c1b8b74(param_1,auStack_48);
LAB_0c1e93ec:
  ActResBP(param_1,0x2cb3b7c8);
  return 0xffffffff;
}


