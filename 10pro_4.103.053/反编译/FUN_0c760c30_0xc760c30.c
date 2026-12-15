// FUN_0c760c30 @ 0xc760c30  (thumb)

void FUN_0c760c30(uint param_1)

{
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  ushort uStack_39;
  
  func_0x0c596e18(&uStack_dc,0,0xcc);
  uStack_d8 = 0xb01;
  uStack_39 = (ushort)param_1 & 0xff | (ushort)((param_1 & 0xff) << 8);
  uStack_dc = 0xb0009;
  FUN_0c8ee76c(&uStack_dc,0);
  return;
}


