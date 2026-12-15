// FUN_0c6a7ae8 @ 0xc6a7ae8  (thumb)

undefined4 FUN_0c6a7ae8(int *param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 == (byte *)0x0)) {
    return 0xffffffea;
  }
  iVar2 = *param_1;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) &&
     ((uint)param_2[1] < (uint)*(byte *)(iVar2 + 1))) {
    iVar1 = *(int *)(iVar2 + 4) + (uint)param_2[1] * 0x14;
    iVar2 = *(int *)(iVar1 + 0x10);
    if (((iVar2 != 0) && ((uint)*param_2 < (uint)*(byte *)(iVar1 + 0xc))) &&
       (iVar2 = iVar2 + (uint)*param_2 * 0x18, *(short *)(iVar2 + 0xc) == 1)) {
      *param_3 = (char)*(undefined2 *)(iVar2 + 0xe);
      return 0;
    }
  }
  return 0xffffffea;
}


