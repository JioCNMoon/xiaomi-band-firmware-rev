// FUN_0cb1b52e @ 0xcb1b52e  (thumb)

void FUN_0cb1b52e(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  do {
    iVar1 = param_2 + (7 - param_3) * 4;
    *(uint *)(param_1 + param_3 * 4) =
         (uint)*(byte *)(iVar1 + 1) << 0x10 | (uint)*(byte *)(param_2 + (7 - param_3) * 4) << 0x18 |
         (uint)*(byte *)(iVar1 + 2) << 8 | (uint)*(byte *)(iVar1 + 3);
    param_3 = param_3 + 1;
  } while (param_3 < 8);
  return;
}


