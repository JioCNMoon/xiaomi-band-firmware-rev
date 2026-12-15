// FUN_0c80e51c @ 0xc80e51c  (thumb)

void FUN_0c80e51c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_118 [260];
  
  func_0x0c596e18(auStack_118,0,0xff);
  iVar1 = *(int *)(param_1 + 0x2c) + param_3 * 0xc;
  if ((*(char *)(iVar1 + 8) == '\0') || (*(char *)(iVar1 + 9) == '\0')) {
    FUN_0ca46938(auStack_118,0xff,0x2cbe8de4,*(undefined4 *)(iVar1 + 4));
  }
  else {
    FUN_0ca46938(auStack_118,0xff,0x2cc73cb8,*(undefined4 *)(iVar1 + 4));
  }
  if (*(char *)(*(int *)(param_1 + 0x2c) + param_3 * 0xc + 1) == '\x02') {
    func_0x0c5966a0(*(undefined4 *)(param_2 + 0x34),0x666666,0);
  }
  else {
    func_0x0c5966a0(*(undefined4 *)(param_2 + 0x34),0xffffff,0);
  }
  func_0x0c595c20(*(undefined4 *)(param_2 + 0x34),auStack_118);
  FUN_0c80f4b8(*(undefined4 *)(param_2 + 0x34),2);
  return;
}


