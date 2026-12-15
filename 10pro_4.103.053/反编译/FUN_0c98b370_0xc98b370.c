// FUN_0c98b370 @ 0xc98b370  (thumb)

void FUN_0c98b370(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0xd) {
    uVar1 = FUN_0c99a02c();
LAB_0c98b38e:
    if (uVar1 < 0xb) {
      switch(uVar1) {
      case 0:
        uVar3 = 0;
        break;
      case 1:
        uVar3 = 8;
        break;
      default:
        goto FUN_0c98b384;
      case 4:
        *(undefined4 *)(param_1 + 0xc) = 2;
        return;
      case 9:
        *(undefined4 *)(param_1 + 0xc) = 6;
        return;
      case 10:
        *(undefined4 *)(param_1 + 0xc) = 0xe;
        return;
      }
      goto LAB_0c98b386;
    }
    if (uVar1 == 0xe2) {
      uVar3 = 4;
      goto LAB_0c98b386;
    }
    if (uVar1 == 0xe7) {
      uVar3 = 0xd;
      goto LAB_0c98b386;
    }
    if (uVar1 == 0xe0) {
      uVar3 = 10;
      goto LAB_0c98b386;
    }
  }
  else {
    if (iVar2 == 0xe) {
      uVar1 = FUN_0c99a1bc();
      goto LAB_0c98b38e;
    }
    if (iVar2 == 0xf) {
      uVar1 = FUN_0c99a400();
      goto LAB_0c98b38e;
    }
  }
FUN_0c98b384:
  uVar3 = 1;
LAB_0c98b386:
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}


