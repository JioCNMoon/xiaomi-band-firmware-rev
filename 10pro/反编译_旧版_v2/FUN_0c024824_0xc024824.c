// FUN_0c024824 @ 0xc024824  (FUN_0c3a2658)

void FUN_0c024824(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c028c48(0x11,0x2009e65e,param_3,param_4,param_4);
    param_1 = func_0x0c02933c(0x200b057f,0x62a,0x2009e673);
  }
  uRam40009004 = uRam40009004 & 0xfffff87f | param_1 << 7;
  return;
}


