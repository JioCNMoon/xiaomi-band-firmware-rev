// FUN_0c3bc520 @ 0xc3bc520  (thumb)

void FUN_0c3bc520(int param_1)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  int unaff_r5;
  
  if (param_1 == 1) {
    iVar4 = *(int *)(unaff_r5 + 4);
    bVar3 = *(byte *)(unaff_r5 + 8) & 0x7f;
    if (bVar3 == 0x2b) {
      if ((*(char *)(iVar4 + 0x28) == '\0') &&
         (*(undefined1 *)(iVar4 + 0x28) = 1, *(int *)(iVar4 + 0x24) == 0)) {
        sVar1 = *(short *)(iVar4 + 0x1a);
        sVar2 = *(short *)(iVar4 + 0x16);
        ru_RU(iVar4,0x68,
              (int)((short)((*(short *)(iVar4 + 0x18) + 1) - *(short *)(iVar4 + 0x14)) / -0x14),0x20
             );
        ru_RU(iVar4,0x69,(int)((short)((sVar1 + 1) - sVar2) / -0x14),0x20);
      }
    }
    else if (bVar3 == 1) {
      if (*(int *)(iVar4 + 0x24) != 0) {
        start_sport_cb(*(int *)(iVar4 + 0x24),0x20);
      }
    }
    else if (((bVar3 == 8) || (bVar3 == 3)) && (*(int *)(iVar4 + 0x24) != 0)) {
      FUN_0c1bef78(*(int *)(iVar4 + 0x24),0x20);
    }
  }
  return;
}


