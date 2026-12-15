// FUN_0c9aaeec @ 0xc9aaeec  (thumb)

undefined4 FUN_0c9aaeec(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  byte bVar6;
  
  iVar3 = *(ushort *)(param_1 + 4) + 8;
  bVar4 = *(byte *)(param_1 + iVar3);
  iVar3 = param_1 + iVar3;
  bVar6 = *(byte *)(iVar3 + 1);
  bVar1 = bVar4 >> 5;
  bVar4 = bVar4 & 0xf;
  if (cRam2011f3a9 == '\x01') {
    FUN_0c9ab0fc(0x2011f2e8);
    cRam2011f3a9 = '\0';
  }
  if (cRam2011f248 == '\x01') {
    bVar6 = bVar6 & 0x3f;
    iVar2 = FUN_0c9aae8c(bVar1,bVar4,bVar6);
    if ((iVar2 == 1) &&
       ((iVar2 = (**(code **)(iRam2011f360 + 0x34))(), iVar2 != 1 ||
        ((bRam2011f3a4 == bVar4 && (bRam2011f3a5 == bVar6)))))) {
      FUN_0c9a89f4(param_1);
      return 1;
    }
  }
  if (bVar1 != 2) {
    if (bVar1 == 3) {
      switch(bVar4) {
      case 0:
        FUN_0c9a8628(param_1);
        break;
      case 1:
        FUN_0c9a873c(param_1);
        break;
      case 2:
        FUN_0c9a88a4(param_1);
        break;
      case 0xf:
        FUN_0c9a8a30(param_1);
      }
    }
    else if (bVar1 == 0) {
      FUN_0c9aace0(param_1);
      return 0;
    }
    return 1;
  }
  bVar6 = *(byte *)(iVar3 + 1) & 0x3f;
  if ((bVar4 == ((byte)uRam2011f2c0 & 0xf)) && (bVar6 == (uRam2011f2c0._1_1_ & 0x3f))) {
    switch(bVar4) {
    case 0:
      uVar5 = FUN_0c9a85cc(param_1);
      goto code_r0x0c9aaff4;
    case 1:
      goto FUN_0c9aafea;
    case 2:
      FUN_0c9a8814(param_1);
      break;
    case 0xf:
      FUN_0c9a89c4(param_1);
    }
  }
  else {
    if (bVar4 != 1) {
      return 1;
    }
    if (bVar6 != 3) {
      return 1;
    }
    if (cRam2011f35b != '\0') {
      return 1;
    }
    cRam2011f35b = '\x01';
FUN_0c9aafea:
    FUN_0c9a869c(param_1);
  }
  uVar5 = 1;
code_r0x0c9aaff4:
  uRam2011f2c8 = 0;
  uRam2011f2c0 = 0;
  if (cRam2011f35b != '\x01') {
    FUN_0c9ab0fc(0x2011f320);
    cRam2011f35b = cRam2011f35b + '\x01';
    uRam2011f2cc = 0;
    FUN_0c9a9bd4(0);
  }
  return uVar5;
}


