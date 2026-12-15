// FUN_0c1e82fe @ 0xc1e82fe  (thumb)

undefined4 FUN_0c1e82fe(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  *param_2 = (char)param_1;
  param_2[1] = 0;
  if (param_1 == 0) {
    uVar1 = FUN_0c1de960();
    param_2[1] = uVar1;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    uVar1 = FUN_0c1de974();
    param_2[1] = uVar1;
  }
  return 1;
}


