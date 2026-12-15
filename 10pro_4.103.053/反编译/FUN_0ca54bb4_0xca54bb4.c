// FUN_0ca54bb4 @ 0xca54bb4  (thumb)

int FUN_0ca54bb4(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  while (3 < uVar1) {
    param_1 = (uint *)(uVar1 & 0xfffffffc);
    uVar1 = *param_1;
  }
  return 0xc4 - ((uint)*(byte *)((int)param_1 + 5) + (uint)(byte)param_1[1]);
}


