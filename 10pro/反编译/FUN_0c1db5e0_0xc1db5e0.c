// FUN_0c1db5e0 @ 0xc1db5e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c1db5e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 in_stack_ffffff70;
  undefined4 uVar11;
  int *piStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffff70 >> 0x20);
  puVar1 = (undefined8 *)FUN_0c1cfd74(param_1,&piStack_68,param_3,param_4,0x43);
  if (puVar1 != (undefined8 *)0x0) {
    if (uStack_64 == 3) {
      piVar3 = (int *)FUN_0c1c7794(param_1,0,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4),
                                   param_5,uVar11,param_7,param_8,0);
      return piVar3;
    }
    uVar8 = sItJ(param_1,param_5);
    iVar7 = (int)(uVar8 >> 0x20);
    piVar3 = (int *)uVar8;
    if (iVar7 == 6) {
      if ((0xfffffff4 < uStack_64) &&
         (iVar7 = *piStack_68, *piStack_68 = iVar7 + -1, iVar7 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piStack_68,uStack_64);
      }
    }
    else {
      uStack_60 = *puVar1;
      uStack_50 = param_7;
      uStack_4c = param_8;
      uStack_58 = uVar8;
      uVar9 = FUN_0c1bf0a8(param_1,3,piStack_68,uStack_64,puVar1[1],0x300000000,3,&uStack_60,2);
      iVar4 = (int)(uVar9 >> 0x20);
      piVar2 = (int *)uVar9;
      iVar5 = iVar4;
      if ((0xfffffff4 < uStack_64) &&
         (iVar6 = *piStack_68, *piStack_68 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piStack_68,uStack_64);
        iVar5 = extraout_r1;
      }
      if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar3,iVar7);
      }
      if (iVar4 != 6) {
        uVar10 = FUN_0c1dab70(param_1,auStack_48,*(undefined4 *)puVar1,param_5);
        if (-1 < (int)uVar10) {
          if ((int)uVar10 == 0) {
            return piVar2;
          }
          if ((auStack_48[0] & 0x13) == 0) {
            iVar7 = FUN_0c1b9850(param_1,(int)((ulonglong)uVar10 >> 0x20),uStack_40,uStack_3c,uVar9)
            ;
            if (iVar7 == 0) goto LAB_0c1db748;
          }
          else if ((((auStack_48[0] & 0x11) == 0x10) && (iStack_34 == 3)) && (iVar4 != 3)) {
LAB_0c1db748:
            FUN_0c1b8b74(param_1,auStack_48);
            if ((0xfffffff4ffffffff < uVar9) &&
               (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar2,iVar4);
            }
            piVar3 = (int *)ActResBP(param_1,_FUN_0c1db788);
            return piVar3;
          }
          FUN_0c1b8b74(param_1,auStack_48);
          return piVar2;
        }
      }
    }
  }
  return (int *)0x0;
}


