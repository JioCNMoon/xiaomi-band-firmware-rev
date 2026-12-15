// FUN_0c9a4c94 @ 0xc9a4c94  (thumb)

undefined4 FUN_0c9a4c94(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 auStack_1c [6];
  
  uRam2011eec0 = 0;
  uRam2011eec4 = 0;
  uRam2011eec8 = 0;
  uVar2 = (uint)*param_1;
  if (uVar2 - 0x500 < 0x12) {
    FUN_0c99cdc8(0x2011eec0,param_1);
    uVar2 = (uint)*param_1;
    goto LAB_0c9a4cd0;
  }
  switch(uVar2) {
  case 0x512:
    if ((char)param_1[4] != '\0') {
      FUN_0c9a4924(3);
      uVar2 = (uint)*param_1;
      break;
    }
    FUN_0c9a4da0(0x2011eef4,(int)param_1 + 9);
    uRam2011ebd2 = 1;
    if ((cRam2011ebe2 != '\0') && (cRam2011ebd0 == '\0')) {
      uRam2011ebd4 = 1;
      FUN_0c9a9700(0xc9a3f8d);
      uVar2 = (uint)*param_1;
      break;
    }
    goto LAB_0c9a4d14;
  case 0x513:
    if ((char)param_1[4] == '\0') {
      uRam2011ebd4 = 1;
      uVar2 = (uint)*param_1;
    }
    else {
      auStack_1c[0] = 0x103;
      FUN_0c9a5d88(0x19,auStack_1c,0x800);
      uVar2 = (uint)*param_1;
    }
    break;
  case 0x514:
    FUN_0c9a4a88();
    uVar2 = (uint)*param_1;
    break;
  default:
    break;
  case 0x516:
  case 0x517:
    FUN_0c9a3474(0xf2);
LAB_0c9a4d14:
    uVar2 = (uint)*param_1;
  }
LAB_0c9a4cd0:
  if (0x511 < uVar2) {
    FUN_0c99cc54(param_1);
  }
  FUN_0c9a3624();
  iVar1 = FUN_0c9a5684();
  if (iVar1 != 0) {
    FUN_0c9a2e8c();
  }
  if ((cRam2011eb54 == '\x03') && (cRam2011ebd3 == '\x01')) {
    FUN_0c9a2a34();
  }
  return 0;
}


