// FUN_0c7c3b38 @ 0xc7c3b38  (FUN_0c3a2658)

void FUN_0c7c3b38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xb8) < 1) {
    func_0x0c138ff8(param_1);
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0xa8);
  iVar1 = func_0x0c7a20a0(uVar2,*(int *)(param_1 + 0xb8),0x2cc916d0);
  if (iVar1 == 0) {
    func_0x0c7c3440(3,0x2cc8d518,0x2cc916ec,0x26f);
  }
  get_weather_data_by_wcn(uVar2,*(undefined4 *)(param_1 + 0xb8));
  func_0x0c138ff8(param_1);
  return;
}


