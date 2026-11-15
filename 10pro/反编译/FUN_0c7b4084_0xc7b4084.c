// FUN_0c7b4084 @ 0xc7b4084  (FUN_0c3a2658)

void FUN_0c7b4084(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c7b3e28(1,0x2cc8cb98,0x2cc8d300,0x47,0x2cc8d138,0x2cc8d300);
  uVar1 = enable_charger_hiz(param_2);
  iVar2 = func_0x0c7a2548(uVar1,0x2cc8d270);
  if (iVar2 == 0) {
    func_0x0c7b3dfc(2,0x2cc8d288,0x2cc8d300,0x4b);
  }
  else if (*(code **)(iVar2 + 4) != (code *)0x0) {
    (**(code **)(iVar2 + 4))(param_2);
  }
  return;
}


