/* C2N @ 0xc113530 */

void C2N(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  bool bVar4;
  
  do {
    piVar1 = param_2;
    if (in_ZR != '\0') {
      if (unaff_r11[5] == 0) {
code_r0x0c113552:
        if ((int *)unaff_r11[1] == unaff_r11) {
          *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
          func_0x0c12a1d8(*unaff_r10,unaff_r10[1],2,0);
        }
      }
      else {
code_r0x0c113544:
        func_0x0c147124(unaff_r11 + 2);
      }
code_r0x0c1134ca:
      func_0x0c1269d0(uRam0c11357c);
      func_0x0c126d7c();
      return;
    }
    while (piVar2 = piVar1 + -9, unaff_r5[8] != unaff_r4) {
      bVar4 = unaff_r11 == piVar1;
      piVar1 = (int *)piVar1[1];
      unaff_r5 = piVar2;
      if (bVar4) {
        if (unaff_r11[5] == 0) {
          if (unaff_r9 == 0) goto code_r0x0c1134ca;
          goto code_r0x0c113552;
        }
        if (unaff_r9 == 0) goto code_r0x0c1134ca;
        goto code_r0x0c113544;
      }
    }
    iVar3 = unaff_r5[9];
    *piVar1 = iVar3;
    *(int *)(iVar3 + 4) = unaff_r5[10];
    func_0x0c13904c();
    *(undefined1 *)(unaff_r4 + 0x18) = unaff_r8;
    param_2 = (int *)piVar1[1];
    in_ZR = unaff_r11 == piVar1;
    unaff_r5 = piVar2;
  } while( true );
}

