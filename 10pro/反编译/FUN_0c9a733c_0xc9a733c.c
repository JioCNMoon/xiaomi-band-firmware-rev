// FUN_0c9a733c @ 0xc9a733c  (thumb)

void FUN_0c9a733c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  if (*(char *)(param_1 + 0x3c) == '\x02') {
    bVar1 = *(byte *)(param_1 + 0x48) | 1;
    *(byte *)(param_1 + 0x48) = bVar1;
    func_0x0ca00e68(param_1,&UNK_0ca6679d,param_3,bVar1,param_4);
    func_0x0ca011f0(param_1,0xff,0x20000);
    func_0x0ca01028(param_1);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x0ca00af0();
      func_0x0ca00430(*(undefined4 *)(param_1 + 0x44));
      func_0x0ca01028(param_1);
      return;
    }
  }
  func_0x0ca01028(param_1);
  return;
}


