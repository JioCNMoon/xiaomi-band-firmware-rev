/* throw @ 0xc31596c */

undefined4 throw(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c130d74(3,uRam0c3159bc,uRam0c3159b4,0x183);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x1c) + 400) == '\0') {
      return 0;
    }
    if (*(int *)(param_2 + 0x14) == 0x19) {
      return 0;
    }
    func_0x0c130d74(3,uRam0c3159b8,uRam0c3159b4,0x18c);
  }
  return 0xffffffea;
}

