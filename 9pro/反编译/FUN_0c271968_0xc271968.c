// FUN_0c271968 @ 0xc271968  (thumb)

uint FUN_0c271968(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 * 0x2000000 + 0xe);
  return uVar1 & 0xff | ((uVar1 << 0x10) >> 0x18) << 8 | ((uVar1 << 8) >> 0x18) << 0x10 |
         uVar1 & 0xff000000;
}


