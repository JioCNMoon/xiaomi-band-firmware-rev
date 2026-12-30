// FUN_0c32403c @ 0xc32403c  (FUN_0c3a2658)

undefined4 FUN_0c32403c(undefined4 *param_1)

{
  undefined4 auStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  func_0x0c141fe0(0,auStack_50);
  func_0x0c134a70(auStack_50,&uStack_40);
  if (param_1 != (undefined4 *)0x0) {
    param_1[4] = iStack_30 + 1;
    param_1[5] = iStack_2c + 0x76c;
    *param_1 = uStack_40;
    param_1[1] = uStack_3c;
    param_1[2] = uStack_38;
    param_1[3] = uStack_34;
    func_0x0c130d20(6,0x2cb603c8,0x2cb7af00,iStack_2c + 0x76c,iStack_30 + 1,uStack_34,uStack_38,
                    uStack_3c,uStack_40);
  }
  return auStack_50[0];
}


