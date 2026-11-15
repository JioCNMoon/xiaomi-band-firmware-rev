/* touch_attr @ 0xc544f7c */

bool touch_attr(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x198c) != 0) {
    iVar1 = func_0x0c54349c();
    return 5 < *(ushort *)(iVar1 + 0x198c);
  }
  return true;
}

