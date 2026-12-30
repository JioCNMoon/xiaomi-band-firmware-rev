// FUN_0c581590 @ 0xc581590  (thumb)

void FUN_0c581590(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *unaff_r4;
  int unaff_r5;
  
  FUN_0c130d20();
  FUN_0c130d20(6,0x2cbdf5a4,0x2cbdf574,0x2cd3b248);
  FUN_0c130d20(6,0x2cbdf5cc,0x2cbdf5c0,0x2cd3b248);
  if (*unaff_r4 == '\x02') {
    uVar1 = 0x2cbdf5e8;
  }
  else {
    uVar1 = 0x2cbdf5f8;
  }
  uVar1 = FUN_0c125c38(uVar1);
  if (unaff_r4[1] == '\x02') {
    uVar2 = 0x2cbdf5e8;
  }
  else {
    uVar2 = 0x2cbdf5f8;
  }
  uVar2 = FUN_0c125c38(uVar2);
  if (unaff_r5 == 0) {
    uVar3 = FUN_0c125c38(0x2cbdf5e8);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbdf5f8);
  }
  FUN_0c408b40(*(undefined4 *)(iRam2011d654 + 0xc),uVar3);
  FUN_0c408b40(*(undefined4 *)(iRam2011d654 + 4),uVar1);
  FUN_0c408b40(*(undefined4 *)(iRam2011d654 + 8),uVar2);
  FUN_0c130d20(6,0x2cbdf608,0x2cbdf574,0x2cd3b248);
  if (unaff_r4[0xa0] == '\x02') {
    uVar1 = 0x2cbdf5e8;
  }
  else {
    uVar1 = 0x2cbdf5f8;
  }
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c408b40(*(undefined4 *)(iRam2011d654 + 0x10),uVar1);
  return;
}


