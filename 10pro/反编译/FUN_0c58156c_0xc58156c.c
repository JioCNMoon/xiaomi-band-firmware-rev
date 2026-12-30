// FUN_0c58156c @ 0xc58156c  (thumb)

void FUN_0c58156c(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  pcVar1 = (char *)FUN_0c57a6ac();
  iVar2 = FUN_0c31ae94(0x2cb87660,0);
  FUN_0c130d20(6,0x2cbdf58c,0x2cbdf574,0x2cd3b248,*pcVar1);
  FUN_0c130d20(6,0x2cbdf5a4,0x2cbdf574,0x2cd3b248,pcVar1[1]);
  iVar6 = iVar2;
  if (iVar2 != 0) {
    iVar6 = 1;
  }
  FUN_0c130d20(6,0x2cbdf5cc,0x2cbdf5c0,0x2cd3b248,iVar6);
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
  FUN_0c130d20(6,0x2cbdf608,0x2cbdf574,0x2cd3b248,pcVar1[0xa0]);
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


