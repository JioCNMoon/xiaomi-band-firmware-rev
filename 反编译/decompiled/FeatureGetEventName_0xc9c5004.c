/* FeatureGetEventName @ 0xc9c5004 */

void FeatureGetEventName(undefined4 param_1)

{
  char cVar1;
  int unaff_r4;
  code *pcVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
code_r0x0c9c5004:
  pcVar2 = *(code **)(unaff_r4 + 0x10);
  *(undefined4 *)(unaff_r7 + 8) = param_1;
  if (pcVar2 != (code *)0x0) goto LAB_0c9c4fe2;
  do {
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r9) {
      return;
    }
    while( true ) {
      cVar1 = *(char *)(unaff_r8 + 8);
      *(undefined2 *)(unaff_r7 + 4) = *(undefined2 *)(unaff_r4 + 8);
      if (cVar1 == '\0') {
        param_1 = func_0x0c9c4cec(*(undefined4 *)(unaff_r8 + 4));
        goto code_r0x0c9c5004;
      }
      pcVar2 = *(code **)(unaff_r4 + 0x10);
      if (pcVar2 == (code *)0x0) break;
LAB_0c9c4fe2:
      (*pcVar2)(*(undefined4 *)(unaff_r4 + 0xc),*unaff_r6,unaff_r6[1],unaff_r6[2]);
      unaff_r4 = *(int *)(unaff_r4 + 4);
      if (unaff_r4 == unaff_r9) {
        return;
      }
    }
  } while( true );
}

