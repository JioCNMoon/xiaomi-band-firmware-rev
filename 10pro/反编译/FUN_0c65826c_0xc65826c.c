// FUN_0c65826c @ 0xc65826c  (thumb)

void FUN_0c65826c(uint param_1,undefined1 *param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (((param_2 != (undefined1 *)0x0) && (param_3 != 0)) && (param_1 < 0xf)) {
    puVar2 = param_2 + param_1;
    if (param_1 != 2) {
      if (param_1 == 4) {
        param_1 = 0xb;
      }
      else if (param_1 != 1) {
        return;
      }
    }
    if (param_4 <= param_1) {
      param_1 = param_4;
    }
    FUN_0c656108(puVar2,param_3,param_1,param_4,param_4);
    uVar1 = FUN_0c6592e4(param_2 + 1,0xe);
    *param_2 = uVar1;
    return;
  }
  return;
}


