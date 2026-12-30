// FUN_0c63cc58 @ 0xc63cc58  (thumb)

void FUN_0c63cc58(void)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(cRam20125674) {
  case '\x01':
    FADE_ON();
    break;
  case '\x02':
    iVar2 = MOVE_BOTTOM();
    if (iVar2 == 0) {
code_r0x0c63cd46:
      FUN_0c130d20(6,0x2cc0e944,0x2cc0f070,0x2cd49284,cRam20125674);
      cRam20125674 = cRam20125674 + '\x01';
      FUN_0c223b84(0x20125678,&UNK_0c6fcc59,0x14,0,0);
      return;
    }
    goto code_r0x0c63ccbc;
  case '\x03':
    FADE_OUT();
    break;
  case '\x04':
    if (cRam20125673 == '\0') {
      cRam20125673 = '\x01';
    }
    SCROLLBAR_MODE();
    FUN_0c130d20(6,0x2cc0e944,0x2cc0f070,0x2cd49284,cRam20125674);
    cRam20125674 = cRam20125674 + '\x01';
    FUN_0c223b84(0x20125678,&UNK_0c6fcc59,0x14,0,0);
    uVar1 = func_0x0c4c8dc0();
    FUN_0c130d20(6,0x2cc0e960,0x2cc0f070,0x2cd49274,uVar1);
    return;
  case '\x05':
    OUT_TOP();
    break;
  case '\x06':
    OUT_RIGHT(0);
    break;
  case '\a':
    iVar2 = OUT_LEFT();
    if (iVar2 != 0) goto code_r0x0c63cd46;
code_r0x0c63ccbc:
    FUN_0c223b84(0x20125678,&UNK_0c6fcc59,10,0,0,0);
    return;
  case '\b':
    scroll_to_view();
    break;
  default:
    FUN_0c2239dc(0x20125678);
    FUN_0c9ae630();
    iVar2 = FUN_0c640114();
    if (iVar2 == 0) {
      LOG10E(0x1e);
      FUN_0c130d20(3,0x2cc0e980,0x2cc0f070,0x2cd49274);
    }
    FUN_0c130d20(6,0x2cc0e9a8,0x2cc0f070,0x2cd49274);
    FUN_0c180398(0x2cc0e9c8);
    FUN_0c180398(0x2cbff64c);
    return;
  }
  FUN_0c130d20(6,0x2cc0e944,0x2cc0f070,0x2cd49284,cRam20125674);
  cRam20125674 = cRam20125674 + '\x01';
  FUN_0c223b84(0x20125678,&UNK_0c6fcc59,0x14,0,0);
  return;
}


