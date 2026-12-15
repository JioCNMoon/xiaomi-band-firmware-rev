// FUN_0c31beb6 @ 0xc31beb6  (thumb)

void FUN_0c31beb6(undefined4 param_1)

{
  undefined1 auStack_374 [656];
  code *pcStack_e4;
  
  func_0x0c595e30(auStack_374,param_1,0x364);
  func_0x0c596e18(param_1,0,0x364);
  if (pcStack_e4 == (code *)0x0) {
    FUN_0ca57f88(param_1);
  }
  else {
    (*pcStack_e4)(auStack_374,param_1);
  }
  FUN_0c31ba18(auStack_374);
  return;
}


