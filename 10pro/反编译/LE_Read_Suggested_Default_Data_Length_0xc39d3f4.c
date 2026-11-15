// LE_Read_Suggested_Default_Data_Length @ 0xc39d3f4  (FUN_0c3a2658)

undefined4 * LE_Read_Suggested_Default_Data_Length(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  system_sale(param_1,0x2cb78228);
  *param_1 = 0x2cd12df8;
  param_1[0x21a] = 0xffffffff;
  uStack_18 = 0x2cd11304;
  uStack_14 = 0;
  dou_direct(param_1,&uStack_18,0xe);
  func_0x0c36dc54();
  cRam2010a110 = func_0x0c31afe0(0x2cb60c60,0);
  func_0x0c130d20(6,0x2cb78234,0x2cb78160,cRam2010a110);
  if (cRam2010a110 == '\x01') {
    func_0x0c39d2b0();
  }
  uStack_18 = 0;
  uVar1 = func_0x0c22965c(0x2cd46414,0,&uStack_18,0x14,0);
  param_1[0x21a] = uVar1;
  func_0x0c36f4d8();
  return param_1;
}


