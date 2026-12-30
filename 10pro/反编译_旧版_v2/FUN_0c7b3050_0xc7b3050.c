// FUN_0c7b3050 @ 0xc7b3050  (FUN_0c3a2658)

void FUN_0c7b3050(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c13903c(0x10);
  if (iVar1 == 0) {
    func_0x0c7b21a8(3,0x2cc8cfb8,0x2cc8cfa0,0xc6);
    return;
  }
  uVar2 = get_weather_widget_bg_by_value(param_2);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  enable_charger_hiz(param_2);
  uVar2 = get_adapter_type_by_charger();
  iVar3 = func_0x0c226b58(uVar2,iVar1);
  if (iVar3 == 0) {
    *(int *)(iVar1 + 8) = iVar1 + 8;
    *(int *)(iVar1 + 0xc) = iVar1 + 8;
    func_0x0c7a1e68(param_2,iVar1);
    return;
  }
  func_0x0c7b21a8(3,0x2cc8cfe4,0x2cc8cfa0,0xc9);
  return;
}


