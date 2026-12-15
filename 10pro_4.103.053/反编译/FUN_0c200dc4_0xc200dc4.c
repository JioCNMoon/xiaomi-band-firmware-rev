// FUN_0c200dc4 @ 0xc200dc4  (thumb)

int FUN_0c200dc4(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  
  if ((param_1 == 0) || (iVar1 = FUN_0ca21698(2,0x80006,0), iVar1 < 0)) {
    iVar2 = -1;
  }
  else {
    func_0x0c596e18(auStack_40,0,0x28);
    FUN_0ca4ecfc(auStack_40,param_1,0x10);
    iVar2 = FUN_0ca27b7c(iVar1,0x71b,auStack_40);
    if (iVar2 == 0) {
      *param_2 = uStack_30;
    }
    FUN_0ca2661c(iVar1);
  }
  return iVar2;
}


