// setUTCSeconds @ 0xc29b8f8  (thumb)

void setUTCSeconds(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined1 unaff_r11;
  undefined1 uVar6;
  
  while( true ) {
    if ((int)((in_r3 - unaff_r10) - (uint)(unaff_r5 < unaff_r8)) < 0 ==
        (SBORROW4(in_r3,unaff_r10) != SBORROW4(in_r3 - unaff_r10,(uint)(unaff_r5 < unaff_r8)))) {
      uVar1 = *(uint *)(unaff_r6 + 8);
      uVar5 = (unaff_r5 - uVar1) / 0x15180;
      iVar2 = func_0x0c486984(uVar1 - unaff_r8,-unaff_r10 - (uint)(uVar1 < unaff_r8),0x15180,0);
      iVar4 = 0;
      iVar3 = unaff_r4 + iVar2 * 2;
      do {
        if ((uint)(iVar2 + -5 + iVar4) < 0x2e) {
          if (iVar4 < 5) {
            *(undefined1 *)(iVar3 + 0x172) = unaff_r11;
          }
          else {
            if ((iVar4 == 5) || (uVar5 + 5 == iVar4)) {
              uVar6 = 3;
            }
            else {
              uVar6 = 2;
            }
            *(undefined1 *)(iVar3 + 0x172) = uVar6;
          }
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 2;
      } while (iVar4 <= (int)(uVar5 + 10));
    }
    unaff_r9 = unaff_r9 + 1;
    if (*(int *)(unaff_r7 + 4) <= unaff_r9) break;
    in_r3 = 0;
    unaff_r5 = *(uint *)(unaff_r6 + 0x20);
    unaff_r6 = unaff_r6 + 0x14;
  }
  iVar2 = unaff_r4 + 0x5c;
  do {
    if (*(char *)(unaff_r4 + 0x17c) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x17c) = 1;
      *(undefined1 *)(unaff_r4 + 0x17d) = 1;
    }
    unaff_r4 = unaff_r4 + 2;
  } while (unaff_r4 != iVar2);
  return;
}


