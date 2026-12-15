// FUN_0c9953a0 @ 0xc9953a0  (thumb)

undefined4 FUN_0c9953a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_21 [5];
  
  cRam2011e20c = '\0';
  acStack_21[0] = -1;
  if (iRam200ec118 < 0) {
    iVar1 = FUN_0ca284b8(0x2cbd8340,0x403);
    if (-1 < iVar1) {
      iVar2 = FUN_0ca27b7c(iVar1,10,acStack_21);
      iRam200ec118 = iVar1;
      if (iVar2 < 0) {
        uVar3 = 10;
        goto LAB_0c9953e0;
      }
      goto joined_r0x0c9954d8;
    }
  }
  else {
    iVar1 = FUN_0ca27b7c(iRam200ec118,10,acStack_21);
    if (-1 < iVar1) {
joined_r0x0c9954d8:
      if (acStack_21[0] == '\x01') {
        uVar3 = 0x14;
        goto LAB_0c9953e0;
      }
    }
  }
  uVar3 = 10;
LAB_0c9953e0:
  switch(param_2) {
  case 0:
    FUN_0ca27b7c(param_1,1,0);
    FUN_0ca27b7c(param_1,0);
    break;
  case 1:
    FUN_0ca27b7c(param_1,1,0);
    FUN_0ca27b7c(param_1,0,1);
    break;
  case 2:
    FUN_0ca27b7c(param_1,0,1);
    FUN_0c991af0(uVar3);
    FUN_0ca27b7c(param_1,1);
    FUN_0c991af0(uVar3);
    FUN_0ca27b7c(param_1,0);
    FUN_0c991af0(uVar3);
    FUN_0ca27b7c(param_1,0,1);
    cRam2011e20c = '\x01';
    break;
  case 3:
    FUN_0ca27b7c(param_1,1,0);
    FUN_0ca27b7c(param_1,0);
    FUN_0c991af0(uVar3);
    FUN_0ca27b7c(param_1,0,1);
    FUN_0c991af0(uVar3);
    cRam2011e20c = '\x01';
    FUN_0ca27b7c(param_1,6);
  }
  if (cRam2011e206 != cRam2011e20c) {
    FUN_0ca27b7c(param_1,5);
    cRam2011e206 = cRam2011e20c;
  }
  return 0;
}


