// FUN_0c8acc38 @ 0xc8acc38  (thumb)

void FUN_0c8acc38(int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = FUN_0c8ac378();
  if (iVar1 != param_2) {
    FUN_0c8ac068(param_1,param_2);
    iVar1 = (uint)*(byte *)(param_1 + 0x48) << 0x1f;
    if (iVar1 < 0) {
      if (param_2 != 0) {
        func_0x0c596708(param_1,0xff,0,iVar1,iVar1,unaff_r4,unaff_r7,in_lr);
        *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfe;
        return;
      }
      func_0x0c596708(param_1,0,0,iVar1,iVar1,unaff_r4,unaff_r7,in_lr);
      *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfc | 3;
      return;
    }
  }
  return;
}


