// sport_record_list_data_get @ 0xc432018  (thumb)

void sport_record_list_data_get(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c2eee14(param_1,0x200ceb60,0xcc,0);
  sVar1 = *(short *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  uVar2 = func_0x0c29b6d0((int)sVar1);
  func_0x0c068350(unaff_r7 + 8,0xf,0x2c6c1e55,uVar2);
  func_0x0c1e3e08(param_1,unaff_r7 + 8);
  func_0x0c1c308a(param_1,2,0);
  func_0x0c1bc8b8(param_1);
  return;
}


