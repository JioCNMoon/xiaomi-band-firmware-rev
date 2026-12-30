// FUN_0c1c7078 @ 0xc1c7078  (thumb)

undefined4 FUN_0c1c7078(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4) & 0x3fffffff;
  if (uVar1 < *param_2) {
    *param_2 = uVar1;
  }
  return 0;
}


