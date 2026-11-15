// LE_Set_Extended_Advertising_Enable @ 0xc39ea26  (FUN_0c3a2658)

void LE_Set_Extended_Advertising_Enable(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_2;
  uVar1 = func_0x0c22965c(0x2cd11304,param_2,auStack_14,1,param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}


