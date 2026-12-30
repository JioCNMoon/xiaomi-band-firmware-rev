// FUN_0c543928 @ 0xc543928  (thumb)

int FUN_0c543928(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_0c543448();
  iVar6 = iVar2 + 0x1b78;
  iVar5 = iVar2 + 0x1c1b;
  do {
    if (*(char *)(iVar6 + 0xa3) == '\0') break;
    iVar3 = FUN_0c543448();
    sVar1 = *(short *)(iVar3 + 0x198c);
    if ((sVar1 == 0) ||
       ((iVar4 = FUN_0c13083c(iVar3 + 0x198e,iVar5), iVar4 == 0 &&
        ((sVar1 == 1 ||
         ((iVar4 = FUN_0c13083c(iVar3 + 0x19f0,iVar5), iVar4 == 0 &&
          ((sVar1 == 2 ||
           ((iVar4 = FUN_0c13083c(iVar3 + 0x1a52,iVar5), iVar4 == 0 &&
            ((sVar1 == 3 ||
             ((iVar4 = FUN_0c13083c(iVar3 + 0x1ab4,iVar5), iVar4 == 0 &&
              ((sVar1 == 4 || (iVar3 = FUN_0c13083c(iVar3 + 0x1b16,iVar5), iVar3 == 0)))))))))))))))
        ))) {
      return iVar6;
    }
    if (iVar6 == iVar2 + 0x3c78) {
      return 0;
    }
    iVar5 = iVar5 + 0x840;
    iVar6 = iVar6 + 0x840;
  } while (iVar5 != 0);
  FUN_0c130d20(4,0x2cbce4cc,0x2cbd229c,0x2cd355c4,in_r3);
  return iVar6;
}


