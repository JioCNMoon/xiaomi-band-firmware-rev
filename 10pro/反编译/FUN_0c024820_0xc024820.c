// FUN_0c024820 @ 0xc024820  (thumb)

void FUN_0c024820(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (0xe < param_1) {
    FUN_0c028c48(0x11,0x2009e65e,param_1,param_4,param_4);
    param_1 = func_0x0c02933c(0x200b057f,0x62a,0x2009e673);
  }
  uRam40009004 = uRam40009004 & 0xfffff87f | param_1 << 7;
  return;
}


