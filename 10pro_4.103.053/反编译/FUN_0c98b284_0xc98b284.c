// FUN_0c98b284 @ 0xc98b284  (thumb)

void FUN_0c98b284(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 != '\0') {
    FUN_0c9996e0(0);
    cVar1 = *(char *)(param_1 + 0x10);
  }
  uVar2 = FUN_0c99a9c4(cVar1,0);
  if (uVar2 < 0xb) {
    switch(uVar2) {
    case 0:
      uVar3 = 0;
      break;
    case 1:
      uVar3 = 8;
      break;
    default:
      uVar3 = 1;
      break;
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
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    return;
  }
  if (uVar2 == 0xe2) {
    *(undefined4 *)(param_1 + 0xc) = 4;
    return;
  }
  if (uVar2 == 0xe7) {
    *(undefined4 *)(param_1 + 0xc) = 0xd;
    return;
  }
  if (uVar2 == 0xe0) {
    uVar3 = 10;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}


