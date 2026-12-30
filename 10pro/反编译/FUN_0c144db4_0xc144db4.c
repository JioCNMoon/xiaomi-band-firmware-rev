// FUN_0c144db4 @ 0xc144db4  (thumb)

int FUN_0c144db4(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x16;
  }
  iVar1 = FUN_0c1269d8(param_1 + 2);
  if (-1 < iVar1) {
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)(((uint)*param_2 << 0x1d) >> 0x1e);
    }
    *(char *)((int)param_1 + 5) = (char)param_2;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return 0;
  }
  return -iVar1;
}


