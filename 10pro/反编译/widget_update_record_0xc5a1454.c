// widget_update_record @ 0xc5a1454  (FUN_0c3a2658)

void widget_update_record(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_30;
  
  iVar1 = func_0x0c4c8310();
  switch(iVar1) {
  case 0:
    uVar2 = 5;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    uVar2 = 2;
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    uVar2 = 4;
    break;
  case 0xc:
  case 0xd:
  case 0xe:
    if (iVar1 != 0xe) {
      func_0x0c5a7438();
    }
    uVar2 = 3;
    break;
  default:
    uVar2 = 0;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_36 = 5;
  uStack_38 = uVar2;
  iStack_30 = iVar1;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


