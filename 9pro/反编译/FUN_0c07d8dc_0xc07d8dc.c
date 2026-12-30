// FUN_0c07d8dc @ 0xc07d8dc  (thumb)

int FUN_0c07d8dc(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  
  if (param_2 == 4) {
    iVar1 = func_0x0c434c78(param_3[1],0x2c706be7);
    if (iVar1 != 0) {
      pcVar7 = *(code **)(param_1 + 0x14);
      uVar6 = *param_3;
      uVar5 = 0x2c5ea266;
      goto LAB_0c07d8fc;
    }
    iVar1 = 2;
  }
  else {
    iVar1 = 1;
  }
  iVar2 = FUN_0c07c894(param_1,param_3[iVar1]);
  if (iVar2 != 0) {
    iVar1 = FUN_0c07c894(param_1,param_3[iVar1 + 1]);
    if (iVar1 != 0) {
      iVar3 = FUN_0c2ffe90(iVar2,iVar1);
      if (iVar3 < 0) {
        uVar5 = *param_3;
        pcVar7 = *(code **)(param_1 + 0x14);
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar7)(param_1,0x2c5ea2c5,uVar5,0x2c65c48c,*puVar4);
        iVar3 = -1;
      }
      FUN_0c07bbb2(iVar1);
      FUN_0c07bbb2(iVar2);
      return iVar3;
    }
    FUN_0c07bbb2(iVar2);
  }
  pcVar7 = *(code **)(param_1 + 0x14);
  uVar6 = *param_3;
  uVar5 = 0x2c5ea2f9;
LAB_0c07d8fc:
  (*pcVar7)(param_1,uVar5,uVar6);
  return -1;
}


