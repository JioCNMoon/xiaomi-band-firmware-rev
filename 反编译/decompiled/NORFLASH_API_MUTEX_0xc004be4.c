/* NORFLASH_API_MUTEX @ 0xc004be4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 NORFLASH_API_MUTEX(int param_1)

{
  return *(undefined2 *)(*(int *)(_DAT_0c004bf8 + (uint)*(byte *)(_DAT_0c004bf4 + param_1) * 4) + 8)
  ;
}

