/* effort @ 0xc0ed380 */

uint effort(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_r3;
  char *pcVar5;
  uint unaff_r4;
  code *pcVar6;
  code *unaff_r6;
  undefined1 *puVar7;
  undefined4 *unaff_r7;
  int unaff_r8;
  char *pcVar8;
  int *unaff_r10;
  uint unaff_r11;
  
LAB_0c0ed2c6:
  do {
    if (unaff_r4 < unaff_r11) {
      *unaff_r7 = in_r3;
      uVar2 = (*unaff_r6)(unaff_r10,unaff_r8 + unaff_r4,unaff_r11 - unaff_r4);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      in_r3 = (undefined4 *)*unaff_r7;
      unaff_r4 = unaff_r4 + uVar2;
    }
code_r0x0c0ed2e0:
    puVar4 = in_r3;
    if (in_r3 == puRam0c0ed3c8) {
      return unaff_r4;
    }
code_r0x0c0ed2a2:
    in_r3 = puVar4 + 1;
    unaff_r10 = (int *)*puVar4;
    if (unaff_r10 == (int *)0x0) {
      return unaff_r4;
    }
    puVar4 = (undefined4 *)*unaff_r10;
    if (unaff_r7[1] == 0) {
      unaff_r6 = (code *)puVar4[3];
      if (unaff_r6 != (code *)0x0) goto code_r0x0c0ed2ba;
      pcVar6 = (code *)*puVar4;
code_r0x0c0ed2fa:
      if (pcVar6 == (code *)0x0) goto code_r0x0c0ed2e0;
      if ((int)((uint)*(byte *)(unaff_r10 + 1) << 0x1e) < 0) {
        if (unaff_r11 != 0) {
          puVar7 = (undefined1 *)(unaff_r8 + -1);
          do {
            puVar7 = puVar7 + 1;
            (*pcVar6)(unaff_r10,*puVar7);
          } while (puVar7 != (undefined1 *)(unaff_r8 + unaff_r11 + -1));
        }
      }
      else if (unaff_r11 != 0) {
        pcVar5 = (char *)(unaff_r8 + unaff_r11 + -1);
        pcVar8 = (char *)(unaff_r8 + -1);
        do {
          while (pcVar8 = pcVar8 + 1, *pcVar8 == '\n') {
            (*pcVar6)(unaff_r10,0xd);
            (*pcVar6)(unaff_r10,*pcVar8);
            if (pcVar8 == pcVar5) goto code_r0x0c0ed32a;
          }
          (*pcVar6)(unaff_r10);
        } while (pcVar8 != pcVar5);
      }
code_r0x0c0ed32a:
      puVar4 = in_r3;
      unaff_r4 = unaff_r11;
      if (in_r3 == puRam0c0ed3c8) {
        return unaff_r11;
      }
      goto code_r0x0c0ed2a2;
    }
    unaff_r6 = (code *)puVar4[4];
    if (unaff_r6 == (code *)0x0) {
      pcVar6 = (code *)puVar4[1];
      goto code_r0x0c0ed2fa;
    }
code_r0x0c0ed2ba:
    unaff_r4 = *(byte *)(unaff_r10 + 1) & 2;
    if ((*(byte *)(unaff_r10 + 1) & 2) != 0) {
      unaff_r4 = 0;
      goto LAB_0c0ed2c6;
    }
    if (unaff_r11 == 0) goto code_r0x0c0ed32a;
    pcVar8 = (char *)(unaff_r8 + -1);
    uVar2 = 1;
    do {
      pcVar8 = pcVar8 + 1;
      if ((*pcVar8 == '\n') &&
         ((uVar3 = (*unaff_r6)(unaff_r10,unaff_r8 + unaff_r4,(uVar2 - 1) - unaff_r4), (int)uVar3 < 0
          || (uVar3 = (*unaff_r6)(unaff_r10,uRam0c0ed3cc,2), unaff_r4 = uVar2, (int)uVar3 < 0)))) {
        return uVar3;
      }
      bVar1 = uVar2 < unaff_r11;
      uVar2 = uVar2 + 1;
    } while (bVar1);
  } while( true );
}

