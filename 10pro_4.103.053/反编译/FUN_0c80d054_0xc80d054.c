// FUN_0c80d054 @ 0xc80d054  (thumb)

void FUN_0c80d054(int param_1,int param_2)

{
  undefined1 auStack_110 [256];
  
  func_0x0c596e18(auStack_110,0,0xff);
  if ((*(char *)(param_2 + 0x14) == '\0') || (*(char *)(param_2 + 0x15) == '\0')) {
    FUN_0ca46938(auStack_110,0xff,0x2cbe8de4,*(undefined4 *)(param_2 + 0x10));
  }
  else {
    FUN_0ca46938(auStack_110,0xff,0x2cc73cb8,*(undefined4 *)(param_2 + 0x10));
  }
  func_0x0c595c20(*(undefined4 *)(param_1 + 0x34),auStack_110);
  FUN_0c80f4b8(*(undefined4 *)(param_1 + 0x34),2);
  FUN_0c89d674(*(undefined4 *)(param_1 + 0x34));
  return;
}


