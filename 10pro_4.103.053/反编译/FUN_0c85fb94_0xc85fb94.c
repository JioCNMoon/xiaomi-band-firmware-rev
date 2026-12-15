// FUN_0c85fb94 @ 0xc85fb94  (thumb)

undefined4 FUN_0c85fb94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined2 uStack_ba;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined2 uStack_b6;
  undefined4 uStack_b4;
  
  func_0x0c596e18(&uStack_c8,0,0xa8);
  uVar3 = 0x2cc527fc;
  uStack_c8 = 0x50005;
  uVar2 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  FUN_0ca4ef40(6,0,0x2ccbf53c,0x2cc56d34,0x2cdf88f0,5,param_1,0x2cc527fc,param_2,param_3);
  uStack_ba = 10;
  uStack_bc = 7;
  uStack_c0 = 0x2cc527fc;
  iStack_c4 = iRam201166a4;
  iRam201166a4 = iRam201166a4 + 1;
  uStack_b8 = (undefined1)param_1;
  switch(param_1) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 7:
  case 8:
    uStack_b7 = 0;
    uStack_b4 = 0;
    break;
  case 2:
  case 3:
    uStack_b6 = (undefined2)param_2;
    uStack_b7 = 1;
    uStack_b4 = 0;
    iVar1 = FUN_0c862528(&uStack_c8);
    goto joined_r0x0c85fc2c;
  case 6:
    uStack_b7 = 0;
    uStack_b4 = param_3;
  }
  iVar1 = FUN_0c862528(&uStack_c8);
joined_r0x0c85fc2c:
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf88f0,iVar1,uVar2,uVar3,uVar4,uVar5);
    return 0;
  }
  return 1;
}


