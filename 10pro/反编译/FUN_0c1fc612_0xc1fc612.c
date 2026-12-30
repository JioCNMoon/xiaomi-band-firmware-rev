// FUN_0c1fc612 @ 0xc1fc612  (thumb)

int FUN_0c1fc612(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int *param_7,uint param_8,undefined4 param_9,
                undefined4 param_10,uint param_11)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 in_stack_ffffff60;
  undefined4 uVar10;
  int *piStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  ulonglong uStack_60;
  int *piStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_2c;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffff60 >> 0x20);
  puVar1 = (undefined8 *)FUN_0c1cfd74(param_1,&piStack_70,param_3,param_4,param_2);
  if (puVar1 != (undefined8 *)0x0) {
    if (uStack_6c == 3) {
      uVar5 = *(undefined4 *)puVar1;
      uVar7 = *(undefined4 *)((int)puVar1 + 4);
      if (0xfffffff4 < param_8) {
        *param_7 = *param_7 + 1;
      }
      iVar3 = FUN_0c1fbe18(param_1,param_5,uVar5,uVar7,param_5,uVar10,param_7,param_8,param_9,
                           param_10,param_11);
      return iVar3;
    }
    uVar8 = sItJ(param_1,param_5);
    iVar3 = (int)(uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    if (iVar3 == 6) {
      if ((0xfffffff4 < uStack_6c) &&
         (iVar3 = *piStack_70, *piStack_70 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piStack_70,uStack_6c);
      }
    }
    else {
      uStack_68 = *puVar1;
      uStack_50 = param_9;
      uStack_4c = param_10;
      piStack_58 = param_7;
      uStack_54 = param_8;
      uStack_60 = uVar8;
      uVar9 = FUN_0c1bf0a8(param_1,param_8,piStack_70,uStack_6c,puVar1[1],0x300000000,4,&uStack_68,2
                          );
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      uVar10 = (undefined4)uVar9;
      if ((0xfffffff4 < uStack_6c) &&
         (iVar6 = *piStack_70, *piStack_70 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_70,uStack_6c);
      }
      if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piVar2,iVar3);
      }
      if (iVar4 != 6) {
        iVar3 = FUN_0c1b9610(param_1,uVar10,uVar10,iVar4);
        if (iVar3 == 0) {
          if (-1 < (int)(param_11 << 0x11)) {
            if ((param_11 & 0x8000) == 0) {
              return 0;
            }
            iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
            if (iVar3 == 0) {
              return 0;
            }
            if ((*(uint *)(iVar3 + 0x28) & 1) == 0) {
              return 0;
            }
          }
          ActResBP(param_1,0x2cb3bcc8);
        }
        else {
          uVar9 = FUN_0c1dab70(param_1,auStack_48,*(undefined4 *)puVar1,param_5);
          if (-1 < (int)uVar9) {
            if ((int)uVar9 == 0) {
              return iVar3;
            }
            if ((auStack_48[0] & 0x13) == 0) {
              iVar4 = FUN_0c1b9850(param_1,(int)((ulonglong)uVar9 >> 0x20),uStack_40,uStack_3c,
                                   param_7,param_8);
              if (iVar4 != 0) goto LAB_0c1fc78a;
            }
            else if (((auStack_48[0] & 0x11) != 0x10) || (iStack_2c != 3)) {
LAB_0c1fc78a:
              FUN_0c1b8b74(param_1,auStack_48);
              return iVar3;
            }
            FUN_0c1b8b74(param_1,auStack_48);
            ActResBP(param_1,0x2cb3bcb0);
          }
        }
      }
    }
  }
  return -1;
}


