// FUN_0c4a0f9c @ 0xc4a0f9c  (thumb)

void FUN_0c4a0f9c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  cRam20112afc = (char)param_3[1];
  piRam20112c70 = param_3;
  uRam20112c8c = param_2;
  if (cRam20112afc == '\x02') {
    uVar1 = FUN_0c125c38(0x2cbabd6c);
    uRam20112c00 = FUN_0c9a7260(param_2,uVar1,1,0,0);
    LAYOUT_GRID(0x2cb87324,0x20112b00);
  }
  else if (cRam20112afc == '\x03') {
    uVar1 = FUN_0c125c38(0x2cbabe34);
    uRam20112c00 = FUN_0c9a7260(param_2,uVar1,1,0,0);
    LAYOUT_GRID(0x2cb8733c,0x20112b00);
  }
  uRam20112c90 = 0x2cbac414;
  uRam20112c94 = 0x2cbac434;
  uRam20112c98 = 0x2cbac454;
  uRam20112c9c = 0x2cbac470;
  uRam20112ca0 = 0x2cbac48c;
  uRam20112ca4 = 0x2cbac4a8;
  uRam20112ca8 = 0x2cbac4c4;
  if (*piRam20112c70 == 0x23) {
    FUN_0c49ffb0(param_2);
    uRam20112c6c = 0;
    return;
  }
  uRam20112c6c = 1;
  if (cRam20112afc == '\x02') {
    iVar2 = FUN_0c31afe0(0x2cb87440,0);
  }
  else if (cRam20112afc == '\x03') {
    iVar2 = FUN_0c31afe0(0x2cbabe0c,0);
  }
  else {
    if (cRam20112afc != '\x04') {
      return;
    }
    iVar2 = FUN_0c31afe0(0x2cbac31c,0);
  }
  if (iVar2 != 0) {
    FUN_0c4a07a8(param_2,cRam20112afc);
    return;
  }
  FUN_0c49ffb0(param_2,cRam20112afc);
  return;
}


