// FUN_0c8736d4 @ 0xc8736d4  (thumb)

void FUN_0c8736d4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 0x40) = 3600000;
  uVar1 = func_0x0c597298(param_2);
  func_0x0c596cf0(uVar1,0x100000);
  uVar1 = func_0x0c597298(param_2);
  func_0x0c595e50(uVar1,0xc8736ad,0x19,0);
  func_0x0c597388(param_2);
  uVar1 = func_0x0c596ed8(0xc873729,60000,param_2);
  *(undefined4 *)(param_2 + 0x44) = uVar1;
  (*(code *)0x1c064fd9)();
  return;
}


