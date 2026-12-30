// FUN_0c41678c @ 0xc41678c  (thumb)

void FUN_0c41678c(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  FUN_0c130d20(4,0x2cb8f1a8,0x2cb8e884,0x2cd1c5c4,*(undefined4 *)(param_1 + 8));
  pbVar2 = *(byte **)(param_1 + 8);
  uVar3 = (uint)*pbVar2;
  FUN_0c130d20(4,0x2cb8f1c0,0x2cb8e884,0x2cd1c5c4,uVar3);
  circlularInOut(0x2cb8f1ec,0x10);
  switch(*pbVar2) {
  case 0:
    FUN_0c130d20(4,0x2cb8f1fc,0x2cb8e884,0x2cd1c5c4,uVar3);
    FUN_0c41ded4();
    return;
  case 1:
    FUN_0c41da5c();
    return;
  case 2:
  case 3:
    FUN_0c41e1e0();
    break;
  case 4:
    FUN_0c130d20(4,0x2cb8f218,0x2cb8e884,0x2cd1c5c4,cRam2010e7b8);
    if (cRam2010e7b8 == '\0') {
      FUN_0c41d6f8(4);
    }
    break;
  case 6:
    iVar1 = FUN_0c41b0e8();
    if (iVar1 != 0) {
      FUN_0c5bda48();
    }
  }
  return;
}


