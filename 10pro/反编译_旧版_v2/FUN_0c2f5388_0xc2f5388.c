// FUN_0c2f5388 @ 0xc2f5388  (FUN_0c3a2658)

undefined4 FUN_0c2f5388(int param_1)

{
  char cVar1;
  
  func_0x0c129b1c(0x20103c64);
  cVar1 = cRam20103c80;
  func_0x0c144f08(0x20103c64);
  if (cVar1 != '\0') {
    if (param_1 == 1) {
      func_0x0c2f7678(uRam20103aec,1,0);
    }
    else {
      func_0x0c2f7678(uRam20103aec,3,0);
    }
    return 0;
  }
  return 5;
}


