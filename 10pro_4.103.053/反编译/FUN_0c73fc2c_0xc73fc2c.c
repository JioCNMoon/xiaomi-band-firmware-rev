// FUN_0c73fc2c @ 0xc73fc2c  (thumb)

void FUN_0c73fc2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*piRam2010cc90 != 0) {
    func_0x0c5964b8(uRam2010cc94,1);
    func_0x0c596cf0(piRam2010cc90[1],1);
    func_0x0c596cf0(piRam2010cc90[2],1);
    func_0x0c596568(uRam2010cc94,0);
    func_0x0c595d88(uRam2010cc94,0x78,0);
    FUN_0c73f7e8(*(undefined1 *)((int)piRam2010cc90 + 0x2d));
    FUN_0c73f0c4();
    if (param_1 != 0) {
      (*(code *)0x1c02eca5)(uRam2010cc94,0,1,param_4);
      return;
    }
  }
  return;
}


