// FUN_0c1db788 @ 0xc1db788  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1db788(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  int *piStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  ulonglong uStack_58;
  uint auStack_50 [9];
  
  piVar1 = (int *)FUN_0c1cfd74(param_1,&piStack_68,param_3,param_4,0x65);
  if (piVar1 != (int *)0x0) {
    if (uStack_64 == 3) {
      iVar3 = FUN_0c1ce93c(param_1,param_3,*piVar1,piVar1[1],param_3);
      return iVar3;
    }
    uVar7 = sItJ(param_1,param_3);
    iVar3 = (int)(uVar7 >> 0x20);
    piVar2 = (int *)uVar7;
    if (iVar3 == 6) {
      if ((0xfffffff4 < uStack_64) &&
         (iVar3 = *piStack_68, *piStack_68 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piStack_68,uStack_64);
      }
    }
    else {
      uStack_60 = *(undefined8 *)piVar1;
      uStack_58 = uVar7;
      uVar8 = FUN_0c1bf0a8(param_1,piVar2,piStack_68,uStack_64,piVar1[2],piVar1[3],0,3,2,&uStack_60,
                           2);
      iVar4 = (int)((ulonglong)uVar8 >> 0x20);
      iVar6 = iVar4;
      if ((0xfffffff4 < uStack_64) &&
         (iVar5 = *piStack_68, *piStack_68 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piStack_68,uStack_64);
        iVar6 = extraout_r1_00;
      }
      if ((0xfffffff4ffffffff < uVar7) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar6,piVar2,iVar3);
        iVar6 = extraout_r1;
      }
      if (iVar4 != 6) {
        iVar3 = FUN_0c1b9610(param_1,iVar6,(int)uVar8,iVar4);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar6 = *piVar1;
        iVar3 = FUN_0c1dab70(param_1,auStack_50,iVar6,param_3);
        if (-1 < iVar3) {
          if (iVar3 == 0) {
            return 0;
          }
          FUN_0c1b8b74(param_1,auStack_50);
          if (((auStack_50[0] & 1) != 0) && ((int)((uint)*(byte *)(iVar6 + 5) << 0x1f) < 0)) {
            return 0;
          }
          ActResBP(param_1,_FUN_0c1db8e0);
        }
      }
    }
  }
  return -1;
}


