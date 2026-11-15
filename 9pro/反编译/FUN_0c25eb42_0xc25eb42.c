//  @ 0xc25eb42  (thumb)

void thunk_FUN_0c25eb0a(byte param_1)

{
  ushort uVar1;
  int unaff_r4;
  
  while( true ) {
    uVar1 = (ushort)param_1;
    param_1 = param_1 + 1;
    if (*(ushort *)(unaff_r4 + 0x10) <= uVar1) break;
    func_0x0c06b0e8(6);
  }
  func_0x0c3b466c(0xf000e);
  return;
}


