// FUN_0c5c1784 @ 0xc5c1784  (thumb)

void FUN_0c5c1784(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_58 [68];
  
  cVar1 = *(char *)(param_2 + 0x14);
  FUN_0c130d20(6,0x2cbf0b90,0x2cb92d88,0x2cd406e8,cVar1);
  func_0x0c4c8980(auStack_58,0,0x40);
  if (cVar1 != '\0') {
    switch(*(undefined1 *)(param_2 + 0x14)) {
    case 1:
      uVar2 = FUN_0c125c38(0x2cbf0a80);
      break;
    default:
      goto LAB_0c5c17d4;
    case 4:
      uVar2 = FUN_0c125c38(0x2cbf0ac0);
      break;
    case 5:
      if (*(char *)(param_2 + 0x15) == '\0') goto LAB_0c5c17d4;
      uVar2 = FUN_0c5be794(param_2);
      break;
    case 6:
      uVar2 = FUN_0c125c38(0x2cbf0a90);
      break;
    case 7:
      uVar2 = FUN_0c125c38(0x2cbf0aa0);
      break;
    case 8:
      uVar2 = FUN_0c125c38(0x2cbf0ab0);
    }
    FUN_0c12a8bc(auStack_58,0x40,0x2cb417c4,uVar2);
  }
LAB_0c5c17d4:
  if (*(short *)(param_2 + 0x30) == 0) {
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) {
      func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x34),0xd,0,2);
    }
    else {
      func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x34),0xf,0x23,2);
    }
  }
  else {
    func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x48),0xd,0,2);
  }
  if ((cVar1 != '\0') && (cVar1 != '\x0f')) {
    func_0x0c4c9490(*(undefined4 *)(param_1 + 0x4c),auStack_58);
    FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x4c));
    return;
  }
  return;
}


