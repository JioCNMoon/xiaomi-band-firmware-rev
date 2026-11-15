// FUN_0c0c2d78 @ 0xc0c2d78  (FUN_0c3a2658)

void FUN_0c0c2d78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_2 + 0x8c) & 0xf800 | 0x405;
  *(undefined4 *)(param_2 + 0x84) = 0xfffe7961;
  *(undefined4 *)(param_2 + 0x88) = 1;
  *(undefined4 *)(param_2 + 0x80) = 99999;
  *(ushort *)(param_2 + 0x8c) = uVar1;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  func_0x0c0c5788(param_2,1,0xfffe7961,uVar1,param_4);
  func_0x0c0c5640(param_2,1);
  func_0x0c0c281c(param_2);
  return;
}


