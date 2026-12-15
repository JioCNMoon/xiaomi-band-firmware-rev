// FUN_0ca4646c @ 0xca4646c  (thumb)

undefined4 FUN_0ca4646c(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if (param_2 < 0x40) {
    *(uint *)(param_1 + ((int)param_2 >> 5) * 4) =
         *(uint *)(param_1 + ((int)param_2 >> 5) * 4) | 1 << (param_2 & 0x1f);
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = 0x16;
  return 0xffffffff;
}


