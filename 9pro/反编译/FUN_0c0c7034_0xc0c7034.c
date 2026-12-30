// FUN_0c0c7034 @ 0xc0c7034  (thumb)

uint FUN_0c0c7034(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_4 + param_2 * 2);
  return (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
}


