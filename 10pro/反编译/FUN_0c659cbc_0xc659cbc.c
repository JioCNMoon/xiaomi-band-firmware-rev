// FUN_0c659cbc @ 0xc659cbc  (thumb)

undefined4 FUN_0c659cbc(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  byte *pbVar5;
  int unaff_r4;
  int *unaff_r5;
  short sVar6;
  ushort *unaff_r8;
  short *unaff_r9;
  undefined4 *unaff_r10;
  
  do {
    if (*(char *)(unaff_r4 + 8) == '\0') {
      FUN_0c130d20(7,0x2cc17988);
      return 0;
    }
    if (*(char *)(unaff_r4 + 0x24) == '\x01') {
      iVar3 = *(int *)(unaff_r4 + 0x38);
      if (iVar3 == 0) {
LAB_0c659cce:
        if ((*(char *)(unaff_r4 + 9) != '\0') || (**(byte **)(unaff_r4 + 0x30) < 0x20))
        goto LAB_0c659cb4;
      }
      else {
        while( true ) {
          *(undefined1 *)(unaff_r4 + 0x24) = 0;
          *(undefined1 *)(unaff_r4 + 0x51) = 0;
          iVar3 = FUN_0c65a78c(iVar3,*(undefined4 *)(unaff_r4 + 0x30),
                               *(undefined2 *)(unaff_r4 + 0x34));
          if (iVar3 != -1) break;
          iVar3 = FUN_0c65a914();
          if (iVar3 != 1) {
LAB_0c659d56:
            sVar4 = -1;
            sVar6 = 0x1ff;
            goto LAB_0c659d5e;
          }
          uVar2 = *unaff_r8;
          unaff_r4 = *unaff_r5;
          *unaff_r8 = uVar2 + 1;
          if (2 < uVar2) goto LAB_0c659d56;
          iVar3 = *(int *)(unaff_r4 + 0x38);
        }
        FUN_0c65ac50(0x2cc178cc,*(undefined4 *)(*unaff_r5 + 0x30),*(undefined2 *)(*unaff_r5 + 0x34))
        ;
        sVar6 = 0;
        sVar4 = 1;
LAB_0c659d5e:
        unaff_r9[4] = sVar4;
        unaff_r4 = *unaff_r5;
        uRam201275f0 = 8;
        puRam201275ec = unaff_r10;
        *unaff_r8 = 0;
        uRam201275e8 = 0x311;
        *unaff_r10 = 0xc719bdd;
        pbVar5 = *(byte **)(unaff_r4 + 0x30);
        cVar1 = *(char *)(unaff_r4 + 9);
        *unaff_r9 = sVar6;
        unaff_r10[1] = unaff_r9;
        *(byte **)(unaff_r9 + 2) = pbVar5;
        if ((cVar1 != '\0') || (*pbVar5 < 0x20)) {
          FUN_0c6561b0(*(undefined4 *)(unaff_r4 + 0x4c));
          FUN_0c65605c(*(undefined4 *)(*unaff_r5 + 0x3c),0x201275e8,0);
          FUN_0c65616c(*(undefined4 *)(*unaff_r5 + 0x4c));
          unaff_r4 = *unaff_r5;
          if ((sVar6 == 0) &&
             (*(undefined1 *)(unaff_r4 + 0x51) = 1, *(char *)(unaff_r4 + 0x50) == '\x01')) {
            FUN_0c65634c(*(undefined4 *)(unaff_r4 + 0x58));
            iVar3 = *unaff_r5;
            *(undefined1 *)(iVar3 + 0x50) = 0;
            FUN_0c6563a4(*(undefined4 *)(iVar3 + 0x58));
            FUN_0c65616c(*(undefined4 *)(*unaff_r5 + 0x54));
            unaff_r4 = *unaff_r5;
          }
          goto LAB_0c659cce;
        }
        if ((*(char *)(unaff_r4 + 0xb) == '\0') && ((sVar6 == 0 || (cRam200e08b4 == '\0')))) {
          FUN_0c6561b0(*(undefined4 *)(unaff_r4 + 0x4c));
          FUN_0c65605c(*(undefined4 *)(*unaff_r5 + 0x3c),0x201275e8,0);
          FUN_0c65616c(*(undefined4 *)(*unaff_r5 + 0x4c));
          unaff_r4 = *unaff_r5;
          *(undefined1 *)(unaff_r4 + 0xb) = 1;
          goto LAB_0c659cce;
        }
      }
      iVar3 = FUN_0c6565b0(*(undefined4 *)(unaff_r4 + 0xc),200,0xc719bfd,0);
      if (iVar3 == 0) {
        unaff_r4 = *unaff_r5;
      }
      else {
        unaff_r4 = *unaff_r5;
        *(undefined1 *)(unaff_r4 + 0x24) = 0;
        cRam200e08b4 = '\0';
      }
    }
    else {
      FUN_0c6563f8(10);
      unaff_r4 = *unaff_r5;
    }
LAB_0c659cb4:
    FUN_0c6561b0(*(undefined4 *)(unaff_r4 + 0x48));
    unaff_r4 = *unaff_r5;
  } while( true );
}


