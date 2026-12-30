// FUN_0c006060 @ 0xc006060  (thumb)

undefined4 FUN_0c006060(int param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)(param_3 + (param_2 >> 3) * 4);
  iVar2 = (param_4 & 7) << 2;
  *puVar1 = param_1 << iVar2 | *puVar1 & ~(0xf << iVar2);
  return 0;
}


