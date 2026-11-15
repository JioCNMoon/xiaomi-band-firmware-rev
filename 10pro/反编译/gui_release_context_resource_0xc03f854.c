// gui_release_context_resource @ 0xc03f854  (FUN_0c3a2658)

int gui_release_context_resource(int param_1)

{
  int iVar1;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [3];
  
  func_0x0c04cf84();
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(int *)(param_1 + 0xc4) == 0) {
    return 0;
  }
  if (param_1 + 0xb4 != 0) {
    iVar1 = func_0x0c04cee4(uRam200f98b0,param_1 + 0xb4,0xb0);
    if (iVar1 == 0) {
      iVar1 = NF(0x200f917c);
      if ((iVar1 == 0) && (iVar1 = func_0x0c03d0bc(0x200f917c), iVar1 != 0)) {
        return iVar1;
      }
      func_0x0c0005d8(uRam200f98b0,0,0xb0);
    }
    if (*(int *)(param_1 + 0xd4) != 0) {
      uStack_18 = *(undefined4 *)(param_1 + 0xfc);
      iVar1 = func_0x0c04424c(3,&uStack_18);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0xfc) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
      auStack_14[0] = *(undefined4 *)(param_1 + 0x100);
      iVar1 = func_0x0c04424c(3,auStack_14);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    iStack_1c = *(int *)(param_1 + 0xc4);
    if (iStack_1c != 0) {
      iVar1 = func_0x0c04424c(3,&iStack_1c);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 200) = 0;
      return 0;
    }
  }
  return 1;
}


