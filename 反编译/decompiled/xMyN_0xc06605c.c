/* xMyN @ 0xc06605c */

void xMyN(undefined2 *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
         undefined4 *param_6)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r5;
  int unaff_r7;
  short *unaff_r8;
  short *unaff_r9;
  int unaff_r10;
  short *unaff_r11;
  short *psVar5;
  
  puVar4 = param_6;
  iVar3 = unaff_r10;
  psVar5 = unaff_r11;
  do {
    do {
      sVar2 = psVar5[-1];
      if (unaff_r7 <= sVar2) goto code_r0x0c06607c;
      *psVar5 = sVar2;
      *puVar4 = puVar4[-1];
      bVar1 = iVar3 != 0;
      puVar4 = puVar4 + -1;
      iVar3 = iVar3 + -1;
      psVar5 = psVar5 + -1;
    } while (bVar1);
    *param_1 = (short)unaff_r7;
    *param_2 = unaff_r5;
    while( true ) {
      do {
        unaff_r5 = unaff_r5 + 1;
        if (param_3 == unaff_r5) {
          return;
        }
        unaff_r8 = unaff_r8 + 1;
        unaff_r7 = (int)*unaff_r8;
      } while (unaff_r7 <= *unaff_r9);
      iVar3 = unaff_r10;
      puVar4 = param_6;
      psVar5 = unaff_r11;
      if (-1 < unaff_r10) break;
code_r0x0c06607c:
      param_1[iVar3 + 1] = (short)unaff_r7;
      param_2[iVar3 + 1] = unaff_r5;
    }
  } while( true );
}

