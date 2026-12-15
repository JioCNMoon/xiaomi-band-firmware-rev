// FUN_0c99facc @ 0xc99facc  (thumb)

void FUN_0c99facc(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  
  if (cRam2011e7c4 != '\x03') {
    uStack_bc = 3;
    FUN_0c99e1dc(3,&uStack_bc);
    return;
  }
  uRam2011e7c2 = uRam2011e7c2 | 0x10;
  uStack_bc = param_1;
  uStack_bb = param_2;
  uStack_ba = param_3;
  FUN_0c99f238(3,&uStack_bc);
  return;
}


