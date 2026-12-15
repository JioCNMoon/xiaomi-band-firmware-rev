// FUN_0c759c04 @ 0xc759c04  (thumb)

void FUN_0c759c04(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar8;
  int *piVar7;
  
  if (iRam2010d71c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaebc,0x2cc89be4,0x2cc52434);
    return;
  }
  iVar3 = func_0x0c596998();
  if (iVar3 == 1) {
    uVar8 = 0x96;
    uVar4 = 0x43800000;
  }
  else {
    if (iVar3 != 8) {
      if (iVar3 != 7) {
        return;
      }
      if (*(byte *)(iRam2010d71c + 0x42) != 0) {
        uVar5 = *(byte *)(iRam2010d71c + 0x42) - 1;
        switch(uVar5) {
        case 0:
          func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 8),0x2cc89c54);
          uVar5 = *(byte *)(iRam2010d71c + 0x42) - 1;
          break;
        case 1:
          func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0xc),0x2cc89c54);
          uVar5 = *(byte *)(iRam2010d71c + 0x42) - 1;
          break;
        case 2:
          func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x10),0x2cc89c54);
          uVar5 = *(byte *)(iRam2010d71c + 0x42) - 1;
          break;
        case 3:
          func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x14),0x2cc89c54);
          uVar5 = *(byte *)(iRam2010d71c + 0x42) - 1;
          break;
        case 4:
          func_0x0c5963e8(*(undefined4 *)(iRam2010d71c + 0x18),0x2cc89c54);
          uVar5 = *(byte *)(iRam2010d71c + 0x42) - 1;
        }
        pcVar1 = (char *)(iRam2010d71c + 0x43);
        *(char *)(iRam2010d71c + 0x42) = (char)uVar5;
        if (*pcVar1 == '\0') {
          *(undefined1 *)((uVar5 & 0xff) + 0x2010d704) = 0;
        }
        else {
          *(undefined1 *)((uVar5 & 0xff) + 0x2010d6fc) = 0;
        }
        FUN_0c75972c();
        if (*(char *)(iRam2010d71c + 0x42) != '\0') {
          return;
        }
      }
      func_0x0c596cf0(*(undefined4 *)(iRam2010d71c + 0x1c),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2010d71c + 0x18),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2010d71c + 0x14),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2010d71c + 0x10),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2010d71c + 0xc),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2010d71c + 8),1);
      func_0x0c5964b8(uRam2010d718,1);
      uVar8 = uRam2010d718;
      if (*(char *)(iRam2010d71c + 0x40) == '\x01') {
        if (*(char *)(iRam2010d71c + 0x43) == '\0') {
          uVar4 = 0x2cc89c8c;
        }
        else {
          uVar4 = 0x2cc89ca4;
        }
      }
      else {
        uVar4 = 0x2cc88694;
      }
      if (iRam2010d71c != 0) {
        uRam2010d714 = uVar4;
        uVar2 = FUN_0ca41974();
        func_0x0c595c20(uVar8,uVar2);
        iVar3 = func_0x0c596490(uRam2010d718,1);
        if (iVar3 == 0) {
          func_0x0c596cf0(*(undefined4 *)(iRam2010d71c + 0x20),1);
        }
        uVar8 = 0xaaaaaa;
        iVar3 = func_0x0c597140(uVar4,uRam2cdc3d74);
        if (iVar3 == 0) {
          uVar8 = 0xf22424;
        }
        (*(code *)0x2c5bb5)(uRam2010d718,uVar8,0);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddae80,0x2cc89be4,0x2cc52434);
      return;
    }
    uVar8 = 0x78;
    uVar4 = 0;
  }
  piVar6 = (int *)0x2010d6d0;
  do {
    piVar7 = piVar6 + 1;
    if (*piVar6 != 0) {
      func_0x0c5966b0(*piVar6,&UNK_0c75ac25);
    }
    piVar6 = piVar7;
  } while (piVar7 != (int *)0x2010d6fc);
  uVar2 = *(undefined4 *)(iRam2010d71c + 0x20);
  iVar3 = func_0x0c597298(uVar2);
  if (iVar3 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cddaf0c,0x2cbda5e4);
  }
  else {
    iVar3 = func_0x0c596478();
    func_0x0c5973a8(uVar2,iVar3 + -1);
  }
  func_0x0c595d30(0x2010d63c);
  uRam2010d664 = uRam2010d638;
  puRam2010d640 = &UNK_0c75ac25;
  uRam2010d63c = *(undefined4 *)(iRam2010d71c + 0x20);
  uRam2010d65c = 0x1c05e5c1;
  uRam2010d668 = 0xcf000000;
  uRam2010d64c = 0xc759721;
  uRam2010d66c = uVar4;
  uRam2010d670 = uVar8;
  (*(code *)0x1c05e17d)(0x2010d63c);
  return;
}


