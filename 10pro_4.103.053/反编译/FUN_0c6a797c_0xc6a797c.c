// FUN_0c6a797c @ 0xc6a797c  (thumb)

undefined4 FUN_0c6a797c(int *param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (*(int *)(iVar1 + 4) != 0)) &&
     ((param_2 < *(byte *)(iVar1 + 1) && (param_3 != (undefined1 *)0x0)))) {
    *param_3 = *(undefined1 *)(*(int *)(iVar1 + 4) + param_2 * 0x14 + 0xc);
    return 0;
  }
  return 0xffffffea;
}


