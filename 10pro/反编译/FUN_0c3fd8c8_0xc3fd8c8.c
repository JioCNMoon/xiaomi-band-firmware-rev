// FUN_0c3fd8c8 @ 0xc3fd8c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fd8c8(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int unaff_r4;
  int unaff_r6;
  
  uVar2 = *(ushort *)(unaff_r4 + 0x1e);
  *(char *)(unaff_r6 + 0x17) = (char)unaff_r4;
  if (uVar2 == 0) {
    FUN_0c130d20(6,0x2cb8762c,0x2cbde740,0x2cd194f0);
  }
  else {
    pcVar5 = *(char **)(uVar2 + 0x18);
    if (pcVar5 != (char *)0x0) {
      cVar1 = *pcVar5;
      if (cVar1 == '\x03') {
        FUN_0c130d20(6,0x2cb87648,0x2cbde740,0x2cd194f0);
        iVar3 = FUN_0c31ae94(0x2cb87660,0);
        if (iVar3 != 0) {
          uVar4 = FUN_0c9b2a3c();
          *_FUN_0c3fda08 = uVar4;
          uVar4 = FUN_0c9b29bc();
          cRam2010c8e1 = (char)uVar4;
          FUN_0c130d20(6,0x2cb8767c,0x2cbde740,0x2cd194f0,uVar4);
          if (cRam2010c8e1 != '\0') {
            FUN_0c9b2970(0);
          }
          FUN_0c9b29e4(5);
          uVar4 = FUN_0c9b2544();
          uRam2010c8e0 = (undefined1)uVar4;
          FUN_0c130d20(6,0x2cb876a8,0x2cbde740,0x2cd194f0,uVar4);
          FUN_0c9b2494(0);
          is_layout_positioned(0,1);
          FUN_0c3fd874(2);
        }
        LABEL_TEXT_SELECTION_OFF();
      }
      else if (cVar1 == '\x04') {
        FUN_0c130d20(6,0x2cb876d4,0x2cbde740,0x2cd194f0);
        iVar3 = FUN_0c31ae94(0x2cb87660,0);
        if (iVar3 != 0) {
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


