// FUN_0c53c5c4 @ 0xc53c5c4  (thumb)

void FUN_0c53c5c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r8;
  char in_ZR;
  
  *(char *)(param_4 + 0xc) = (char)param_3;
  if ((in_ZR == '\0') && (param_3 != 1)) {
    if (*(int *)(param_4 + 4) != 0) {
      func_0x0c4c8960(*(int *)(param_4 + 4),1);
    }
LAB_0c53c5da:
    iVar1 = unaff_r5[3];
    switch(*(undefined1 *)(*unaff_r6 + 0xc)) {
    case 2:
      FUN_0c9d6aa4(iVar1,1);
      break;
    default:
      goto LAB_0c53c702;
    case 4:
      FUN_0c9d6aa4(iVar1,2);
      break;
    case 5:
      FUN_0c9d6aa4(iVar1,5);
      break;
    case 7:
      FUN_0c9d6aa4(iVar1,4);
    }
  }
  else {
    if (*(int *)(param_4 + 4) != 0) {
      func_0x0c4c91b0(*(int *)(param_4 + 4),1);
      goto LAB_0c53c5da;
    }
LAB_0c53c702:
    FUN_0c9d6aa4(unaff_r5[3],8);
  }
  FUN_0c5387a0(*unaff_r6);
  FUN_0c538be8(0);
  if (unaff_r5[3] != 0) {
    FUN_0c9d62e4();
  }
  FUN_0c130d20(6,0x2cbcd0fc,0x2cbcc0bc,0x2cd2f48c);
  piVar2 = (int *)*unaff_r6;
  if (*piVar2 != 0) {
    if ((char)piVar2[3] == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      pcVar3 = (char *)((int)piVar2 + 0xd);
      pcVar4 = pcVar3 + (char)piVar2[3];
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 != '\0') {
          iVar1 = iVar1 + 1;
        }
      } while (pcVar3 != pcVar4);
    }
    FUN_0c99ef10(*piVar2,iVar1);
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


