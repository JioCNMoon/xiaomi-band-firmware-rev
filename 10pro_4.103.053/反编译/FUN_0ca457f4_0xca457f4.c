// FUN_0ca457f4 @ 0xca457f4  (thumb)

int FUN_0ca457f4(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x16;
  }
  if (param_2 == (byte *)0x0) {
    param_1[6] = 0;
    iVar1 = FUN_0ca42574(param_1 + 2);
    bVar2 = 0;
    if (iVar1 < 0) goto LAB_0ca45842;
  }
  else {
    if (((*param_2 & 3) != 1) && ((*param_2 & 3) != 2)) {
      return 0x16;
    }
    param_1[6] = 0;
    iVar1 = FUN_0ca42574(param_1 + 2);
    if (iVar1 < 0) {
LAB_0ca45842:
      return -iVar1;
    }
    bVar2 = (byte)(((uint)*param_2 << 0x1c) >> 0x1e);
  }
  *(byte *)((int)param_1 + 5) = bVar2;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  return 0;
}


