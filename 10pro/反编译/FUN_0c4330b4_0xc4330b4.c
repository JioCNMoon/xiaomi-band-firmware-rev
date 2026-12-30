// FUN_0c4330b4 @ 0xc4330b4  (thumb)

void FUN_0c4330b4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (cRam2010f0db != '\0') {
    FUN_0c130d20(6,0x2cb945f8,0x2cb93db8,0x2cd1e210);
    if (param_1 == 0) {
      uVar1 = 0x2cbcd084;
    }
    else {
      if (param_2 != 0) {
        if ((cRam2010f0dc == '\0') && (cRam2010f0db == '\0')) {
          return;
        }
        func_0x0c4c8a30(param_1);
        FUN_0c432460(param_1,param_2);
        cRam2010f0dc = 0;
        return;
      }
      uVar1 = 0x2cbda394;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e210,uVar1);
  }
  return;
}


