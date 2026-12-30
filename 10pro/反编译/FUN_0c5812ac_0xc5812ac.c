// FUN_0c5812ac @ 0xc5812ac  (thumb)

void FUN_0c5812ac(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  
  pcVar1 = (char *)FUN_0c57a6ac();
  iVar3 = *(int *)(*(int *)(iRam2011d64c + 0xc) + 0x18);
  if (iVar3 == 0) {
    if (*pcVar1 == '\x01') {
      *pcVar1 = '\x02';
      FUN_0c57acac(0);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),0);
      FUN_0c57b730(4);
    }
    else {
      FUN_0c130d20(6,0x2cbdf3f0,0x2cbde740,0x2cd3b1c0,0);
      puVar2 = (undefined1 *)FUN_0c57a6ac();
      *puVar2 = 1;
      FUN_0c57acac(0);
      FUN_0c130d20(6,0x2cbdf410,0x2cbde740,0x2cd3b1c0);
      FUN_0c57b730(3);
      FUN_0c56872c(puVar2,0xa1);
      FUN_0c981584(0xc0003,0,1);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),1);
    }
  }
  else if (iVar3 == 1) {
    if (pcVar1[1] == '\x01') {
      pcVar1[1] = '\x02';
      FUN_0c57acac();
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),0);
      FUN_0c57b730(6);
    }
    else {
      FUN_0c130d20(6,0x2cbdf3f0,0x2cbde740,0x2cd3b1c0,1);
      iVar3 = FUN_0c57a6ac();
      *(undefined1 *)(iVar3 + 1) = 1;
      FUN_0c57acac(1);
      FUN_0c130d20(6,0x2cbdf430,0x2cbde740,0x2cd3b1c0);
      FUN_0c57b730(5);
      FUN_0c56872c(iVar3,0xa1);
      FUN_0c981584(0xc0003,0,1);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),1);
    }
  }
  else if (iVar3 == 3) {
    if (pcVar1[0x9f] == '\x01') {
      pcVar1[0x9f] = '\x02';
      FUN_0c57acac(8);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),0);
      FUN_0c130d20(6,0x2cbdf450,0x2cbde740,0x2cd3b1cc);
    }
    else {
      pcVar1[0x9f] = '\x01';
      FUN_0c57acac(8);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),1);
      FUN_0c130d20(6,0x2cbdf478,0x2cbde740,0x2cd3b1cc);
    }
    iVar3 = FUN_0c31ae94(0x2cb87660,0);
    if (iVar3 == 0) {
      FUN_0c31ae44(0x2cb87660,1);
      FUN_0c9e07e4(1);
      FUN_0c3fda88(1);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),1);
      FUN_0c57b730(1);
      FUN_0c130d20(6,0x2cbdf4a0,0x2cbde740,0x2cd3b1cc);
    }
    else {
      FUN_0c31ae44(0x2cb87660,0);
      FUN_0c9e07e4(0);
      FUN_0c3fda88(0);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),0);
      FUN_0c57b730(2);
      FUN_0c130d20(6,0x2cbdf4cc,0x2cbde740,0x2cd3b1cc);
    }
  }
  else if (iVar3 == 4) {
    if (pcVar1[0xa0] == '\x01') {
      pcVar1[0xa0] = '\x02';
      FUN_0c57acac(9);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),0);
      FUN_0c57b730(8);
      FUN_0c130d20(6,0x2cbdf4f8,0x2cbde740,0x2cd3b1cc);
    }
    else {
      pcVar1[0xa0] = '\x01';
      FUN_0c57acac(9);
      isArray(*(undefined4 *)(iRam2011d64c + 0xc),1);
      FUN_0c57b730(7);
      FUN_0c130d20(6,0x2cbdf520,0x2cbde740,0x2cd3b1cc);
    }
  }
  FUN_0c56872c(pcVar1,0xa1);
  FUN_0c981584(0xc0003,0,1);
  return;
}


