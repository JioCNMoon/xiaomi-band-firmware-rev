/* FeatureGetEventId @ 0xc9c4fc8 */

void FeatureGetEventId(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  code *pcVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  uVar2 = unaff_r8[1];
  uVar3 = unaff_r8[2];
  *unaff_r6 = *unaff_r8;
  unaff_r6[1] = uVar2;
  unaff_r6[2] = uVar3;
  if (unaff_r4 != unaff_r9) {
    do {
      while( true ) {
        cVar1 = *(char *)(unaff_r8 + 2);
        *(undefined2 *)(unaff_r7 + 4) = *(undefined2 *)(unaff_r4 + 8);
        if (cVar1 == '\0') break;
        pcVar4 = *(code **)(unaff_r4 + 0x10);
        if (pcVar4 != (code *)0x0) goto code_r0x0c9c4fe2;
code_r0x0c9c500e:
        unaff_r4 = *(int *)(unaff_r4 + 4);
        if (unaff_r4 == unaff_r9) {
          return;
        }
      }
      uVar2 = func_0x0c9c4cec(unaff_r8[1]);
      pcVar4 = *(code **)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r7 + 8) = uVar2;
      if (pcVar4 == (code *)0x0) goto code_r0x0c9c500e;
code_r0x0c9c4fe2:
      (*pcVar4)(*(undefined4 *)(unaff_r4 + 0xc),*unaff_r6,unaff_r6[1],unaff_r6[2]);
      unaff_r4 = *(int *)(unaff_r4 + 4);
    } while (unaff_r4 != unaff_r9);
  }
  return;
}

