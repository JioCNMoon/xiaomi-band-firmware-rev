// FUN_0c05c604 @ 0xc05c604  (thumb)

undefined4 FUN_0c05c604(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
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
    uStack_2a = 0;
    uStack_28 = param_2;
    uStack_24 = param_3;
    iVar1 = (**(code **)**(undefined4 **)(iRam200b5bc8 + 0x20))
                      (*(undefined4 **)(iRam200b5bc8 + 0x20),&uStack_30,1);
    if (-1 < iVar1 << 0x10) {
      return 0;
    }
    wzpgUPdkovAeDCtl(200);
    if (iVar2 == 1) break;
    iVar2 = 1;
  }
  return 0xffffffff;
}


