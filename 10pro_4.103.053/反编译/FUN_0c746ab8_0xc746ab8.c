// FUN_0c746ab8 @ 0xc746ab8  (thumb)

undefined4 FUN_0c746ab8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (*param_2 == 0x1000004) {
    (*pcRam200eadf8)(0x160008);
    return 1;
  }
  if (2 < *param_2 - 0x12U) {
    return 0;
  }
  if (piRam2010d030 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b9c,0x2cc87384,0x2cc52434);
    return 0;
  }
  if (*piRam2010d030 == 0) {
    return 0;
  }
  iVar1 = FUN_0c5f9d08();
  iVar4 = *param_2;
  if (iVar4 == 0x12) {
    uRam2010d028 = 0;
    cRam2010d02c = 0;
    return 1;
  }
  if (iVar4 != 0x13) {
    if (iVar4 != 0x14) {
      return 0;
    }
    if (cRam2010d02c != '\0') {
      return 1;
    }
    iVar4 = piRam2010d030[2];
    if ((iVar4 != 0) && (iVar1 = piRam2010d030[4], iVar1 != 0)) {
      (**(code **)(iVar4 + 0xc))(iVar4);
      iVar1 = func_0x0c596428(*(undefined4 *)piRam2010d030[4]);
    }
    FUN_0c5f9cdc(*piRam2010d030,iVar1);
    uRam2010d028 = 0;
    cRam2010d02c = 1;
    return 1;
  }
  uVar5 = uRam2010d028 - param_2[1];
  iRam2010d024 = iRam2010d024 - param_2[1];
  if (uVar5 + 4 < 9) {
    uRam2010d028 = uVar5;
    return 1;
  }
  uVar3 = uVar5;
  if ((int)uVar5 < 0) {
    uVar3 = uVar5 + 3;
  }
  iVar1 = iVar1 + ((int)uVar3 >> 2);
  uRam2010d028 = uVar5 & 3;
  if ((int)uVar5 < 1) {
    uRam2010d028 = -(-uVar5 & 3);
  }
  iVar4 = piRam2010d030[2];
  if (iVar4 != 0) {
    if (piRam2010d030[5] == 0) {
      iVar4 = 0;
    }
    else {
      (**(code **)(iVar4 + 0xc))(iVar4);
      iVar4 = func_0x0c596428(*(undefined4 *)piRam2010d030[5]);
    }
  }
  piVar2 = piRam2010d030;
  if (iVar1 < 0x100) {
    if (iVar1 < iVar4) goto LAB_0c746c14;
    uVar5 = iRam2010d024 + 0x1e;
    if ((iVar4 < iVar1) && (iVar1 != 0xff)) {
      *(undefined1 *)(piRam2010d030 + 1) = 0;
      if (uVar5 < 0x3c) {
        iVar4 = piVar2[2];
      }
      else {
        iVar4 = piVar2[2];
LAB_0c746b78:
        if (iVar4 == 0) {
          iRam2010d024 = 0;
          goto LAB_0c746b9c;
        }
        (**(code **)(iVar4 + 0xa4))(iVar4);
        iRam2010d024 = 0;
        iVar4 = piRam2010d030[2];
        piVar2 = piRam2010d030;
      }
    }
    else {
      iVar4 = piRam2010d030[2];
      if ((0x3b < uVar5) && ((char)piRam2010d030[1] == '\0')) goto LAB_0c746b78;
    }
  }
  else {
    iVar4 = 0xff;
LAB_0c746c14:
    iVar1 = iVar4;
    iVar4 = piRam2010d030[2];
    *(undefined1 *)(piRam2010d030 + 1) = 1;
  }
  if (iVar4 != 0) {
    (**(code **)(iVar4 + 0x60))(iVar4,iVar1);
    piVar2 = piRam2010d030;
  }
LAB_0c746b9c:
  FUN_0c5f9cdc(*piVar2,iVar1);
  return 1;
}


