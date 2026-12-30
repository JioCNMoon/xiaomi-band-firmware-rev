// FUN_0c9dc4f8 @ 0xc9dc4f8  (thumb)

void FUN_0c9dc4f8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb5ff8,0x2ccb5ed0,0x2cdbfbd4,param_4);
    return;
  }
  piVar1 = (int *)func_0x0ca00c98(0x20140354);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x20140354);
  }
  if ((*(byte *)(piVar1 + 3) & 1) == param_2) {
    return;
  }
  iVar3 = piVar1[1];
  *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) & 0xfe | (byte)param_2 & 1;
  if (iVar3 == 0) {
    return;
  }
  iVar4 = piVar1[2];
  piVar1 = (int *)func_0x0ca00c98(0x20140348);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (iVar3 == *piVar1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x20140348);
  }
  iVar2 = piVar1[2];
  if (param_2 == 0) {
    if (iVar2 == 0) {
      return;
    }
    piVar1[2] = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
    (**(code **)(iVar3 + 0x20))(iVar3);
    return;
  }
  piVar1[2] = iVar2 + 1;
  if (iVar2 + 1 != 1) {
    return;
  }
  (**(code **)(iVar3 + 0x1c))(iVar3,param_1,iVar4);
  return;
}


