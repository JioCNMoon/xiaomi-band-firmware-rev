// FUN_0c99477c @ 0xc99477c  (thumb)

undefined4 FUN_0c99477c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  if (iRam2011e200 != 0) {
    FUN_0ca4ef40(7,0,0x2ccf1cd4);
    iVar3 = iRam2011e200;
LAB_0c9947a2:
    while (FUN_0c9918a4(*(undefined4 *)(iVar3 + 0x48)), *(char *)(iRam2011e200 + 8) != '\0') {
      if (*(char *)(iRam2011e200 + 0x24) == '\x01') {
        iVar2 = *(int *)(iRam2011e200 + 0x38);
        iVar3 = iRam2011e200;
        if (iVar2 == 0) goto LAB_0c9947bc;
        while( true ) {
          iVar3 = iRam2011e200;
          *(undefined1 *)(iRam2011e200 + 0x24) = 0;
          *(undefined1 *)(iVar3 + 0x51) = 0;
          iVar3 = FUN_0c9952c0(iVar2,*(undefined4 *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x34));
          if (iVar3 != -1) break;
          iVar3 = FUN_0c995558();
          if ((iVar3 != 1) || (2 < uRam2011e1fc)) {
            uRam2011e1f8 = 0xffff;
            sVar4 = 0x1ff;
            goto LAB_0c99484e;
          }
          iVar2 = *(int *)(iRam2011e200 + 0x38);
          uRam2011e1fc = uRam2011e1fc + 1;
        }
        FUN_0c9958bc(0x2ccf1cc4,*(undefined4 *)(iRam2011e200 + 0x30),
                     *(undefined2 *)(iRam2011e200 + 0x34));
        sVar4 = 0;
        uRam2011e1f8 = 1;
LAB_0c99484e:
        uRam2011e1e0 = 0x2011e1e8;
        uRam2011e1e4 = 8;
        uRam2011e1fc = 0;
        uRam2011e1dc = 0x311;
        uRam2011e1e8 = 0xc9946b9;
        pbRam2011e1f4 = *(byte **)(iRam2011e200 + 0x30);
        uRam2011e1ec = 0x2011e1f0;
        sRam2011e1f0 = sVar4;
        if ((*(char *)(iRam2011e200 + 9) != '\0') || (*pbRam2011e1f4 < 0x20)) {
          FUN_0c9918a4(*(undefined4 *)(iRam2011e200 + 0x4c));
          FUN_0c991730(*(undefined4 *)(iRam2011e200 + 0x3c),0x2011e1dc,0);
          FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x4c));
          iVar3 = iRam2011e200;
          if ((sVar4 == 0) &&
             (*(undefined1 *)(iRam2011e200 + 0x51) = 1, *(char *)(iVar3 + 0x50) == '\x01')) {
            FUN_0c991a44(*(undefined4 *)(iVar3 + 0x58));
            puVar1 = (undefined4 *)(iRam2011e200 + 0x58);
            *(undefined1 *)(iRam2011e200 + 0x50) = 0;
            FUN_0c991a9c(*puVar1);
            FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x54));
            iVar3 = iRam2011e200;
          }
          goto LAB_0c9947bc;
        }
        iVar3 = iRam2011e200;
        if ((*(char *)(iRam2011e200 + 0xb) == '\0') && ((sVar4 == 0 || (cRam200ec114 == '\0')))) {
          FUN_0c9918a4(*(undefined4 *)(iRam2011e200 + 0x4c));
          FUN_0c991730(*(undefined4 *)(iRam2011e200 + 0x3c),0x2011e1dc,0);
          FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x4c));
          iVar3 = iRam2011e200;
          *(undefined1 *)(iRam2011e200 + 0xb) = 1;
          goto LAB_0c9947bc;
        }
        goto LAB_0c9947ca;
      }
      FUN_0c991af0(10);
      iVar3 = iRam2011e200;
    }
    FUN_0ca4ef40(7,0,0x2ccf1d08);
  }
  return 0;
LAB_0c9947bc:
  if ((*(char *)(iVar3 + 9) == '\0') && (0x1f < **(byte **)(iVar3 + 0x30))) {
LAB_0c9947ca:
    iVar2 = FUN_0c991cb4(*(undefined4 *)(iVar3 + 0xc),200,0xc9946dd,0);
    iVar3 = iRam2011e200;
    if (iVar2 != 0) {
      *(undefined1 *)(iRam2011e200 + 0x24) = 0;
      cRam200ec114 = '\0';
    }
  }
  goto LAB_0c9947a2;
}


