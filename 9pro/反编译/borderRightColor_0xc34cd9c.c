// borderRightColor @ 0xc34cd9c  (thumb)

int borderRightColor(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
  do {
    while( true ) {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return 0;
      }
      uVar7 = unaff_r4[1];
      if (unaff_r6 != uVar7) break;
      bVar1 = *(byte *)(unaff_r4 + 2);
      bVar2 = *unaff_r8;
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
      }
      else {
        uVar7 = unaff_r4[3];
      }
      if ((bVar2 & 1) == 0) {
        uVar5 = (uint)(bVar2 >> 1);
      }
      else {
        uVar5 = *(uint *)(unaff_r8 + 4);
      }
      if (uVar5 == uVar7) {
        if ((bVar1 & 1) == 0) {
          pcVar3 = (char *)((int)unaff_r4 + 9);
        }
        else {
          pcVar3 = (char *)unaff_r4[4];
        }
        iVar4 = unaff_r11;
        if ((bVar2 & 1) != 0) {
          iVar4 = *(int *)(unaff_r8 + 8);
        }
        if ((bVar1 & 1) == 0) {
          pcVar6 = (char *)(iVar4 + -1);
          pcVar8 = pcVar3 + uVar7;
          while( true ) {
            if (pcVar3 == pcVar8) {
              return (int)unaff_r4;
            }
            pcVar6 = pcVar6 + 1;
            if (*pcVar3 != *pcVar6) break;
            pcVar3 = pcVar3 + 1;
          }
        }
        else {
          iVar4 = func_0x0c06ee02();
          if (iVar4 == 0) {
            return (int)unaff_r4;
          }
        }
      }
    }
    if (*(int *)(unaff_r7 + 4) == 0) {
      uVar7 = uVar7 & unaff_r10;
    }
    else if (unaff_r5 <= uVar7) {
      uVar7 = uVar7 - unaff_r5 * (uVar7 / unaff_r5);
    }
  } while (unaff_r9 == uVar7);
  return 0;
}


