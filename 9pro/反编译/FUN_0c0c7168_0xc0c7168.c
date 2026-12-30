// FUN_0c0c7168 @ 0xc0c7168  (thumb)

undefined4 FUN_0c0c7168(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  param_2[1] = param_3;
  uVar2 = *(uint *)(iVar1 + 8);
  *param_2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
  return 0;
}


