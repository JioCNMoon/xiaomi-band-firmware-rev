// media_protocol_remove_songowner @ 0xc946208  (FUN_0c3a2658)

void media_protocol_remove_songowner(int param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c8c7914();
  iVar1 = func_0x0c96fdd0(param_2);
  *(char *)(param_1 + 0x30) = (char)iVar1;
  if (iVar1 != 0) {
    func_0x0ca004e0(*(undefined4 *)(param_1 + 0x270));
    return;
  }
  func_0x0ca000d8(*(undefined4 *)(param_1 + 0x270),0x80);
  return;
}


