// FUN_0ca37290 @ 0xca37290  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0ca37290(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bStack_a9;
  undefined1 auStack_a8 [28];
  undefined1 auStack_8c [104];
  
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar4 = 0x1c;
    uVar3 = 0x1c;
    uVar5 = 0x1c;
    uVar6 = uVar3;
    if (-1 < iRam200ee68c << 0x11) goto LAB_0ca372b2;
LAB_0ca372f4:
    FUN_0ca4ef40(6,0,_FUN_0ca37490,param_2,param_3,param_4);
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) goto LAB_0ca372bc;
LAB_0ca37310:
    if (param_3 == 0) {
      param_3 = FUN_0ca2f9f8(param_1);
      if (*(int *)(param_1 + 4) == 0) {
        iVar2 = 1;
        goto LAB_0ca372bc;
      }
      iVar2 = (**(code **)(param_1 + 0x8c))
                        (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),0,0,&bStack_a9);
      if (iVar2 == 0) goto LAB_0ca372d4;
      if (*(int *)(param_1 + 4) == 0) {
        if (param_4 != 0) {
          iVar2 = 1;
          goto LAB_0ca373be;
        }
      }
      else if (param_4 != 0) {
        iVar2 = 1;
        goto LAB_0ca37346;
      }
LAB_0ca37430:
      FUN_0ca2fa90(param_1,param_3);
      goto LAB_0ca37380;
    }
    iVar2 = (**(code **)(param_1 + 0x8c))
                      (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),0,0,&bStack_a9);
    if (iVar2 == 0) {
      return false;
    }
    if (*(int *)(param_1 + 4) != 0) {
      if (param_4 == 0) goto LAB_0ca37380;
      iVar2 = 0;
      goto LAB_0ca37346;
    }
    iVar2 = 0;
    if (param_4 == 0) goto LAB_0ca37380;
LAB_0ca373be:
    func_0x0cbbb388(auStack_a8,auStack_8c,uVar3);
    FUN_0ca36490(param_1,param_4,auStack_a8,*(int *)(param_1 + 0x38) == 0);
joined_r0x0ca373e2:
    if (iVar2 != 0) {
      FUN_0ca2fa90(param_1,param_3);
    }
    if (bStack_a9 == 3) {
      *(undefined1 *)(param_4 + 0x10) = 3;
      *(int *)(param_1 + 0xe84) = *(int *)(param_1 + 0xe84) + 1;
    }
    else if (bStack_a9 == 2) {
      if (*(byte *)(param_4 + 0x10) < 2) {
        *(undefined1 *)(param_4 + 0x10) = 2;
      }
      *(int *)(param_1 + 0xe80) = *(int *)(param_1 + 0xe80) + 1;
    }
LAB_0ca37380:
    return bStack_a9 < 3;
  }
  uVar3 = 0x10;
  uVar5 = 0x10;
  uVar4 = uVar3;
  uVar6 = uVar5;
  if (iRam200ee68c << 0x11 < 0) goto LAB_0ca372f4;
LAB_0ca372b2:
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = uVar4;
  uVar5 = uVar6;
  if (iVar2 != 0) goto LAB_0ca37310;
LAB_0ca372bc:
  if (param_3 == 0) {
    if (param_4 == 0) {
      FUN_0ca2d04c(_FUN_0ca3748c,100);
    }
    else {
LAB_0ca37394:
      iVar1 = (**(code **)(param_1 + 0x8c))
                        (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),auStack_8c,uVar5,
                         &bStack_a9);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 4) == 0) goto LAB_0ca373be;
LAB_0ca37346:
        FUN_0ca36398(param_1,param_4,*(int *)(param_1 + 200) + param_3);
        goto joined_r0x0ca373e2;
      }
    }
  }
  else {
    if (param_4 != 0) goto LAB_0ca37394;
    iVar1 = (**(code **)(param_1 + 0x8c))
                      (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),0,0,&bStack_a9);
    if (iVar1 != 0) {
      if (iVar2 == 0) goto LAB_0ca37380;
      goto LAB_0ca37430;
    }
  }
  if (iVar2 == 0) {
    return false;
  }
LAB_0ca372d4:
  FUN_0ca2fa90(param_1,param_3);
  return false;
}


