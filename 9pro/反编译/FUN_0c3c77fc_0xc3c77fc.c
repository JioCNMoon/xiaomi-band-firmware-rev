//  @ 0xc3c77fc  (thumb)

void FUN_0c3c77fc(int param_1)

{
  int iVar1;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  uStack_38 = 0;
  uStack_34 = 0;
  func_0x0c068350(&uStack_38,5,0x2c77f1f0,bRam200bd420);
  uStack_40 = 0;
  uStack_3c = 0;
  func_0x0c068350(&uStack_40,5,0x2c77f1f0,param_1);
  uStack_48 = 0;
  uStack_44 = 0;
  func_0x0c068350(&uStack_48,5,0x2c77f1f0,(uint)bRam200bd420 - param_1 & 0xff);
  uStack_30 = func_0x0c44f5e8();
  puStack_2c = &uStack_38;
  puStack_28 = &uStack_40;
  puStack_24 = &uStack_48;
  iVar1 = func_0x0c3e1a9c();
  func_0x0c3e2870(5,1,uRam200bd410,uRam200bd414,iVar1 - iRam200bd418,&uStack_30,4);
  uRam200bd408 = func_0x0c3e1a9c();
  return;
}


