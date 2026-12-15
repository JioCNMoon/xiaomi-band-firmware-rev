// FUN_0c6a77d4 @ 0xc6a77d4  (thumb)

undefined4 FUN_0c6a77d4(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((((param_3 != (undefined4 *)0x0) && (param_1 != (int *)0x0)) && (iVar1 = *param_1, iVar1 != 0)
      ) && (param_2 < *(byte *)(iVar1 + 1))) {
    *param_3 = *(undefined4 *)(*(int *)(iVar1 + 4) + param_2 * 0x14 + 8);
    return 0;
  }
  return 0xffffffea;
}


