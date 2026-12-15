// FUN_0c6a78c0 @ 0xc6a78c0  (thumb)

undefined4 FUN_0c6a78c0(int *param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (*(int *)(iVar1 + 0x14) != 0))
     && (param_2 < *(byte *)(iVar1 + 0x13))) {
    *param_3 = *(undefined1 *)(*(int *)(iVar1 + 0x14) + param_2 * 0x14 + 0xc);
    return 0;
  }
  return 0xffffffea;
}


