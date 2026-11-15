// recv_dispatch @ 0xc325720  (FUN_0c3a2658)

void recv_dispatch(int param_1)

{
  char acStack_14 [8];
  
  if (param_1 != 0) {
    iRam2010565c = iRam2010565c + 1;
    acStack_14[0] = iRam2010565c == 1;
    func_0x0c130d20(1,0x2cb60b64,0x2cb7af00);
    FUN_unresolved(acStack_14);
    return;
  }
  iRam2010565c = iRam2010565c + -1;
  acStack_14[0] = (iRam2010565c == 0) << 1;
  func_0x0c130d20(1,0x2cb60b8c,0x2cb7af00);
  FUN_unresolved(acStack_14);
  return;
}


