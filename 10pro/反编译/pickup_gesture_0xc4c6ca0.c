// pickup_gesture @ 0xc4c6ca0  (FUN_0c3a2658)

undefined4 pickup_gesture(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iStack_c;
  
  iStack_c = param_4;
  func_0x0c12ab90(param_1,0x2cbbd668,&iStack_c);
  if (-1 < iStack_c) {
    uRam201142fc = iStack_c != 0;
    return 1;
  }
  return 0;
}


