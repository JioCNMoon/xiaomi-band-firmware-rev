// FUN_0c66e960 @ 0xc66e960  (thumb)

void FUN_0c66e960(void)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_30 [24];
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdcc80c;
  FUN_0ca4ef40(6,0,0x2cc5b3f8,0x2cc5eb3c);
  iVar1 = FUN_0c671124();
  if ((iVar1 != 0) && (cRam20107683 != '\0')) {
    uStack_18 = 0x2cdcc80c;
    FUN_0ca4ef40(6,0,0x2cc5b424,0x2cc5eb3c);
    FUN_0ca4ef40(6,0,0x2cc5cc4c,0x2cc5eb3c,0x2cdccbf0);
    if (iRam20107ac8 != 0) {
      pcVar2 = *(code **)(iRam20107ac8 + 0x7c);
      if (pcVar2 == (code *)0x0) {
        pcVar2 = *(code **)(iRam20107ac8 + 0x78);
        if (pcVar2 != (code *)0x0) {
          func_0x0c596e18(auStack_30,0,0x20);
          auStack_30[0] = 0xd;
          (*pcVar2)(auStack_30);
          return;
        }
      }
      else {
        func_0x0c596e18(auStack_30,0,0x20);
        auStack_30[0] = 0xd;
        (*pcVar2)(auStack_30);
      }
    }
    return;
  }
  return;
}


