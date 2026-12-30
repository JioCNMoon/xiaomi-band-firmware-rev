// FUN_0c5eb9d8 @ 0xc5eb9d8  (thumb)

undefined4 FUN_0c5eb9d8(undefined1 param_1)

{
  undefined4 uVar1;
  
  if (cRam20124550 == '\0') {
    FUN_0c130d20(4,0x2cbfa3dc,0x2cbfa23c,0x2cd43aa0);
    uVar1 = 0xffffffff;
  }
  else {
    uRam20124558 = param_1;
    FUN_0c130d20(6,0x2cbfa3f4,0x2cbfa23c,0x2cd43aa0,cRam20124560);
    if ((cRam20124560 == '\0') && (pcRam20124564 != (code *)0x0)) {
      (*pcRam20124564)(1);
    }
    FUN_0c9d9860(0x5b0000);
    uVar1 = 0;
  }
  return uVar1;
}


