// FUN_0c69d9f4 @ 0xc69d9f4  (thumb)

void FUN_0c69d9f4(void)

{
  undefined2 uVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  uStack_30 = func_0x0c597408();
  switch(uStack_30) {
  case 0:
  case 3:
    uRam20108b54 = 0;
    break;
  case 1:
    uRam20108b54 = 0x96;
    break;
  case 2:
    uRam20108b54 = 300;
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    uVar1 = 2;
    goto LAB_0c69da14;
  default:
    uVar1 = 0;
    goto LAB_0c69da14;
  }
  uVar1 = 1;
LAB_0c69da14:
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 5;
  uStack_38 = uVar1;
  (*pcRam200eae94)(auStack_3c);
  return;
}


