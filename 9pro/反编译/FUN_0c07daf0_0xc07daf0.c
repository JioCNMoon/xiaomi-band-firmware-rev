// FUN_0c07daf0 @ 0xc07daf0  (thumb)

int FUN_0c07daf0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 auStack_120 [260];
  
  iVar1 = func_0x0c434c78(param_3[1],0x2c5e8005);
  if (iVar1 == 0) {
    if (param_2 == 2) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea29e,*param_3);
      return -1;
    }
    uVar4 = param_3[2];
  }
  else {
    uVar4 = param_3[1];
  }
  iVar2 = FUN_0c07c894(param_1,uVar4);
  if (iVar2 == 0) {
    return -1;
  }
  if (iVar1 == 0) {
    FUN_0c0669c8(auStack_120,iVar2,0x100);
    iVar1 = FUN_0c07c7c4(auStack_120);
  }
  else {
    iVar1 = FUN_0c2ffe00();
  }
  if (iVar1 < 0) {
    uVar4 = *param_3;
    pcVar5 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar5)(param_1,0x2c5ea2c5,uVar4,0x2c5e8008,*puVar3);
  }
  FUN_0c07bbb2(iVar2);
  return iVar1;
}


