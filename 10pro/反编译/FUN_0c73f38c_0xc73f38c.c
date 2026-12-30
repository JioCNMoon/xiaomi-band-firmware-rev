// FUN_0c73f38c @ 0xc73f38c  (thumb)

undefined4 FUN_0c73f38c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *unaff_r4;
  char *pcVar6;
  char *unaff_r5;
  
  if ((((param_4 == 0) && (*(char *)(param_2 + 3) == '\0')) && (*(char *)(param_2 + 4) == '\0')) &&
     (*(char *)(param_2 + 5) == '\0')) {
    return 0;
  }
  if ((((*unaff_r5 == '\0') && (unaff_r5[1] == '\0')) &&
      ((unaff_r5[2] == '\0' && ((unaff_r5[3] == '\0' && (unaff_r5[4] == '\0')))))) &&
     (unaff_r5[5] == '\0')) {
    return 0;
  }
  iVar1 = FUN_0c7376e0();
  iVar2 = FUN_0c7376e0();
  if ((iVar1 == iVar2) && (iVar3 = FUN_0c130b48(), iVar3 == 0)) {
    return 1;
  }
  if (iVar1 == 2) {
    if (iVar2 == 3) {
      return 0;
    }
    iVar1 = *(int *)(*piRam2013bdb4 + 8);
    pcVar6 = unaff_r5;
    unaff_r5 = unaff_r4;
    if (iVar2 == 2) {
      while( true ) {
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = FUN_0c737688();
        if ((iVar2 != 0) && (iVar2 = FUN_0c737688(), iVar2 != 0)) break;
        iVar1 = *(int *)(iVar1 + -8);
      }
      return 2;
    }
  }
  else {
    if (iVar2 != 2) {
      return 0;
    }
    pcVar6 = unaff_r4;
    if (iVar1 == 3) {
      return 0;
    }
  }
  iVar1 = *(int *)(*piRam2013bdb4 + 8);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c130b48(iVar1 + 0x38,unaff_r5,6);
    if (iVar2 == 0) {
      uVar5 = (uint)*(byte *)(iVar1 + 0x3e);
      uVar4 = (uint)(byte)unaff_r5[6];
      if ((((uVar5 == uVar4) || (uVar5 + 2 == uVar4)) || (uVar4 == uVar5 - 2)) &&
         (iVar2 = FUN_0c737688(pcVar6,iVar1), iVar2 != 0)) {
        return 2;
      }
    }
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}


