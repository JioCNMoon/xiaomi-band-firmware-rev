// FUN_0c3fd8d4 @ 0xc3fd8d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fd8d4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(6,0x2cb8762c,0x2cbde740,0x2cd194f0);
  }
  else {
    if (*(char **)(param_1 + 0x18) != (char *)0x0) {
      cVar1 = **(char **)(param_1 + 0x18);
      if (cVar1 == '\x03') {
        FUN_0c130d20(6,0x2cb87648,0x2cbde740,0x2cd194f0);
        iVar2 = FUN_0c31ae94(0x2cb87660,0);
        if (iVar2 != 0) {
          uVar3 = FUN_0c9b2a3c();
          *_FUN_0c3fda08 = uVar3;
          uVar3 = FUN_0c9b29bc();
          cRam2010c8e1 = (char)uVar3;
          FUN_0c130d20(6,0x2cb8767c,0x2cbde740,0x2cd194f0,uVar3);
          if (cRam2010c8e1 != '\0') {
            FUN_0c9b2970(0);
          }
          FUN_0c9b29e4(5);
          uVar3 = FUN_0c9b2544();
          uRam2010c8e0 = (undefined1)uVar3;
          FUN_0c130d20(6,0x2cb876a8,0x2cbde740,0x2cd194f0,uVar3);
          FUN_0c9b2494(0);
          is_layout_positioned(0,1);
          FUN_0c3fd874(2);
        }
        LABEL_TEXT_SELECTION_OFF();
      }
      else if (cVar1 == '\x04') {
        FUN_0c130d20(6,0x2cb876d4,0x2cbde740,0x2cd194f0);
        iVar2 = FUN_0c31ae94(0x2cb87660,0);
        if (iVar2 != 0) {
          FUN_0c130d20(6,0x2cb876ec,0x2cbde740,0x2cd194f0,cRam2010c8e1);
          FUN_0c9b2970(cRam2010c8e1);
          FUN_0c9b29e4(*_FUN_0c3fda08);
          FUN_0c9b2494(uRam2010c8e0);
          FUN_0c130d20(6,0x2cb87718,0x2cbde740,0x2cd194f0,uRam2010c8e0);
          is_layout_positioned(0,1);
          FUN_0c3fd874(1);
        }
      }
    }
    FUN_0c130d20(6,0x2cb87744,0x2cbde740,0x2cd194f0);
  }
  return;
}


