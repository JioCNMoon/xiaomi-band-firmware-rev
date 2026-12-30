// FUN_0c75e5c8 @ 0xc75e5c8  (thumb)

void FUN_0c75e5c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  byte bVar6;
  undefined1 auStack_20 [8];
  
  if (*(char *)(param_3 + 4) != '\0') {
    EndTrackKern(auStack_20,*(undefined2 *)(param_3 + 2));
    for (iVar5 = *(int *)*piRam2013c3bc; iVar5 != 0; iVar5 = *(int *)(iVar5 + -4)) {
      iVar2 = FUN_0c73f378(auStack_20,iVar5 + 0x20);
      if (iVar2 != 0) {
        psVar4 = *(short **)(*piRam2013c3bc + 8);
        psVar3 = psVar4;
        goto joined_r0x0c75e618;
      }
    }
  }
  goto LAB_0c75e5d6;
joined_r0x0c75e618:
  if (psVar3 == (short *)0x0) goto LAB_0c75e66c;
  if ((char)psVar3[5] == '\x01') {
    if (psVar3[7] == *(short *)(param_3 + 2)) {
LAB_0c75e634:
      bVar6 = 0;
      goto LAB_0c75e638;
    }
  }
  else if (psVar3[6] == 4) goto LAB_0c75e634;
  psVar3 = *(short **)(psVar3 + -2);
  goto joined_r0x0c75e618;
LAB_0c75e66c:
  bVar6 = 0x80;
LAB_0c75e638:
  sVar1 = *(short *)(iVar5 + 0x28);
  for (; psVar4 != (short *)0x0; psVar4 = *(short **)(psVar4 + -2)) {
    while (*psVar4 != sVar1) {
      psVar4 = *(short **)(psVar4 + -2);
      if (psVar4 == (short *)0x0) goto LAB_0c75e5d6;
    }
    if ((*(byte *)(psVar4 + 5) & 0x80) == bVar6) {
      *(byte *)(psVar4 + 4) = *(byte *)(psVar4 + 4) | 8;
      FUN_0c76146c(psVar4);
    }
  }
LAB_0c75e5d6:
  status_init(param_3);
  return;
}


