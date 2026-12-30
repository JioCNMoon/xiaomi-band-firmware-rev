// FUN_0c0ac7a4 @ 0xc0ac7a4  (thumb)

void FUN_0c0ac7a4(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    do {
      uVar1 = param_4;
      if (param_2 <= param_4) {
        uVar1 = param_2;
      }
      func_0x0c4349f0(param_1,param_3,uVar1);
      param_2 = param_2 - uVar1;
      param_1 = param_1 + uVar1;
    } while (param_2 != 0);
  }
  return;
}


