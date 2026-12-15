// cal_clear_data @ 0xc6c3934  (thumb)

void cal_clear_data(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20108e20;
  if (iRam20108e20 != 0) {
    uVar2 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  return;
}


