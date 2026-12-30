// FUN_0c264894 @ 0xc264894  (thumb)

undefined4 FUN_0c264894(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  FUN_0c068350();
  uVar3 = clearExcept();
  iVar1 = (int)uVar3;
  if (iVar1 < 0) {
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6b5829,0x2c6bf31a,0x2c6b6921);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar3 >> 0x20),0,0);
    FUN_0c2fdba4(iVar1);
  }
  return uVar2;
}


