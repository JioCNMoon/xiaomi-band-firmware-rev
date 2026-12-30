// FUN_0c001ca6 @ 0xc001ca6  (thumb)

undefined4 FUN_0c001ca6(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  *(undefined4 *)(param_4 + 100) = 0x20000;
  *(undefined4 *)(param_4 + 100) = 0x40000;
  if ((cRam2008123c != '\0') && (param_3 == 0)) {
    func_0x0c0022b8(2);
  }
  func_0x0c002270();
  return 0;
}


