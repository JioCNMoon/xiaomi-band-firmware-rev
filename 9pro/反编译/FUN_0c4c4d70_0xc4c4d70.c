// FUN_0c4c4d70 @ 0xc4c4d70  (thumb)

void FUN_0c4c4d70(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  switch(param_1) {
  case 1:
    iRam200ee328 = param_2[1];
    iRam200ee304 = param_2[2];
    iRam200ee310 = param_2[3];
    goto LAB_0c4c4d92;
  case 2:
    uVar1 = param_2[4];
    puVar2 = (undefined4 *)0x200ee2ec;
    break;
  case 3:
    iRam200ee2dc = param_2[5];
    uVar1 = param_2[6];
    puVar2 = (undefined4 *)0x200ee2e8;
    break;
  case 4:
    uVar1 = *param_2;
    puVar2 = (undefined4 *)0x200ee2d4;
    break;
  default:
    goto LAB_0c4c4d92;
  }
  *puVar2 = uVar1;
LAB_0c4c4d92:
  if (iRam200ee2c0 != 0) {
    if (iRam200ee328 == 0) {
      iRam200ee308 = 1;
    }
    else {
      iRam200ee308 = iRam200ee328;
      if (iRam200ee328 == -1) {
        iRam200ee308 = 0;
      }
    }
    iRam200ee30c = iRam200ee304;
    if (iRam200ee304 + 1U < 2) {
      iRam200ee30c = 0;
    }
    if (iRam200ee310 == 0) {
      iRam200ee310 = 5;
    }
    uStack_10 = param_1;
    puStack_c = param_2;
    FUN_0c4c19f8(uRam200ee2c4,0x200ee308,4);
    uStack_10 = 0;
    puStack_c = (undefined4 *)iRam200ee2ec;
    if (iRam200ee2ec == 0) {
      puStack_c = (undefined4 *)0x5;
    }
    FUN_0c4c19f8(uRam200ee2c4,&uStack_10,3);
    if (iRam200ee2dc == 0) {
      iRam200ee2dc = 10;
    }
    if (iRam200ee2e8 == 0) {
      iRam200ee2e8 = 2;
    }
    uRam200ee2d8 = iRam200ee2e8 == 1;
    FUN_0c4c19f8(uRam200ee2c4,0x200ee2d8,0);
    if (iRam200ee2d4 == 0) {
      iRam200ee2d4 = 2;
    }
    uRam200ee2d0 = iRam200ee2d4 == 1;
    FUN_0c4c1a18(uRam200ee2c4);
  }
  return;
}


