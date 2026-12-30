// FUN_0c461aa8 @ 0xc461aa8  (thumb)

void FUN_0c461aa8(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_0c130d20(6,0x2cb9c324,0x2cb9d7e0,0x2cd2106c);
  if (param_3 == (int *)0x0) {
    uVar1 = 0x2cb47da8;
  }
  else {
    if (param_2 != 0) {
      func_0x0c4c8a30(param_2);
      if (iRam20110cc4 != 0) {
        FUN_0c98151c();
        iRam20110cc4 = 0;
      }
      FUN_0c31ae44(0x2cb87528,0);
      FUN_0c981584(0x2201,3,1);
      if (*param_3 != 0) {
        func_0x0c4c7aa8();
      }
      *param_3 = 0;
      if (param_3[1] != 0) {
        func_0x0c4c7aa8();
      }
      param_3[1] = 0;
      if (param_3[2] != 0) {
        func_0x0c4c7aa8();
        param_3[2] = 0;
      }
      func_0x0c4c7aa8(param_3);
      return;
    }
    uVar1 = 0x2cbcd084;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd2106c,uVar1);
  return;
}


