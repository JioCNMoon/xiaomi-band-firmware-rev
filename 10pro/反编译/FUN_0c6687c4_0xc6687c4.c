// FUN_0c6687c4 @ 0xc6687c4  (thumb)

undefined4 FUN_0c6687c4(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 auStack_1c [6];
  
  uRam20128354 = 0;
  uRam20128358 = 0;
  uRam2012835c = 0;
  uVar2 = (uint)*param_1;
  if (uVar2 - 0x500 < 0x12) {
    FUN_0c660a2c(0x20128354,param_1);
    uVar2 = (uint)*param_1;
    goto LAB_0c668800;
  }
  switch(uVar2) {
  case 0x512:
    if ((char)param_1[4] != '\0') {
      FUN_0c66845c(3);
      uVar2 = (uint)*param_1;
      break;
    }
    FUN_0c6688d0(0x20128388,(int)param_1 + 9);
    uRam20128066 = 1;
    if ((cRam20128076 != '\0') && (cRam20128064 == '\0')) {
      uRam20128068 = 1;
      FUN_0c66cfb0(&UNK_0c727b6d);
      uVar2 = (uint)*param_1;
      break;
    }
    goto LAB_0c668844;
  case 0x513:
    if ((char)param_1[4] == '\0') {
      uRam20128068 = 1;
      uVar2 = (uint)*param_1;
    }
    else {
      auStack_1c[0] = 0x103;
      FUN_0c6698b4(0x19,auStack_1c,0x800);
      uVar2 = (uint)*param_1;
    }
    break;
  case 0x514:
    FUN_0c6685b8();
    uVar2 = (uint)*param_1;
    break;
  default:
    break;
  case 0x516:
  case 0x517:
    FUN_0c66700c(0xf2);
LAB_0c668844:
    uVar2 = (uint)*param_1;
  }
LAB_0c668800:
  if (0x511 < uVar2) {
    FUN_0c6608d8(param_1);
  }
  FUN_0c6671b0();
  iVar1 = FUN_0c6691b0();
  if (iVar1 != 0) {
    FUN_0c666a24();
  }
  if ((cRam20127fe8 == '\x03') && (cRam20128067 == '\x01')) {
    FUN_0c6665d8();
  }
  return 0;
}


