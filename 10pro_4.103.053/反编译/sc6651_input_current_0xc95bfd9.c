// sc6651_input_current @ 0xc95bfd9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_input_current(int param_1,uint *param_2)

{
  int iVar1;
  byte abStack_11 [5];
  
  abStack_11[0] = 0;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c95c020);
  }
  else {
    if (param_2 != (uint *)0x0) {
      iVar1 = func_0x0c95bf5c(param_1,*(undefined1 *)(*(int *)(param_1 + 0x20) + 0x18),abStack_11);
      if (iVar1 < 0) {
        return iVar1;
      }
      *param_2 = (uint)abStack_11[0];
      return iVar1;
    }
    func_0x0ca4ef40(3,0,_DAT_0c95c01c);
  }
  return -0x16;
}


