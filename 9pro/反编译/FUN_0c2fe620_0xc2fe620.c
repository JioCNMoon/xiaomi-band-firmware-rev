// FUN_0c2fe620 @ 0xc2fe620  (thumb)

uint FUN_0c2fe620(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34) + param_2;
  return (uint)*(byte *)(*(int *)(param_1 + 0x34) + param_2) << 0x18 |
         (uint)*(byte *)(iVar1 + 1) << 0x10 | (uint)*(byte *)(iVar1 + 3) |
         (uint)*(byte *)(iVar1 + 2) << 8;
}


