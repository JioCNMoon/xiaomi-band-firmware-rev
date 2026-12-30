// FUN_0c06cf14 @ 0xc06cf14  (thumb)

undefined4 FUN_0c06cf14(undefined4 param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  
  do {
    if (param_5 == param_4) {
      if (param_3 != param_2) {
        return 1;
      }
      return 0;
    }
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    uVar2 = *param_2;
    uVar1 = *param_4;
    if (uVar2 < uVar1) {
      return 0xffffffff;
    }
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  } while (uVar2 <= uVar1);
  return 1;
}


