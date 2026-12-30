// FUN_0c19d0ec @ 0xc19d0ec  (thumb)

int FUN_0c19d0ec(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  uint unaff_r4;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  char *pcVar8;
  uint unaff_r10;
  char in_ZR;
  bool bVar9;
  
  if ((in_ZR != '\0') && (iVar1 = FUN_0c1942a4(), iVar1 != 0)) {
    iVar2 = FUN_0c184a80(unaff_r6 + 8);
    uVar7 = iVar2 - 1;
    if ((int)(uint)*(byte *)(unaff_r7 + 0x48) >> (uVar7 + (1 - unaff_r4) * 8 & 0xff) == 0) {
      bVar9 = (uVar7 & 7) != 0;
      if (bVar9) {
        unaff_r10 = unaff_r4;
      }
      if (bVar9) {
        pcVar6 = (char *)(unaff_r7 + 0x48);
      }
      else {
        pcVar6 = (char *)(unaff_r7 + 0x49);
      }
      if (iVar1 + 2U <= unaff_r10) {
        iVar2 = (unaff_r10 - iVar1) + -1;
        pcVar8 = pcVar6 + iVar2;
        iVar2 = FUN_0c19b65c(pcVar6,iVar2,pcVar8,iVar1);
        if (iVar2 != 0) {
          return iVar2;
        }
        pcVar3 = pcVar8 + -1;
        *(byte *)(unaff_r7 + 0x48) =
             (byte)(0xff >> (unaff_r10 * 8 - uVar7 & 0xff)) & *(byte *)(unaff_r7 + 0x48);
        if (pcVar6 < pcVar3) {
          do {
            pcVar4 = pcVar6;
            cVar5 = *pcVar4;
            if (cVar5 != '\0') goto LAB_0c19d08c;
            pcVar6 = pcVar4 + 1;
          } while (pcVar3 != pcVar4 + 1);
          cVar5 = pcVar4[1];
          pcVar4 = pcVar3;
        }
        else {
          cVar5 = *pcVar6;
          pcVar4 = pcVar6;
        }
LAB_0c19d08c:
        if (cVar5 == '\x01') {
          if ((*(int *)(unaff_r7 + 0x474) == -1) ||
             ((int)pcVar8 - (int)(pcVar4 + 1) == *(int *)(unaff_r7 + 0x474))) {
            iVar2 = FUN_0c19b8d4(*(undefined4 *)(unaff_r7 + 4));
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar1 = FUN_0c130b48(pcVar8,unaff_r7 + 8,iVar1);
            if (iVar1 == 0) {
              return 0;
            }
            return -0x4380;
          }
        }
        return -0x4100;
      }
    }
  }
  return -0x4080;
}


