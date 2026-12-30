// FUN_0c16811a @ 0xc16811a  (thumb)

void FUN_0c16811a(int param_1)

{
  ushort uStack00000006;
  
  uStack00000006 = 0;
  func_0x0c4c9010(0x2527,&stack0x00000006);
  if (param_1 == 0) {
    uStack00000006 = uStack00000006 | 0x1500;
  }
  else {
    uStack00000006 = uStack00000006 & 0xeaff;
  }
  func_0x0c4c8878(0x2527);
  return;
}


