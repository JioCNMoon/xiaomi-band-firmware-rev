// FUN_0c29e310 @ 0xc29e310  (thumb)

undefined4 FUN_0c29e310(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  if (uVar1 < param_2) {
    return 0x2b;
  }
  if (uVar1 != param_2) {
    if (param_2 == 0) {
      if (uVar1 != 0) {
        *(undefined1 *)*param_1 = 0;
      }
      param_1[1] = 0;
      return 0;
    }
    func_0x0c595c58(*param_1,*param_1 + (uVar1 - param_2),param_2);
    param_1[1] = param_2;
    *(undefined1 *)(*param_1 + param_2) = 0;
    return 0;
  }
  return 0;
}


