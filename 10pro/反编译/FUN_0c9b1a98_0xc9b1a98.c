// FUN_0c9b1a98 @ 0xc9b1a98  (thumb)

void FUN_0c9b1a98(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  
  iVar3 = iRam2013f434;
  cVar2 = cRam2013f431;
  cVar5 = cRam2013f430;
  if (iRam2013f44c != 0x2013f448) {
    iVar4 = iRam2013f44c;
    if (cRam2013f430 == '\0') {
      do {
        if (*(char *)(iVar4 + 0x12) != '\0') {
          cVar5 = *(char *)(iVar4 + 0x12) == '\x01';
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar4 != 0x2013f448);
    }
    else {
      do {
        pcVar1 = (char *)(iVar4 + 0x12);
        iVar4 = *(int *)(iVar4 + 4);
        if (*pcVar1 != '\0') {
          cVar5 = '\x01';
        }
      } while (iVar4 != 0x2013f448);
    }
  }
  if (0 < iRam2013f524) {
    if (cRam2013f514 != cVar5) {
      if (cVar5 == '\0') {
        FUN_0c9b1c40(0x2ccadaf0);
      }
      else {
        iRam2013f524 = iRam2013f524 + 1;
        FUN_0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbdb4,0x2ccadaf0,iRam2013f524);
        if (iRam2013f524 == 1) {
          FUN_0c9b02b4(2,2,uRam2013f601);
        }
      }
    }
    if (cRam2013f515 != cVar2) {
      if (cVar2 == '\0') {
        FUN_0c2239dc(0x2013f708);
        FUN_0c9b1c40(0x2ccadb3c);
      }
      else {
        iVar4 = iRam2013f524 + 1;
        uVar7 = uRam2013f52c;
        if (0 < iRam2013f524) {
          uVar7 = 2;
        }
        iRam2013f524 = iVar4;
        FUN_0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbdb4,0x2ccadb3c,iVar4);
        if (iRam2013f524 == 1) {
          FUN_0c9b02b4(uVar7,2,uRam2013f601);
        }
        lRam2013f700 = FUN_0c9e4a1c();
        lRam2013f700 = lRam2013f700 + (ulonglong)(uint)(iVar3 * 1000);
        iVar4 = FUN_0c21bd2c(0x2013f708);
        if (iVar4 == 0) {
          FUN_0c21bd0c(uRam2013f368);
          FUN_0c223b84(0x2013f708,&UNK_0ca71db9,iVar3 * 1000,0,0);
        }
      }
    }
  }
  if (cVar5 == '\0') {
    uVar8 = 0x2cb96a90;
  }
  else {
    uVar8 = 0x2cbab0a0;
  }
  if (cVar2 == '\0') {
    uVar6 = 0x2cb96a90;
  }
  else {
    uVar6 = 0x2cbab0a0;
  }
  cRam2013f515 = cVar2;
  iRam2013f518 = iVar3;
  cRam2013f514 = cVar5;
  FUN_0c130d20(6,0x2ccadb4c,0x2ccad3b4,0x2cdbbddc,uVar8,uVar6,iVar3);
  return;
}


