// Read_Link_Quality @ 0xc399c94  (FUN_0c3a2658)

void Read_Link_Quality(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uVar1 = func_0x0c22965c(0x2cd11304,0,&uStack_14,1,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  func_0x0c2296fc(0x2cd4642c,0,0,1,0);
  store_demo(param_1,0x2cd46424,0,0,0);
  store_demo(param_1,0x2cd4643c,0,0,0);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x4d08);
  func_0x0c3707bc(param_1,0x4c08);
  func_0x0c3707bc(param_1,uStack_14);
  func_0x0c130d20(6,0x2cb773f8,0x2cb773ec);
  return;
}


