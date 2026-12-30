// FUN_0c07d990 @ 0xc07d990  (thumb)

int FUN_0c07d990(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  iVar1 = FUN_0c07c894(param_1,param_3[1]);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0c47dbbc();
    if (iVar2 < 0) {
      uVar4 = *param_3;
      pcVar5 = *(code **)(param_1 + 0x14);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar5)(param_1,0x2c5ea2c5,uVar4,0x2c5e7ff7,*puVar3);
    }
    FUN_0c07bbb2(iVar1);
  }
  return iVar2;
}


