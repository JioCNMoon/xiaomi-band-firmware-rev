// trackColor @ 0xc3ed4e4  (FUN_0c3a2658)

void trackColor(int param_1)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cb81a08,0x2cb81674,0x2cb819ec);
  iVar1 = param_1 + 0x20;
  if (*(char *)(param_1 + 0x20) != '\0') {
    func_0x0c36f73c(iVar1,&UNK_0c4abd65,0,1);
    func_0x0c130d20(3,0x2cb81708,iVar1);
    func_0x0c12abe0(iVar1);
  }
  func_0x0c4c8980(iVar1,0,0x80);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  func_0x0c4c8980(param_1 + 0xbc,0,0x40);
  func_0x0c4c8980(param_1 + 0xfc,0,0x40);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0x150) = 0;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  return;
}


