// FUN_0c189854 @ 0xc189854  (thumb)

void FUN_0c189854(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_90;
  undefined1 auStack_8c [124];
  
  uVar1 = get_audbits_by_samplebits(0x2c673004);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uRam200a1a90 = get_audbits_by_samplebits(0x2c67300c);
  FUN_0c18795c(param_1,0x2c673014,0,0,0);
  uStack_90 = 0;
  func_0x0c4349c0(auStack_8c,0,0x7c);
  FUN_0c068350(&uStack_90,0x7f,0x2c671602,8);
  FUN_0c189790(0x2c67160f,&UNK_0c20d619,&uStack_90,1);
  return;
}


