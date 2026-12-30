// FUN_0c2f5388 @ 0xc2f5388  (thumb)

undefined4 FUN_0c2f5388(int param_1)

{
  char cVar1;
  
  FUN_0c129b1c(0x20103c64);
  cVar1 = cRam20103c80;
  FUN_0c144f08(0x20103c64);
  if (cVar1 != '\0') {
    if (param_1 == 1) {
      FUN_0c2f7678(uRam20103aec,1,0);
    }
    else {
      FUN_0c2f7678(uRam20103aec,3,0);
    }
    return 0;
  }
  return 5;
}


