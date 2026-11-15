// click_app_widget_item_cb @ 0xc00bf98  (FUN_0c3a2658)

void click_app_widget_item_cb(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 extraout_s2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    func_0x0c0075d0(param_1 + 0xd08);
    pfVar1 = (float *)(param_1 + 0xd68);
    uVar3 = func_0x0c00761c();
    *pfVar1 = *pfVar1 + (float)uVar3;
    func_0x0c0075d0((int)((ulonglong)uVar3 >> 0x20),param_1 + 0xd28);
    pfVar1 = (float *)(param_1 + 0xd6c);
    fVar2 = (float)func_0x0c00761c();
    *pfVar1 = *pfVar1 + fVar2;
    func_0x0c0075d0(extraout_s2,param_1 + 0xd48);
    fVar2 = (float)func_0x0c00761c();
    *(float *)(param_1 + 0xd70) = *(float *)(param_1 + 0xd70) + fVar2;
  }
  return;
}


