// FUN_0c0d3070 @ 0xc0d3070  (thumb)

undefined4 FUN_0c0d3070(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_50;
  undefined1 auStack_4c [60];
  
  if (param_1 == 0) {
    FUN_0c0d2228(0x2c63b497);
    uVar3 = 0;
  }
  else {
    uStack_50 = 0;
    func_0x0c4349c0(auStack_4c,0,0x3c);
    iVar1 = iRam200ba090;
    iRam200ba090 = iRam200ba090 + 1;
    FUN_0c068350(&uStack_50,0x40,0x2c63b4a8,param_1,iVar1);
    iVar1 = clearExcept(&uStack_50,7);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c0d2228(0x2c63b4b2,*puVar2);
    }
    else {
      FUN_0c2ff0fc(iVar1,0x2c63b4c2,5);
      FUN_0c2fdba4(iVar1);
    }
    FUN_0c0d2228(0x2c63b4c8,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


