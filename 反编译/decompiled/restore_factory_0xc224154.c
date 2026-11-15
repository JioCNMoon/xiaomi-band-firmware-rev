/* restore_factory @ 0xc224154 */

void restore_factory(void)

{
  uint uVar1;
  int iVar2;
  code *in_r3;
  uint uVar3;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  
code_r0x0c224154:
  if (in_r3 != (code *)0x0) goto LAB_0c22411c;
  while (unaff_r4 = *(int **)(unaff_r5 + 0xa0), unaff_r4 != unaff_r6) {
    while( true ) {
      iVar2 = *unaff_r4;
      *(int *)unaff_r4[1] = iVar2;
      *(int *)(iVar2 + 4) = unaff_r4[1];
      iVar2 = *(int *)(*(int *)(unaff_r5 + 4) + 0x10);
      if (iVar2 == 0) {
        func_0x0c1241d4(uRam0c2241a4,0x68);
        func_0x0c1241d4(uRam0c2241a4,0x60,0);
        goto code_r0x0c22416c;
      }
      *(int *)(*(int *)(unaff_r5 + 4) + 0x10) = iVar2 + -1;
      iVar2 = func_0x0c21e718(unaff_r4[0x23],unaff_r4[0x22]);
      *(int *)(unaff_r5 + 0x60) = *(int *)(unaff_r5 + 0x60) - iVar2;
      *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + -1;
      if ((int *)unaff_r4[0x23] == unaff_r4 + 0x26) {
        in_r3 = (code *)unaff_r4[0x25];
        unaff_r4[0x23] = unaff_r8;
        goto code_r0x0c224154;
      }
      func_0x0c21e150();
      in_r3 = (code *)unaff_r4[0x25];
      unaff_r4[0x23] = unaff_r8;
      if (in_r3 == (code *)0x0) break;
LAB_0c22411c:
      iVar2 = unaff_r4[0x24];
      if (-1 < iVar2) {
        iVar2 = 0;
      }
      (*in_r3)(unaff_r4 + -10,iVar2);
      unaff_r4 = *(int **)(unaff_r5 + 0xa0);
      if (unaff_r4 == unaff_r6) goto code_r0x0c224134;
    }
  }
code_r0x0c224134:
  if (*(int *)(unaff_r5 + 0x98) == unaff_r5 + 0x98) {
code_r0x0c22416c:
    func_0x0c21c380(*(undefined4 *)(unaff_r5 + 4),unaff_r5 + 0x70,4);
    iVar2 = func_0x0c21c550(unaff_r5 + 0x70,1);
    uVar3 = *(uint *)(unaff_r5 + 0x5c);
    uVar1 = uVar3;
    if ((iVar2 != 0) || (-1 < (int)(uVar3 << 0x1d))) goto code_r0x0c224142;
    uVar1 = uVar3 & 0xfffffffb;
    *(uint *)(unaff_r5 + 0x5c) = uVar1;
    if (-1 < (int)(uVar3 << 0x1c)) goto code_r0x0c224142;
    *(int *)(*(int *)(unaff_r5 + 4) + 4) = *(int *)(*(int *)(unaff_r5 + 4) + 4) + -1;
  }
  uVar1 = *(uint *)(unaff_r5 + 0x5c);
code_r0x0c224142:
  *(uint *)(unaff_r5 + 0x5c) = uVar1 & 0xfeffffff;
  return;
}

