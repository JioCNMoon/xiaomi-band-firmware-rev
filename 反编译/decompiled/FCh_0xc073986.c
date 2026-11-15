/* FCh @ 0xc073986 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FCh(void)

{
  char cVar1;
  bool bVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  byte *pbVar6;
  int *piVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  code *pcVar17;
  int unaff_r4;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  int unaff_r8;
  undefined4 in_stack_00000004;
  
  do {
    iVar10 = _DAT_0c0739c8;
    pcVar20 = &stack0x00000008;
    do {
      iVar18 = 0;
      pcVar21 = pcVar20;
      while( true ) {
        do {
          iVar11 = func_0x0c0c77cc(1);
        } while (iVar11 == 0);
        if ((*pcVar21 != '\0') &&
           (pcVar17 = *(code **)(iVar10 + unaff_r4 * 4), pcVar17 != (code *)0x0)) {
          (*pcVar17)(iVar18);
        }
        func_0x0c0c7c9c(1);
        if (iVar18 != 0) break;
        iVar18 = 1;
        pcVar21 = pcVar21 + 1;
      }
      unaff_r4 = unaff_r4 + 5;
      pcVar20 = pcVar20 + 2;
    } while (unaff_r4 != 0x3c);
    do {
      puVar14 = puRam0c073998;
      uVar19 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar19 = isIRQinterruptsEnabled();
      }
      uVar19 = uVar19 & 1;
      if (uVar19 == 0) {
        *puRam0c073998 = 0xc07386c;
        puVar14[1] = in_stack_00000004;
        disableIRQinterrupts();
      }
      cVar1 = *(char *)(unaff_r8 + 6);
      *(undefined1 *)(unaff_r8 + 6) = 0;
      puVar14 = (undefined4 *)&stack0x00000008;
      puVar16 = puRam0c07399c;
      do {
        uVar9 = *puVar16;
        uVar12 = puVar16[1];
        puVar16 = puVar16 + 2;
        *puVar14 = uVar9;
        puVar14[1] = uVar12;
        puVar14 = puVar14 + 2;
      } while (puVar16 != puRam0c07399c + 6);
      func_0x0c0c7e7c(puRam0c07399c,0,0x18);
      puVar3 = puRam0c0739a0;
      if (cVar1 == '\0') {
        iVar10 = func_0x0c0c7c84();
        puVar4 = puRam0c0739a4;
        *puRam0c0739a4 = 1;
        WaitForInterrupt();
        *puVar4 = 0;
        if (*puVar3 != 0) {
          iVar18 = func_0x0c0c7c84();
          *puRam0c0739a8 = (*puRam0c0739a8 - iVar10) + iVar18;
        }
      }
      iVar10 = func_0x0c0c7c84();
      piVar7 = piRam0c0739c4;
      puVar5 = puRam0c0739a8;
      if (*puVar3 == 0) {
        if (uVar19 == 0) goto code_r0x0c07394e;
      }
      else {
        uVar15 = iVar10 - *piRam0c0739c4;
        if (*puVar3 <= uVar15) {
          uVar13 = *puRam0c0739a8;
          if (uRam0c0739ac < uVar13) {
            bVar8 = func_0x0c0c78d4((int)((ulonglong)uVar13 * 100),
                                    (int)((ulonglong)uVar13 * 100 >> 0x20),uVar15,0);
          }
          else {
            bVar8 = (byte)((uVar13 * 100) / uVar15);
          }
          pbVar6 = pbRam0c0739b0;
          *puVar5 = 0;
          *pbVar6 = bVar8;
          *piVar7 = iVar10;
        }
        if (uVar19 == 0) {
code_r0x0c07394e:
          *puRam0c073998 = 0xffffffff;
          enableIRQinterrupts();
          if (*puVar3 == 0) goto code_r0x0c07397e;
        }
        piVar7 = piRam0c0739b8;
        if ((*puRam0c0739b4 != 0) && (*puRam0c0739b4 <= (uint)(iVar10 - *piRam0c0739b8))) {
          func_0x0c0c8064(0x42,uRam0c0739bc,100 - (uint)*pbRam0c0739b0);
          *piVar7 = iVar10;
        }
      }
code_r0x0c07397e:
    } while (cVar1 == '\0');
    unaff_r4 = 0;
  } while( true );
}

