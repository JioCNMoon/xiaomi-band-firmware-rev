// FUN_0c14e810 @ 0xc14e810  (thumb)

undefined4 FUN_0c14e810(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = CONCAT44(param_4,param_3);
  if (param_1[5] == 0) {
    if ((param_4 == -7) ||
       (uVar3 = startup_upgrade_fail_cb(*param_1), (int)((ulonglong)uVar3 >> 0x20) != 6)) {
      iVar1 = (int)uVar3;
      uVar4 = FUN_0c14e708(param_1,iVar1,0,*(uint *)(iVar1 + 4) & 0x7fffffff);
      uVar2 = (undefined4)uVar4;
      FUN_0c14c0d0(*param_1,(int)((ulonglong)uVar4 >> 0x20),iVar1,(int)((ulonglong)uVar3 >> 0x20));
    }
    else {
      uVar2 = FUN_0c14ad90(param_1);
    }
  }
  else {
    FUN_0c14c0d0(*param_1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


