// FUN_0c040066 @ 0xc040066  (thumb)

int FUN_0c040066(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = voice_onoff();
  iVar1 = FUN_0c040010(param_1,0,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,param_5,param_6,
                       (int)uVar3);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


