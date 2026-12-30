// FUN_0c160834 @ 0xc160834  (thumb)

uint FUN_0c160834(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0x3d) {
    uVar1 = (uint)*(byte *)(param_1 + param_2);
    if (0x1d < uVar1) {
      return (uint)(uVar1 == 0xb1);
    }
    if (0x15 < uVar1) {
      return 0x22400000U >> uVar1 & 1;
    }
  }
  return 0;
}


