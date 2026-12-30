// FUN_0c4c9db0 @ 0xc4c9db0  (thumb)

void FUN_0c4c9db0(void)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  if (sRam20114330 == 0x78) {
    iVar4 = 0;
  }
  else if (sRam20114364 == 0x78) {
    iVar4 = 1;
  }
  else if (sRam20114398 == 0x78) {
    iVar4 = 2;
  }
  else if (sRam201143cc == 0x78) {
    iVar4 = 3;
  }
  else if (sRam20114400 == 0x78) {
    iVar4 = 4;
  }
  else {
    if (sRam20114434 != 0x78) {
      return;
    }
    iVar4 = 5;
  }
  iVar4 = *(int *)(iVar4 * 0x34 + 0x20114340);
  if (iVar4 != 0) {
    uRam20114498 = *(undefined4 *)(iVar4 + 0x50);
    *(undefined4 *)(iVar4 + 0xa0) = 0;
    *(undefined4 *)(iVar4 + 0x58) = 0;
    *(undefined4 *)(iVar4 + 0x50) = 0;
    iVar3 = FUN_0c4ba58c(10);
    if (iVar3 == 0x11) {
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined2 *)(iVar4 + 2) = 0;
      *(undefined2 *)(iVar4 + 0xe) = 0;
      uVar1 = FUN_0c4ba58c(5);
      switch(uVar1) {
      case 0x80:
        uRam20114308 = 0;
        break;
      case 0x81:
        uRam2011430c = 0;
        break;
      case 0x82:
        uRam20114310 = 0;
        break;
      case 0x83:
        uRam20114314 = 0;
        break;
      case 0x84:
        uRam20114318 = 0;
      }
      uVar2 = FUN_0c4ba58c(5);
      if (0x7f < uVar2) {
        if (uVar2 == 0x82) {
          uRam20114320 = 0;
        }
        else if (uVar2 == 0x84) {
          uRam20114324 = 0;
        }
        else if (uVar2 == 0x80) {
          uRam2011431c = 0;
        }
      }
    }
    FUN_0c130d20(6,0x2cbb43e4,0x2cb7aa24,0x2cd277f8,uRam20114498,*(undefined4 *)(iVar4 + 0x50));
  }
  return;
}


