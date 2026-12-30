// FUN_0c5c1a74 @ 0xc5c1a74  (thumb)

void FUN_0c5c1a74(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  if (param_4 != 0) {
    if (*(int *)(param_1 + 0x5c) == 200) {
      iVar1 = FUN_0c3fb834();
      if (iVar1 != 0) {
        func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x54),4,0x19,0xffffffee);
        return;
      }
      func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x54),6,0xffffffe7,0xffffffee);
      return;
    }
    iVar1 = FUN_0c3fb834();
    if (iVar1 == 0) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x54),6,0xffffffb0,0xffffffee);
      return;
    }
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x54),4,0x50,0xffffffee);
  }
  return;
}


