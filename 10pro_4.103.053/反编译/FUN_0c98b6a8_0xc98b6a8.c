// FUN_0c98b6a8 @ 0xc98b6a8  (thumb)

void FUN_0c98b6a8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c27b8c0();
  iVar1 = FUN_0c27ac24();
  if (*(char *)(iVar1 + 0x98) == '\0') {
    uVar2 = FUN_0c999d28(0,1,*(undefined1 *)(param_1 + 0x10));
    if (10 < uVar2) {
      if (uVar2 == 0xe2) {
        uVar3 = 4;
      }
      else if (uVar2 == 0xe7) {
        uVar3 = 0xd;
      }
      else if (uVar2 == 0xe0) {
        uVar3 = 10;
      }
      else {
        uVar3 = 1;
      }
      goto LAB_0c98b6be;
    }
    switch(uVar2) {
    case 0:
      goto FUN_0c98b6bc;
    case 1:
      uVar3 = 8;
      break;
    default:
      uVar3 = 1;
      break;
    case 4:
      uVar3 = 2;
      break;
    case 9:
      uVar3 = 6;
      break;
    case 10:
      uVar3 = 0xe;
    }
  }
  else {
FUN_0c98b6bc:
    uVar3 = 0;
  }
LAB_0c98b6be:
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}


