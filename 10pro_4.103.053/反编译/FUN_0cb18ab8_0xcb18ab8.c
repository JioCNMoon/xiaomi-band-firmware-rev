// FUN_0cb18ab8 @ 0xcb18ab8  (thumb)

undefined4 FUN_0cb18ab8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  iVar2 = *param_1;
  if (((((iVar2 != 0) && (param_1[1] != 0)) && (*(int *)(iVar2 + 0x14) != 0)) &&
      ((*(int *)(iVar2 + 0x1c) != 0 && (*(int *)(iVar2 + 0x18) != 0)))) &&
     (*(byte *)(iVar2 + 0x3a) != 0)) {
    iVar2 = FUN_0ca58054((uint)*(byte *)(iVar2 + 0x3a) * 0x38);
    iVar1 = FUN_0ca58054(0x10);
    if ((iVar2 != 0) && (iVar1 != 0)) {
      *(int *)(iVar1 + 8) = iVar2;
      param_1[2] = iVar1;
      FUN_0cb17a58(0x2cd11c7c,0x2cd11c68);
      return 0;
    }
    return 0xfffffff4;
  }
  return 0xffffffea;
}


