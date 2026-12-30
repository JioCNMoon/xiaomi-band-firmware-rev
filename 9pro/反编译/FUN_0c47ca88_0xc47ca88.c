// FUN_0c47ca88 @ 0xc47ca88  (thumb)

void FUN_0c47ca88(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  
  if (iRam200bad94 == 0) {
    uVar2 = 0x2c640109;
    iVar4 = 0x2c642cf9;
    uVar1 = 0x2c640b9a;
    goto LAB_0c47caa8;
  }
  if (iRam200bad90 == 0) {
    return;
  }
  if (param_1 == 1) {
    uVar1 = 0x2c79c432;
  }
  else if (param_1 == 2) {
    uVar1 = 0x2c79c459;
  }
  else {
    uVar1 = 0x2c79c412;
  }
  FUN_0c06b0e8(6,uVar1,0x2c7439c5,0x2c79eb44);
  iVar4 = (**(code **)(iRam200bad94 + 0x40))(iRam200bad90,0,1);
  if (iVar4 != 0) {
    return;
  }
  if (param_1 == 1) {
    FUN_0c06b0e8(6,0x2c79c48d,0x2c7439c5,0x2c79eb44,param_2);
    if (param_2 == 0) {
      pcVar3 = *(code **)(iRam200bad94 + 0xe0);
      uVar2 = 0x1000;
      uVar1 = 0;
LAB_0c47cb28:
      iVar4 = (*pcVar3)(iRam200bad90,uVar1,uVar2,0x12);
    }
    else {
      iVar4 = (**(code **)(iRam200bad94 + 0xe0))(iRam200bad90,0,0x800,0x12);
    }
    if (iVar4 != 0) {
      uVar2 = 0x2c7439c5;
      uVar1 = 0x2c79c4b0;
      goto LAB_0c47caa8;
    }
  }
  else if (param_1 == 2) {
    uVar2 = 0xa0;
    pcVar3 = *(code **)(iRam200bad94 + 0xe0);
    uVar1 = 1;
    goto LAB_0c47cb28;
  }
  uRam200bb2fc = (undefined1)param_1;
  uRam200bb2d8 = (undefined1)param_2;
  if (param_1 == 1) {
    if (param_2 != 0) {
      if (cRam200ae064 != '\0') {
        capture_notify(uRam200ba4d8,0x200e2728);
        cRam200ae064 = '\0';
      }
      FUN_0c099a74(0x200e2728,&UNK_0c170cad,300000,0,0,0);
    }
  }
  else if (param_1 == 0) {
    return;
  }
  iVar4 = (**(code **)(iRam200bad94 + 0x40))(iRam200bad90,param_1,1);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = 0x2c7439c5;
  uVar1 = 0x2c79c4d6;
LAB_0c47caa8:
  FUN_0c06b0e8(3,uVar1,uVar2,0x2c79eb44,iVar4);
  return;
}


