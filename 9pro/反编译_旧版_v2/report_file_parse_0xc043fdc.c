// report_file_parse @ 0xc043fdc  (thumb)

void report_file_parse(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_3 == 2) {
    iVar1 = func_0x0c064b8a(0x2c5d9d99,0x10a,0);
  }
  func_0x0c4349c0(iVar1,0,0x78);
  func_0x0c0669c8(param_1,param_2,0x20);
  *(int *)(param_1 + 0x20) = param_3;
  *(undefined1 *)(param_1 + 0x24) = param_4;
  return;
}


