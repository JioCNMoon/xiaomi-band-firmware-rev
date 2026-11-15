//  @ 0xc25a744  (thumb)

undefined4 * FUN_0c25a744(undefined4 *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar1 = func_0x0c2606ac(2);
  uVar2 = func_0x0c2606ac(3);
  if (cVar1 == '\0') {
    cVar1 = func_0x0c260800(4,2);
    uVar2 = func_0x0c260800(4,3);
  }
  func_0x0c4349c0(&uStack_30,0,0x18);
  uStack_28 = CONCAT44(uStack_28._4_4_,(undefined4)uStack_28);
  if (cVar1 != '\0') {
    uStack_30._0_2_ = CONCAT11(1,cVar1);
    uStack_28 = uVar2;
  }
  FUN_0c25a5c8(&uStack_30);
  *param_1 = uStack_30;
  param_1[1] = uStack_2c;
  *(undefined8 *)(param_1 + 2) = uStack_28;
  param_1[4] = uStack_20;
  param_1[5] = uStack_1c;
  return param_1;
}


