// FUN_0c53c60c @ 0xc53c60c  (thumb)

void FUN_0c53c60c(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r8;
  
  piVar2 = (int *)*unaff_r6;
  if (*(char *)((int)piVar2 + 0xd) == -1) goto LAB_0c53c73c;
  FUN_0c538f54(piVar2);
  FUN_0c539088(*unaff_r6);
  iVar3 = *unaff_r6;
  cVar1 = *(char *)(iVar3 + 0xd);
  *(char *)(iVar3 + 0xc) = cVar1;
  if ((cVar1 == '\x06') || (cVar1 == '\x01')) {
    if (*(int *)(iVar3 + 4) != 0) {
      func_0x0c4c91b0(*(int *)(iVar3 + 4),1);
      goto LAB_0c53c642;
    }
LAB_0c53c778:
    FUN_0c9d6aa4(unaff_r5[3],8);
  }
  else {
    if (*(int *)(iVar3 + 4) != 0) {
      func_0x0c4c8960(*(int *)(iVar3 + 4),1);
    }
LAB_0c53c642:
    iVar3 = unaff_r5[3];
    switch(*(undefined1 *)(*unaff_r6 + 0xc)) {
    case 2:
      FUN_0c9d6aa4(iVar3,1);
      break;
    default:
      goto LAB_0c53c778;
    case 4:
      FUN_0c9d6aa4(iVar3,2);
      break;
    case 5:
      FUN_0c9d6aa4(iVar3,5);
      break;
    case 7:
      FUN_0c9d6aa4(iVar3,4);
    }
  }
  FUN_0c5387a0(*unaff_r6);
  FUN_0c538be8(0);
  if (unaff_r5[3] != 0) {
    FUN_0c9d62e4();
  }
  FUN_0c130d20(6,0x2cbcd0fc,0x2cbcc0bc,0x2cd2f48c);
  piVar2 = (int *)*unaff_r6;
LAB_0c53c73c:
  if (*piVar2 != 0) {
    if ((char)piVar2[3] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      pcVar4 = (char *)((int)piVar2 + 0xd);
      pcVar5 = pcVar4 + (char)piVar2[3];
      do {
        pcVar4 = pcVar4 + 1;
        if (*pcVar4 != '\0') {
          iVar3 = iVar3 + 1;
        }
      } while (pcVar4 != pcVar5);
    }
    FUN_0c99ef10(*piVar2,iVar3);
    if (*unaff_r5 != 0) {
      FUN_0c9891f0();
    }
    if (unaff_r5[3] != 0) {
      FUN_0c9d5a88();
      FUN_0c9d5abc(unaff_r5[3]);
      FUN_0c9d5a88(unaff_r5[3]);
      FUN_0c9d62e4(unaff_r5[3]);
    }
  }
  uRam20119b28 = *unaff_r8;
  return;
}


