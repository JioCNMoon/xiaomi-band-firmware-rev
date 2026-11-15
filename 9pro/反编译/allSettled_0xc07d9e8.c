// allSettled @ 0xc07d9e8  (thumb)

int allSettled(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  
  iVar1 = FUN_0c07c894(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2f9,*param_3);
    iVar5 = -1;
  }
  else {
    iVar2 = FUN_0c07c894(param_1,param_3[2]);
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2f9,*param_3);
      iVar5 = -1;
    }
    else {
      iVar5 = func_0x0c2ff490(iVar1,iVar2);
      if (iVar5 < 0) {
        uVar4 = *param_3;
        pcVar6 = *(code **)(param_1 + 0x14);
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar6)(param_1,0x2c5ea2c5,uVar4,0x2c5e7ffe,*puVar3);
      }
      FUN_0c07bbb2(iVar2);
    }
    FUN_0c07bbb2(iVar1);
  }
  return iVar5;
}


