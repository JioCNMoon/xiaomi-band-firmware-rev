// FUN_0c06cec0 @ 0xc06cec0  (thumb)

undefined4 FUN_0c06cec0(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  
  do {
    if (param_4 == param_5) {
      if (param_3 != param_2) {
        return 1;
      }
      return 0;
    }
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    bVar1 = *param_2;
    bVar2 = *param_4;
    if (bVar1 < bVar2) {
      return 0xffffffff;
    }
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  } while (bVar1 <= bVar2);
  return 1;
}


