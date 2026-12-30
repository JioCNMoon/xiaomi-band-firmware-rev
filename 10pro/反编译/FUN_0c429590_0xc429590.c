// FUN_0c429590 @ 0xc429590  (thumb)

void FUN_0c429590(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *apuStack_3c [6];
  int *piStack_24;
  
  if (iRam2010ed48 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dd98,0x2cb936dc);
    return;
  }
  func_0x0c4c8a30();
  uVar1 = func_0x0c4c81e0(iRam2010ed48,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  func_0x0c4c8960(uVar1,0x10);
  func_0x0c4c8240(uVar1,0);
  FUN_0c130d20(6,0x2cb93a08,0x2cb9406c,0x2cd1dd98);
  uRam2010ed44 = FUN_0c9a0594(uVar1);
  FUN_0c9a141c(uRam2010ed44,2);
  FUN_0c9a13dc(uRam2010ed44,1);
  func_0x0c4c8980(apuStack_3c,0,0x24);
  puStack_48 = &UNK_0c4e8549;
  puStack_44 = &UNK_0c4e7a61;
  puStack_40 = &UNK_0c4e7b61;
  if (cRam2010ed31 == '\0') {
    uRam2010ed30 = 1;
  }
  else {
    uRam2010ed38 = 0;
    apuStack_3c[0] = &UNK_0c4e8d09;
    uRam2010ed34 = 0;
  }
  if (piRam2010ed3c != (int *)0x0) {
    func_0x0c4c7aa8();
    piRam2010ed3c = (int *)0x0;
  }
  piStack_24 = (int *)func_0x0c4c7a40(0x1c);
  iVar2 = iRam2010ed2c;
  piRam2010ed3c = piStack_24;
  if (iRam2010ed2c == 0) {
    do {
      piStack_24 = piRam2010ed3c + iVar2;
      piRam2010ed3c[iVar2] = iVar2;
      iVar2 = iVar2 + 1;
      FUN_0c9a05b0(uRam2010ed44,&puStack_48);
    } while (iVar2 != 7);
  }
  else {
    *piStack_24 = iRam2010ed2c;
    FUN_0c9a05b0(uRam2010ed44,&puStack_48);
    uRam2010ed34 = 0;
    uRam2010ed38 = 0;
  }
  FUN_0c9a3894(uRam2010ed44,1);
  FUN_0c9a0878(uRam2010ed44);
  FUN_0c9a31d0(uRam2010ed44,uRam2010ed34,0);
  return;
}


