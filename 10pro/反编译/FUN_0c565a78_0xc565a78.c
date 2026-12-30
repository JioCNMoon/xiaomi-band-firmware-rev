// FUN_0c565a78 @ 0xc565a78  (thumb)

undefined4 FUN_0c565a78(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  *(char *)(unaff_r5 + 0x14) = (char)*(undefined2 *)(unaff_r7 + 0x2e);
  iVar4 = *(int *)(unaff_r7 + 4);
  uStack_18 = *(undefined4 *)(iVar4 + 8);
  uStack_14 = *(undefined4 *)(iVar4 + 0xc);
  uStack_1c = **(undefined4 **)(iVar4 + 0x10);
  puStack_10 = *(undefined4 **)(iVar4 + 0x10) + 2;
  if (iRam2011cf64 == 0) {
    return 0x11;
  }
  FUN_0c130d20(6,0x2cbd8e24,0x2cbd88f8,0x2cd37488);
  SeApi_Set_DefaulCard_lower_layer(0x2cbd8ad4);
  cVar1 = cRam2011cef8;
  if (iRam2011ceec != 0) {
    iRam2011ceec = 0;
  }
  if (cRam2011cef8 == '\x01') {
    FUN_0c5657d8(1);
    uVar3 = uRam2011cf14;
    uVar2 = uRam2011cf10;
    cRam2011cf60 = cVar1;
    auStack_24[0] = 4;
    iVar4 = FUN_0c9e4aec();
    iVar4 = iVar4 - iRam2011cf08;
  }
  else {
    uVar2 = uRam2011cf10;
    uVar3 = uRam2011cf14;
    if (uRam200da9cc != 0 || uRam200da9cc < (5 < uRam200da9c8)) {
      generate_other_slots_config();
      uRam200da9c8 = 5;
      uRam200da9cc = 0;
      uVar2 = uRam2011cf10;
      uVar3 = uRam2011cf14;
    }
    uRam2011cf10 = uVar2;
    uRam2011cf14 = uVar3;
    if (cRam2011cef8 != '\x03') goto joined_r0x0c565bd6;
    auStack_24[0] = 4;
    if ((cRam200da9d1 == '\x01') || (cRam200da9d0 == '\x01')) {
      auStack_24[0] = 2;
    }
    iVar4 = FUN_0c9e4aec();
    iVar4 = iVar4 - iRam2011cf08;
  }
  FUN_0c9e447c(0x16,auStack_24,uVar2,uVar3,iVar4,auStack_24,1);
joined_r0x0c565bd6:
  if (iRam2011cf1c != 0) {
    FUN_0c9f68fc();
    iRam2011cf1c = 0;
  }
  if (iRam2011cf18 != 0) {
    FUN_0c9f6b34();
    iRam2011cf18 = 0;
  }
  if (iRam2011cf00 != 0) {
    FUN_0c98151c();
    iRam2011cf00 = 0;
  }
  if (iRam2011cefc != 0) {
    FUN_0c9e5108();
    iRam2011cefc = 0;
  }
  backOut(&UNK_0c625451);
  if (iRam2011ced8 != 0) {
    FUN_0c9b2acc();
    iRam2011ced8 = 0;
  }
  iVar4 = FUN_0c131664(0);
  if (2 < iVar4 - iRam2011ced0) {
    FUN_0c9e447c(0x1a,0,iRam2011ced0,uRam2011ced4,iVar4 - iRam2011ced0,0,0);
    FUN_0c130d20(6,0x2cbd8e40,0x2cbd88f8,0x2cd37488);
  }
  iRam2011ced0 = 0;
  uRam2011ced4 = 0;
  FUN_0c9ae908(iRam2011cf64);
  uRam2011cee4 = 0;
  uRam2011cee8 = 0;
  iRam2011cf64 = 0;
  uRam2011cecc = 0;
  uRam2011cee0 = 0;
  uRam2011cedc = 0;
  uRam2011cef4 = 0;
  uRam2011cef0 = 0;
  uVar2 = FUN_0c442cb0();
  return uVar2;
}


