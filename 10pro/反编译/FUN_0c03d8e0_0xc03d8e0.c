// FUN_0c03d8e0 @ 0xc03d8e0  (FUN_0c3a2658)

int FUN_0c03d8e0(int param_1)

{
  int iVar1;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  if (param_1 != 0) {
    iVar1 = func_0x0c04cee4(uRam200f98b0,param_1,0xb0);
    if (iVar1 == 0) {
      iVar1 = NF(0x200f917c);
      if ((iVar1 == 0) && (iVar1 = func_0x0c03d0bc(0x200f917c), iVar1 != 0)) {
        return iVar1;
      }
      func_0x0c0005d8(uRam200f98b0,0,0xb0);
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      uStack_18 = *(undefined4 *)(param_1 + 0x48);
      iVar1 = func_0x0c04424c(3,&uStack_18);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      auStack_14[0] = *(undefined4 *)(param_1 + 0x4c);
      iVar1 = func_0x0c04424c(3,auStack_14);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    iStack_1c = *(int *)(param_1 + 0x10);
    if (iStack_1c != 0) {
      iVar1 = func_0x0c04424c(3,&iStack_1c);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 0;
    }
  }
  return 1;
}


