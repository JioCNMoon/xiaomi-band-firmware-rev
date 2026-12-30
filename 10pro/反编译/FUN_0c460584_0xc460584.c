// FUN_0c460584 @ 0xc460584  (thumb)

void FUN_0c460584(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (pcRam20110b50 == (char *)0x0) {
    return;
  }
  if (*pcRam20110b50 == '\0') {
    return;
  }
  cVar1 = **(char **)(param_1 + 8);
  cRam20110a28 = cVar1;
  iVar2 = FUN_0c45b168();
  if (iVar2 == 0) {
    iVar2 = FUN_0c45b1b8();
  }
  else {
    iVar2 = FUN_0c45b1cc();
  }
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_0c459b60();
  if (iVar3 != 2) {
    sRam200d0ffa = FUN_0c459700();
  }
  iVar2 = FUN_0c9a12d0(iVar2);
  if (iVar2 == 0) {
    if (iRam20110b4c != 0) {
      FUN_0c45f034();
      goto LAB_0c4605dc;
    }
    if ((byte)(cVar1 - 1U) < 2) goto LAB_0c460662;
  }
  else {
LAB_0c4605dc:
    if ((byte)(cVar1 - 1U) < 2) {
      if (iRam20110b4c != 0) {
        FUN_0c45f034();
      }
LAB_0c460662:
      if ((((pcRam20110b50 != (char *)0x0) &&
           ((iVar2 = FUN_0c45b190(), iVar2 != 0 || (iVar2 = FUN_0c45b1a4(), iVar2 == 0)))) &&
          ((iVar2 = FUN_0c45b190(), iVar2 != 0 || (iVar2 = FUN_0c45b1a4(), iVar2 != 0)))) &&
         (1 < *(ushort *)(pcRam20110b50 + 2))) {
        FUN_0c45df74();
      }
      goto LAB_0c460616;
    }
  }
  if (cVar1 == '\x03') {
    if (((*(int *)(pcRam20110b50 + 0x1c) != 0) &&
        ((iVar2 = FUN_0c45b190(), iVar2 != 0 || (iVar2 = FUN_0c45b1a4(), iVar2 == 0)))) &&
       (((iVar2 = FUN_0c45b190(), iVar2 != 0 || (iVar2 = FUN_0c45b1a4(), iVar2 != 0)) &&
        (1 < *(ushort *)(pcRam20110b50 + 2))))) {
      FUN_0c45df74();
    }
    FUN_0c130d20(3,0x2cb9be4c,0x2cb9b838,0x2cd20f04);
  }
LAB_0c460616:
  if (((piRam20110b3c != (int *)0x0) && (*piRam20110b3c != 0)) &&
     (iVar2 = FUN_0c459b60(), iVar2 != 2)) {
    FUN_0c45e1cc(*piRam20110b3c,(int)sRam200d0ffa);
    FUN_0c130d20(3,0x2cb9be88,0x2cb9b838,0x2cd20f04,(int)sRam200d0ffa);
  }
  return;
}


