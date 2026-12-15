// FUN_0c9a2cbc @ 0xc9a2cbc  (thumb)

undefined4 FUN_0c9a2cbc(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_118 [264];
  
  FUN_0c9a5ef0(1,param_1);
  if ((cRam2011ee54 != '\f') || (cRam2011eb54 != '\t')) {
    auStack_118[0] = 3;
    goto LAB_0c9a2cde;
  }
  uVar3 = (uint)bRam2011eef7;
  if (((param_1 == uVar3) && (cRam2011eef8 == '0')) && (cRam2011eef6 == '0')) {
LAB_0c9a2d3c:
    FUN_0c9a50d0(0x30,0x800);
  }
  else {
    uVar2 = (uint)bRam2011eefc;
    uVar1 = (undefined1)param_1;
    if (param_1 == uVar2) {
      if ((cRam2011eefd == '0') && (cRam2011eefb == '0')) goto LAB_0c9a2d3c;
      if (param_1 == bRam2011ef01) goto LAB_0c9a2da6;
      if (param_1 == uVar3) goto LAB_0c9a2dbc;
LAB_0c9a2d60:
      if ((cRam2011eefd != '\x05') || (cRam2011eefb != '\x05')) goto LAB_0c9a2d12;
      if (param_1 == uVar3) goto LAB_0c9a2dcc;
LAB_0c9a2d74:
      if ((cRam2011eefd == '\x05') && (cRam2011eefb == '\x05')) {
        iVar4 = 1;
        goto LAB_0c9a2e5e;
      }
    }
    else {
      if (param_1 == bRam2011ef01) {
LAB_0c9a2da6:
        if ((cRam2011ef02 == '0') && (cRam2011ef00 == '0')) goto LAB_0c9a2d3c;
        if (param_1 == uVar3) goto LAB_0c9a2dbc;
LAB_0c9a2db6:
        if (param_1 == uVar2) goto LAB_0c9a2d60;
LAB_0c9a2d12:
        if (((param_1 != bRam2011ef01) || (cRam2011ef02 != '\x05')) || (cRam2011ef00 != '\x05')) {
          uRam2011ee55 = uVar1;
          FUN_0c9a5cac(5,param_1);
          return 0;
        }
        if (param_1 == uVar3) goto LAB_0c9a2dcc;
      }
      else {
        if (param_1 != uVar3) goto LAB_0c9a2d12;
LAB_0c9a2dbc:
        if ((cRam2011eef8 != '\x05') || (cRam2011eef6 != '\x05')) goto LAB_0c9a2db6;
LAB_0c9a2dcc:
        if ((cRam2011eef8 == '\x05') && (cRam2011eef6 == '\x05')) {
          iVar4 = 0;
          goto LAB_0c9a2e5e;
        }
      }
      if (param_1 == uVar2) goto LAB_0c9a2d74;
    }
    uRam2011ee55 = uVar1;
    if (((param_1 == bRam2011ef01) && (cRam2011ef02 == '\x05')) && (cRam2011ef00 == '\x05')) {
      iVar4 = 2;
LAB_0c9a2e5e:
      uRam2011ee55 = uVar1;
      FUN_0c9a5cfc(*(undefined1 *)(iVar4 * 5 + 0x2011eef4));
      return 0;
    }
  }
  if (((((bRam2011eef7 != param_1) || (cRam2011eef8 != 'A')) || (cRam2011eef6 != 'A')) &&
      (((bRam2011eefc != param_1 || (cRam2011eefd != 'A')) || (cRam2011eefb != 'A')))) &&
     (((bRam2011ef01 != param_1 || (cRam2011ef02 != 'A')) || (cRam2011ef00 != 'A')))) {
    FUN_0c9a5cd8();
    return 0;
  }
  FUN_0c9a50d0(0x41,0x800);
  auStack_118[0] = 0;
LAB_0c9a2cde:
  FUN_0c9a5dc0(0x18,auStack_118);
  return 0;
}


