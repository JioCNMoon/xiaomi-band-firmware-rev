/* updateFinish @ 0xc9c5b24 */

void updateFinish(void)

{
  char cVar1;
  int unaff_r4;
  code *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar2;
  
code_r0x0c9c5b24:
  if (unaff_r5 == (code *)0x0) goto LAB_0c9c5b52;
  do {
    (*unaff_r5)(*(undefined4 *)(unaff_r4 + 0xc),*unaff_r6,unaff_r6[1],unaff_r6[2]);
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r9) {
      return;
    }
    while( true ) {
      cVar1 = *(char *)(unaff_r8 + 8);
      *(undefined2 *)(unaff_r7 + 4) = *(undefined2 *)(unaff_r4 + 8);
      if (cVar1 != '\0') {
        unaff_r5 = *(code **)(unaff_r4 + 0x10);
        goto code_r0x0c9c5b24;
      }
      uVar2 = func_0x0c9c4cec(*(undefined4 *)(unaff_r8 + 4));
      unaff_r5 = *(code **)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r7 + 8) = uVar2;
      if (unaff_r5 != (code *)0x0) break;
LAB_0c9c5b52:
      unaff_r4 = *(int *)(unaff_r4 + 4);
      if (unaff_r4 == unaff_r9) {
        return;
      }
    }
  } while( true );
}

