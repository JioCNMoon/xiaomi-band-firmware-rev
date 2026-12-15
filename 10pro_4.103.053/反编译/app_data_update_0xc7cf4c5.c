// app_data_update @ 0xc7cf4c5  (thumb)

void app_data_update(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined2 *)(iVar2 + 0x6a) = uVar1;
  }
  return;
}


