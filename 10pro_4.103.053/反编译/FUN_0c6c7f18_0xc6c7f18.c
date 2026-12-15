// FUN_0c6c7f18 @ 0xc6c7f18  (thumb)

void FUN_0c6c7f18(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined1 uStack_168;
  
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0x642902;
  if (param_2 != 1) {
    param_2 = (uint)(param_2 == 4) << 1;
  }
  iVar1 = FUN_0c6c6994(param_1,param_2);
  if (iVar1 == 0) {
    uStack_168 = 3;
  }
  else {
    uStack_168 = 0;
  }
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


