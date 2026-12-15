// FUN_0c7198b8 @ 0xc7198b8  (thumb)

void FUN_0c7198b8(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_f8 [8];
  uint uStack_f0;
  undefined1 auStack_90 [132];
  
  func_0x0c596e18(auStack_90,0,0x80);
  FUN_0ca46938(auStack_90,0x7f,0x2cc7dff0,param_1);
  iVar1 = FUN_0ca29b30(auStack_90,auStack_f8);
  if (((iVar1 == 0) && ((uStack_f0 & 0xf000) == 0x8000)) &&
     (iVar1 = FUN_0c719710(param_1), iVar1 == 0)) {
    FUN_0c719774(param_1);
  }
  return;
}


