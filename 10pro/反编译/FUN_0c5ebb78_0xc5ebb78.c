// FUN_0c5ebb78 @ 0xc5ebb78  (FUN_0c3a2658)

undefined4 FUN_0c5ebb78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (iRam2012456c == 0) {
    func_0x0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43b60);
  }
  else {
    if (param_2 == 1) {
      if (*(char *)(iRam2012456c + 0x2d) != '\0') {
        uVar1 = func_0x0c5ec354(param_3,param_4);
        return uVar1;
      }
    }
    else if ((param_2 == 0) && (*(char *)(iRam2012456c + 0x2e) != '\0')) {
      uVar1 = func_0x0c5ec694();
      return uVar1;
    }
    func_0x0c130d20(3,0x2cbfa460,0x2cbfa23c,0x2cd43b60);
  }
  return 0xffffffff;
}


