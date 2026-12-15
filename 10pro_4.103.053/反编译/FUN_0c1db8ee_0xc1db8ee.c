// FUN_0c1db8ee @ 0xc1db8ee  (thumb)

undefined4 FUN_0c1db8ee(undefined4 param_1,byte *param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if ((int)((param_3 >> (param_4 & 0xff)) << 0x1f) < 0) {
    uStack_20 = uRam2cd78540;
    uStack_1c = (undefined2)uRam2cd78544;
    uRam200fe074 = (undefined2)param_1;
    FUN_0c1dd274(param_1,&uStack_20);
    iVar1 = FUN_0c347bc0(&uStack_20);
    if (iVar1 == 0) {
      FUN_0c347d28(0x200fe068,&uStack_20);
    }
    iVar1 = FUN_0c1ddac4(param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cbcca14,0x2cbcb8a4,0x2ccbe3a4,0x2cd78408,param_1);
    }
    param_4 = (uint)*param_2;
  }
  switch(param_4) {
  case 1:
    FUN_0c1db2d4(0x1e,param_2);
    break;
  case 2:
    FUN_0c1db2d4(0x1f,param_2);
    break;
  case 3:
    FUN_0c1db2d4(0x20,param_2);
    break;
  case 4:
    FUN_0c1db2d4(0x21,param_2);
    break;
  case 5:
    FUN_0c1db2d4(0x22,param_2);
    break;
  case 6:
    FUN_0c1db2d4(0x23,param_2);
    break;
  case 7:
    FUN_0c1ddd78(param_1,(int)(char)param_2[4]);
    FUN_0c1db2d4(0x24,param_2);
    FUN_0c1de9e8(param_2 + 4);
    FUN_0c1daff4(1,0x2cbd4abc);
    FUN_0c1e2088();
    FUN_0c1e4474(param_1,1);
    FUN_0c1de430(0x200fe050,0);
    break;
  case 8:
    FUN_0c1db2d4(0x25,param_2);
    break;
  case 9:
    FUN_0c1db2d4(0x26,param_2);
    break;
  case 0xb:
    FUN_0c1db2d4(0x27,param_2);
    break;
  case 0xc:
    FUN_0c1ddd78(param_1,(int)(char)param_2[4]);
    FUN_0c1db2d4(0x2a,param_2);
    FUN_0c1de9e8(param_2 + 4);
    FUN_0c1e4474(param_1,0);
    break;
  case 0xd:
    FUN_0c1db2d4(0x28,param_2);
    break;
  case 0xe:
    FUN_0c1db2d4(0x29,param_2);
    break;
  case 0xf:
    FUN_0c1db2d4(0x1d,param_2);
  }
  return 0;
}


