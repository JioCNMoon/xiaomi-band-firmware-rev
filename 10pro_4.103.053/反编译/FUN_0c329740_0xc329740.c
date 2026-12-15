// FUN_0c329740 @ 0xc329740  (thumb)

void FUN_0c329740(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c5975d8(param_2);
  if ((99 < uVar1) && (*(int *)(param_1 + 0x10) << 0x1f < 0)) {
    if (*(int *)(param_1 + 0x218) != 0) {
      FUN_0ca57f88();
    }
    uVar2 = FUN_0ca4e878(param_2);
    *(undefined4 *)(param_1 + 0x218) = uVar2;
    (*(code *)0x276a99)(param_1 + 0xb1,0x2cbf7d7c);
    return;
  }
  FUN_0ca4ecfc(param_1 + 0xb1,param_2,100);
  if (*(int *)(param_1 + 0x218) != 0) {
    FUN_0ca57f88();
  }
  *(undefined4 *)(param_1 + 0x218) = 0;
  return;
}


