// media_data_get_storage_info @ 0xc115e74  (thumb)

void media_data_get_storage_info(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c476708(*(undefined4 *)(iRam200bcc08 + 4));
  if ((cRam200bc964 == '\x01') && (param_1 < 0x12d)) {
    uRam200bc9a0 = (undefined2)param_1;
    func_0x0c4349f0(0x200bc9a2,param_2,param_1);
    iVar1 = func_0x0c44e5d8(0x200bc9a0,0x200bc9a2);
    if (iVar1 == 0) {
      func_0x0c454c10(uRam200bc9a0);
    }
    else {
      uRam200bcda0 = 0xf01;
      uRam200bcda4 = 0;
      uRam200bcda8 = 0;
      func_0x0c44e7b0();
    }
  }
  func_0x0c480378(*(undefined4 *)(iRam200bcc08 + 4));
  return;
}


