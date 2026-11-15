// pageX @ 0xc330f00  (thumb)

uint pageX(uint param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)*puRam200d4e84;
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x8c) << 0x18)) {
    param_1 = param_1 & 0xfe;
  }
  if ((param_2 == 0) && ((char)((int *)*puRam200d4e84)[0xb] == '\x03')) {
    param_1 = param_1 & 0xfb;
  }
  return param_1 & 0x3d;
}


