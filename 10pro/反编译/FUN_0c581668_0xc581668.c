// FUN_0c581668 @ 0xc581668  (thumb)

void FUN_0c581668(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  FUN_0c130d20(6,0x2cbdf624,0x2cb8629c,0x2cd3b220);
  pcVar1 = (char *)FUN_0c57a6ac();
  iVar2 = FUN_0c31ae94(0x2cb87660,0);
  iVar6 = iVar2;
  if (iVar2 != 0) {
    iVar6 = 1;
  }
  FUN_0c130d20(6,0x2cbdf5cc,0x2cbdf654,0x2cd3b220,iVar6);
  if (*pcVar1 == '\x02') {
    uVar3 = 0x2cbdf5e8;
  }
  else {
    uVar3 = 0x2cbdf5f8;
  }
  uVar3 = FUN_0c125c38(uVar3);
  if (pcVar1[1] == '\x02') {
    uVar4 = 0x2cbdf5e8;
  }
  else {
    uVar4 = 0x2cbdf5f8;
  }
  uVar4 = FUN_0c125c38(uVar4);
  if (iVar2 == 0) {
    uVar5 = FUN_0c125c38(0x2cbdf5e8);
  }
  else {
    uVar5 = FUN_0c125c38(0x2cbdf5f8);
  }
  FUN_0c408b40(*(undefined4 *)(iRam2011d654 + 0xc),uVar5);
  FUN_0c408b40(*(undefined4 *)(iRam2011d654 + 4),uVar3);
  FUN_0c408b40(*(undefined4 *)(iRam2011d654 + 8),uVar4);
  if (pcVar1[0xa0] == '\x02') {
    uVar3 = 0x2cbdf5e8;
  }
  else {
    uVar3 = 0x2cbdf5f8;
  }
  uVar3 = FUN_0c125c38(uVar3);
  FUN_0c408b40(*(undefined4 *)(iRam2011d654 + 0x10),uVar3);
  return;
}


