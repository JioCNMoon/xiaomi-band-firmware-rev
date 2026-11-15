// gui_set_design_resolution @ 0xc03f836  (FUN_0c3a2658)

int gui_set_design_resolution(undefined4 *param_1)

{
  int iVar1;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [3];
  
  func_0x0c04cf84();
  *param_1 = 0;
  if (param_1[0x11] == 0) {
    return 0;
  }
  if (param_1 + 0xd != (undefined4 *)0x0) {
    iVar1 = func_0x0c04cee4(uRam200f98b0,param_1 + 0xd,0xb0);
    if (iVar1 == 0) {
      iVar1 = NF(0x200f917c);
      if ((iVar1 == 0) && (iVar1 = func_0x0c03d0bc(0x200f917c), iVar1 != 0)) {
        return iVar1;
      }
      func_0x0c0005d8(uRam200f98b0,0,0xb0);
    }
    if (param_1[0x15] != 0) {
      uStack_18 = param_1[0x1f];
      iVar1 = func_0x0c04424c(3,&uStack_18);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_1[0x1f] = 0;
      param_1[0x1d] = 0;
    }
    if (param_1[0x16] != 0) {
      auStack_14[0] = param_1[0x20];
      iVar1 = func_0x0c04424c(3,auStack_14);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_1[0x20] = 0;
      param_1[0x1e] = 0;
    }
    iStack_1c = param_1[0x11];
    if (iStack_1c != 0) {
      iVar1 = func_0x0c04424c(3,&iStack_1c);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      return 0;
    }
  }
  return 1;
}


