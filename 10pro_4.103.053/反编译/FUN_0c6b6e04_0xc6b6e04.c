// FUN_0c6b6e04 @ 0xc6b6e04  (thumb)

void FUN_0c6b6e04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (((int)((uint)*(byte *)(param_1 + 0x74) << 0x1f) < 0) && (iVar1 = FUN_0c8ac378(), iVar1 != 0))
  {
    func_0x0c596708(param_1,0xff,0,param_4,param_4,unaff_r4,unaff_r7,in_lr);
    *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfe;
    return;
  }
  return;
}


