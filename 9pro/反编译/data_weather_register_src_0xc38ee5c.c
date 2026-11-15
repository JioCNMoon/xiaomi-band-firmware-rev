// data_weather_register_src @ 0xc38ee5c  (thumb)

void data_weather_register_src(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1e0);
  for (iVar1 = *(int *)(param_1 + 0x1dc); iVar2 != iVar1; iVar1 = iVar1 + 0x28) {
    FUN_0c38edec(iVar1);
  }
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0x1dc);
  return;
}


