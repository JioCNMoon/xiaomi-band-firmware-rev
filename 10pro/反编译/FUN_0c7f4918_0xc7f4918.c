// FUN_0c7f4918 @ 0xc7f4918  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7f4918(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _FUN_0c7f493c;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
    param_2[3] = uVar2;
  }
  return;
}


