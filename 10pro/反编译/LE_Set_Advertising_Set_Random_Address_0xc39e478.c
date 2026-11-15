// LE_Set_Advertising_Set_Random_Address @ 0xc39e478  (FUN_0c3a2658)

void LE_Set_Advertising_Set_Random_Address(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_1c [2];
  
  store_demo(param_1,0x2cd464bc,0,0,0);
  store_demo(param_1,0x2cd11344,0,0,0);
  auStack_1c[0] = 0;
  iRam2010b2f8 = param_1;
  iVar1 = func_0x0c22965c(0x2cd11304,0,auStack_1c,1,0);
  *(int *)(param_1 + 0x20) = iVar1;
  if (-1 < iVar1) {
    return;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(6,0x2cb782dc,0x2cb782c4,*puVar2);
  return;
}


