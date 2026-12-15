// FUN_0c98b57c @ 0xc98b57c  (thumb)

void FUN_0c98b57c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_122;
  undefined1 auStack_120 [260];
  
  uStack_122 = 0x200;
  uVar1 = FUN_0c9988f4(param_1 + 0x12,*(undefined2 *)(param_1 + 0x10),0x200,param_1 + 0x214,
                       &uStack_122,*(undefined2 *)(param_1 + 0x414));
  if (uVar1 == 0) {
FUN_0c98b5ac:
    uVar3 = 0;
    goto LAB_0c98b5ae;
  }
  FUN_0ca4ef40(4,0,0x2ccf1374,uVar1);
  func_0x0c596e18(auStack_120,0,0x100);
  iVar2 = FUN_0c998984(1,1000,auStack_120);
  if (iVar2 == 0) {
    uStack_122 = 0x200;
    uVar1 = FUN_0c9988f4(param_1 + 0x12,*(undefined2 *)(param_1 + 0x10),0x200,param_1 + 0x214,
                         &uStack_122,*(undefined2 *)(param_1 + 0x414));
    FUN_0ca4ef40(7,0,0x2ccf13b4,uVar1);
  }
  else {
    FUN_0ca4ef40(4,0,0x2ccf13e4,iVar2);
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
    goto LAB_0c98b5ae;
  }
  if (uVar1 < 0xb0) {
    switch(uVar1) {
    case 0:
      goto FUN_0c98b5ac;
    case 1:
      uVar3 = 8;
      break;
    case 2:
      goto FUN_0c98b68c;
    default:
      uVar3 = 1;
      break;
    case 4:
      uVar3 = 2;
      break;
    case 9:
      uVar3 = 6;
    }
  }
  else {
FUN_0c98b68c:
    uVar3 = 0xb;
  }
LAB_0c98b5ae:
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined2 *)(param_1 + 0x212) = uStack_122;
  return;
}


