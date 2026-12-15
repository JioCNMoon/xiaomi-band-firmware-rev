// FUN_0c781dec @ 0xc781dec  (thumb)

uint FUN_0c781dec(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6a5f0,0x2cc6b344,0);
  iVar2 = FUN_0c1ff808(uVar1,0x2cc6b344);
  if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
    FUN_0c1feff0(uVar1);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x18);
    FUN_0c1feff0(uVar1);
    if (-1 < iVar2) {
      if (param_1 == 0) {
        do {
          iVar3 = FUN_0c781800();
          uVar4 = param_1 & 0xff;
          param_1 = param_1 + 1;
          (**(code **)(iVar3 + 8))(uVar4);
        } while (param_1 != 0xa3);
      }
      else {
        uVar4 = 0;
        do {
          iVar3 = FUN_0c781800();
          iVar3 = (**(code **)(iVar3 + 8))(uVar4 & 0xff);
          uVar4 = uVar4 + 1;
          if ((iVar3 != 0) && (*(uint *)(iVar3 + 8) == param_1)) goto LAB_0c781e44;
        } while (uVar4 != 0xa3);
      }
      FUN_0ca4ef40(4,0,0x2cc93174,0x2cc92be8,0x2cdde274);
      iVar3 = 0;
LAB_0c781e44:
      switch(iVar2) {
      case 0x10:
      case 0x15:
        return ((uint)*(byte *)(iVar3 + 0xe) << 0x1e) >> 0x1f;
      case 0x11:
        if ((*(byte *)(iVar3 + 0xe) & 1) != 0) {
          return (uint)(*(int *)(iVar3 + 8) == 3);
        }
        break;
      case 0x12:
        if ((*(byte *)(iVar3 + 0xe) & 1) != 0) {
          return (uint)(*(int *)(iVar3 + 8) == 0xe);
        }
      }
    }
  }
  return 0;
}


