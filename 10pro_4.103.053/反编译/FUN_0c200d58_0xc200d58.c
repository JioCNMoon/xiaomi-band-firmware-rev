// FUN_0c200d58 @ 0xc200d58  (thumb)

int FUN_0c200d58(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  uint uStack_28;
  
  if ((param_1 == 0) || (iVar1 = FUN_0ca21698(2,0x80006,0), iVar1 < 0)) {
    iVar2 = -1;
  }
  else {
    func_0x0c596e18(auStack_38,0,0x28);
    FUN_0ca4ecfc(auStack_38,param_1,0x10);
    iVar2 = FUN_0ca27b7c(iVar1,0x71b,auStack_38);
    if (-1 < iVar2) {
      uStack_28 = uStack_28 & 0xfffffffd;
      iVar2 = FUN_0ca27b7c(iVar1,0x71a,auStack_38);
    }
    FUN_0ca2661c(iVar1);
  }
  return iVar2;
}


