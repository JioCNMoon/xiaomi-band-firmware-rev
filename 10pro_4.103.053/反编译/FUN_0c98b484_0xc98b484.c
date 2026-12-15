// FUN_0c98b484 @ 0xc98b484  (thumb)

void FUN_0c98b484(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_110 [256];
  
  uVar1 = FUN_0c999660(*(undefined4 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14));
  if (uVar1 == 0) {
FUN_0c98b496:
    uVar3 = 0;
    goto LAB_0c98b498;
  }
  FUN_0ca4ef40(4,0,0x2ccf12cc,uVar1);
  func_0x0c596e18(auStack_110,0,0x100);
  iVar2 = FUN_0c998984(1,1000,auStack_110);
  if (iVar2 == 0) {
    uVar1 = FUN_0c999660(*(undefined4 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14));
    FUN_0ca4ef40(7,0,0x2ccf130c);
  }
  else {
    FUN_0ca4ef40(4,0,0x2ccf1338);
  }
  if (0xb1 < uVar1) {
    if (uVar1 == 0xe0) {
      uVar3 = 10;
    }
    else if (uVar1 < 0xe1) {
      if (uVar1 == 0xb2) {
        uVar3 = 9;
      }
      else if (uVar1 == 0xc0) {
        uVar3 = 0xb;
      }
      else {
        uVar3 = 1;
      }
    }
    else if (uVar1 == 0xea) {
      uVar3 = 0xc;
    }
    else {
      uVar3 = 1;
    }
    goto LAB_0c98b498;
  }
  if (uVar1 < 0xb0) {
    switch(uVar1) {
    case 0:
      goto FUN_0c98b496;
    case 1:
      uVar3 = 8;
      break;
    case 2:
      goto FUN_0c98b560;
    default:
      uVar3 = 1;
      break;
    case 4:
      uVar3 = 2;
      break;
    case 9:
      *(undefined4 *)(param_1 + 0xc) = 6;
      return;
    }
  }
  else {
FUN_0c98b560:
    uVar3 = 0xb;
  }
LAB_0c98b498:
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}


