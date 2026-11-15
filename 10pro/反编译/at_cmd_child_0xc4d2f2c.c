// at_cmd_child @ 0xc4d2f2c  (FUN_0c3a2658)

void at_cmd_child(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    func_0x0c130d20(3,0x2cbb7874,0x2cb7aa24,0x2cd2925c);
    return;
  }
  func_0x0c4d2ac0();
  func_0x0c4d34d0(param_2,param_3);
  uRam20114a88 = func_0x0c981450(0xf0008,&UNK_0c592efd,param_2,0);
  if (iRam20114a84 != 0) {
    return;
  }
  iRam20114a84 = func_0x0c9ae7d4(6,0x2cbb7894);
  return;
}


