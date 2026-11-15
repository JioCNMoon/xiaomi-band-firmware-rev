// FUN_0c9e62bc @ 0xc9e62bc  (FUN_0c3a2658)

undefined4 FUN_0c9e62bc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_0c9e6244(0x2ccb9224);
  FUN_0c9e6244(0x2cb2dd90);
  FUN_0c9e6244(0x2cc04470);
  FUN_0c9e6244(0x2ccb9230);
  FUN_0c9e6244(0x2cbc1dbc);
  FUN_0c9e6244(0x2cc4e198);
  func_0x0c145e54(0xcaa61d5,0);
  iVar4 = func_0x0c135784(0x2cb60edc,0);
  if (iVar4 == 0) {
    iVar4 = func_0x0c135784(0x2ccb927c,0);
    if ((iVar4 == 0) || (iVar4 = func_0x0c1105e8(0x2ccb927c,0x1ff), iVar4 == 0)) {
      func_0x0c130d20(6,0x2ccb92a8,0x2ccb9188,0x2cdc0b70);
      func_0x0c180398(0x2cbfaea0);
      func_0x0c135d0c(600000);
      func_0x0c130d20(6,0x2ccb92c8,0x2ccb9188,0x2cdc0b70);
      puVar5 = (undefined4 *)func_0x0c138fcc(1,0x100);
      uVar3 = uRam2ccb9318;
      uVar2 = uRam2ccb9314;
      uVar1 = uRam2ccb9310;
      if (puVar5 == (undefined4 *)0x0) {
        func_0x0c130d20(3,0x2ccb92e4,0x2ccb9188,0x2cdc0b70);
      }
      else {
        *puVar5 = uRam2ccb930c;
        puVar5[1] = uVar1;
        puVar5[2] = uVar2;
        puVar5[3] = uVar3;
        uVar3 = uRam2ccb9328;
        uVar2 = uRam2ccb9324;
        uVar1 = uRam2ccb9320;
        puVar5[4] = uRam2ccb931c;
        puVar5[5] = uVar1;
        puVar5[6] = uVar2;
        puVar5[7] = uVar3;
        uVar3 = uRam2ccb9338;
        uVar2 = uRam2ccb9334;
        uVar1 = uRam2ccb9330;
        puVar5[8] = uRam2ccb932c;
        puVar5[9] = uVar1;
        puVar5[10] = uVar2;
        puVar5[0xb] = uVar3;
        puVar5[0xc] = uRam2ccb933c;
        func_0x0c9e3c00();
        iVar4 = func_0x0ca00c88(puVar5);
        func_0x0c12a8bc(iVar4 + (int)puVar5,0x100 - iVar4,0x2ccb9340);
        func_0x0c180398(puVar5);
        func_0x0c138ff8(puVar5);
      }
      func_0x0c2215a4(0x20140cec);
    }
    else {
      func_0x0c130d20(3,0x2ccb9288,0x2ccb9188,0x2cdc0b70,0x2ccb927c);
      uRam20140ce8 = 0;
    }
    return 0;
  }
  func_0x0c130d20(3,0x2ccb9260,0x2ccb9188,0x2cdc0b70,0x2cb60edc);
  uRam20140ce8 = 0;
  return 0;
}


