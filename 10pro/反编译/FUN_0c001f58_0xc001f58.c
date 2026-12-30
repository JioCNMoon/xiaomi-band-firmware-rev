// FUN_0c001f58 @ 0xc001f58  (thumb)

int FUN_0c001f58(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  
  iVar1 = _HOOKKEY();
  if (iVar1 == 0) {
    uRam200b27c4 = 3;
    func_0x0c002278();
    func_0x0c002208(0,0xa000);
    iVar1 = func_0x0c0021f0(0x3000,(int)&stack0x00000000 + 2);
    if (iVar1 == 0) {
      if (in_stack_00000000._2_2_ >> 4 == 0x153) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


