// FUN_0c659c90 @ 0xc659c90  (thumb)

undefined4 FUN_0c659c90(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  if (iRam2012760c != 0) {
    FUN_0c130d20(7,0x2cc17954);
    iVar3 = iRam2012760c;
LAB_0c659cb4:
    while (FUN_0c6561b0(*(undefined4 *)(iVar3 + 0x48)), *(char *)(iRam2012760c + 8) != '\0') {
      if (*(char *)(iRam2012760c + 0x24) == '\x01') {
        iVar2 = *(int *)(iRam2012760c + 0x38);
        iVar3 = iRam2012760c;
        if (iVar2 == 0) goto LAB_0c659cce;
        while( true ) {
          iVar3 = iRam2012760c;
          *(undefined1 *)(iRam2012760c + 0x24) = 0;
          *(undefined1 *)(iVar3 + 0x51) = 0;
          iVar3 = FUN_0c65a78c(iVar2,*(undefined4 *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x34));
          if (iVar3 != -1) break;
          iVar3 = FUN_0c65a914();
          if ((iVar3 != 1) || (2 < uRam20127608)) {
            uRam20127604 = 0xffff;
            sVar4 = 0x1ff;
            goto LAB_0c659d5e;
          }
          iVar2 = *(int *)(iRam2012760c + 0x38);
          uRam20127608 = uRam20127608 + 1;
        }
        FUN_0c65ac50(0x2cc178cc,*(undefined4 *)(iRam2012760c + 0x30),
                     *(undefined2 *)(iRam2012760c + 0x34));
        sVar4 = 0;
        uRam20127604 = 1;
LAB_0c659d5e:
        uRam201275ec = 0x201275f4;
        uRam201275f0 = 8;
        uRam20127608 = 0;
        uRam201275e8 = 0x311;
        uRam201275f4 = 0xc719bdd;
        pbRam20127600 = *(byte **)(iRam2012760c + 0x30);
        uRam201275f8 = 0x201275fc;
        sRam201275fc = sVar4;
        if ((*(char *)(iRam2012760c + 9) != '\0') || (*pbRam20127600 < 0x20)) {
          FUN_0c6561b0(*(undefined4 *)(iRam2012760c + 0x4c));
          FUN_0c65605c(*(undefined4 *)(iRam2012760c + 0x3c),0x201275e8,0);
          FUN_0c65616c(*(undefined4 *)(iRam2012760c + 0x4c));
          iVar3 = iRam2012760c;
          if ((sVar4 == 0) &&
             (*(undefined1 *)(iRam2012760c + 0x51) = 1, *(char *)(iVar3 + 0x50) == '\x01')) {
            FUN_0c65634c(*(undefined4 *)(iVar3 + 0x58));
            puVar1 = (undefined4 *)(iRam2012760c + 0x58);
            *(undefined1 *)(iRam2012760c + 0x50) = 0;
            FUN_0c6563a4(*puVar1);
            FUN_0c65616c(*(undefined4 *)(iRam2012760c + 0x54));
            iVar3 = iRam2012760c;
          }
          goto LAB_0c659cce;
        }
        iVar3 = iRam2012760c;
        if ((*(char *)(iRam2012760c + 0xb) == '\0') && ((sVar4 == 0 || (cRam200e08b4 == '\0')))) {
          FUN_0c6561b0(*(undefined4 *)(iRam2012760c + 0x4c));
          FUN_0c65605c(*(undefined4 *)(iRam2012760c + 0x3c),0x201275e8,0);
          FUN_0c65616c(*(undefined4 *)(iRam2012760c + 0x4c));
          iVar3 = iRam2012760c;
          *(undefined1 *)(iRam2012760c + 0xb) = 1;
          goto LAB_0c659cce;
        }
        goto LAB_0c659cdc;
      }
      FUN_0c6563f8(10);
      iVar3 = iRam2012760c;
    }
    FUN_0c130d20(7,0x2cc17988);
  }
  return 0;
LAB_0c659cce:
  if ((*(char *)(iVar3 + 9) == '\0') && (0x1f < **(byte **)(iVar3 + 0x30))) {
LAB_0c659cdc:
    iVar2 = FUN_0c6565b0(*(undefined4 *)(iVar3 + 0xc),200,0xc719bfd,0);
    iVar3 = iRam2012760c;
    if (iVar2 != 0) {
      *(undefined1 *)(iRam2012760c + 0x24) = 0;
      cRam200e08b4 = '\0';
    }
  }
  goto LAB_0c659cb4;
}


