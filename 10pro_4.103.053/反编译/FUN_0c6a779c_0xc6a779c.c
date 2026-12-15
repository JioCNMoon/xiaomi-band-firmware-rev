// FUN_0c6a779c @ 0xc6a779c  (thumb)

undefined4 FUN_0c6a779c(int *param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  
  if ((((param_3 != (undefined1 *)0x0) && (param_1 != (int *)0x0)) && (iVar1 = *param_1, iVar1 != 0)
      ) && (param_2 < *(byte *)(iVar1 + 1))) {
    *param_3 = *(undefined1 *)(*(int *)(iVar1 + 4) + param_2 * 0x14 + 5);
    return 0;
  }
  return 0xffffffea;
}


