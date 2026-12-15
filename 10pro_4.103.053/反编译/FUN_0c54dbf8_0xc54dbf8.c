// FUN_0c54dbf8 @ 0xc54dbf8  (thumb)

void FUN_0c54dbf8(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  switch(*(undefined1 *)(param_1 + 4)) {
  case 1:
  case 4:
    *(undefined1 *)(param_1 + 5) = 0xc;
    *(undefined1 *)(param_1 + 6) = 4;
    return;
  case 2:
  case 6:
    uVar2 = 0x14;
    uVar1 = 0x14;
    break;
  default:
    uVar2 = 0x84;
    uVar1 = uVar2;
    break;
  case 5:
    uVar2 = 8;
    uVar1 = 4;
    break;
  case 7:
    uVar2 = 0x14;
    uVar1 = 4;
    break;
  case 8:
  case 10:
    *(undefined1 *)(param_1 + 5) = 9;
    *(undefined1 *)(param_1 + 6) = 4;
    return;
  case 9:
  case 0xb:
    uVar2 = 8;
    uVar1 = 0xc;
    break;
  case 0xc:
    uVar2 = 8;
    uVar1 = 0x28;
    break;
  case 0xd:
    uVar2 = 0x28;
    uVar1 = 4;
    break;
  case 0x11:
    uVar2 = 0x6c;
    uVar1 = 0x68;
  }
  *(undefined1 *)(param_1 + 5) = uVar2;
  *(undefined1 *)(param_1 + 6) = uVar1;
  return;
}


