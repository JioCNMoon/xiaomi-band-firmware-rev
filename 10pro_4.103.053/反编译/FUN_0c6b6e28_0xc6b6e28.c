// FUN_0c6b6e28 @ 0xc6b6e28  (thumb)

void FUN_0c6b6e28(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) & 0xfe | param_2 & 1;
  iVar1 = FUN_0c8ac378();
  if ((iVar1 == 0) && ((int)((uint)*(byte *)(param_1 + 0x74) << 0x1f) < 0)) {
    func_0x0c596708(param_1,0,0,param_4,param_4,unaff_r4,unaff_r7,in_lr);
    *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfc | 3;
    return;
  }
  func_0x0c596708(param_1,0xff,0,param_4,param_4,unaff_r4,unaff_r7,in_lr);
  *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfe;
  return;
}


