// sep_callback_DeviceManager @ 0xc05c664  (thumb)

undefined4 sep_callback_DeviceManager(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = 2;
  while( true ) {
    uStack_30 = *(undefined4 *)(*(byte **)(iRam200b5bc8 + 0x1c) + 4);
    uStack_2c = (ushort)**(byte **)(iRam200b5bc8 + 0x1c);
    uStack_2a = 1;
    uStack_28 = param_2;
    uStack_24 = param_3;
    sVar1 = (**(code **)**(undefined4 **)(iRam200b5bc8 + 0x20))
                      (*(undefined4 **)(iRam200b5bc8 + 0x20),&uStack_30,1);
    if (sVar1 == 0) {
      return 0;
    }
    wzpgUPdkovAeDCtl(200);
    if (iVar2 == 1) break;
    iVar2 = 1;
  }
  return 0xffffffff;
}


