// FUN_0c4cf04e @ 0xc4cf04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4cf04e(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar8;
  int unaff_r10;
  int *piVar9;
  uint uVar10;
  
code_r0x0c4cf04e:
  *unaff_r4 = unaff_r10;
  piVar6 = *(int **)(unaff_r8 + 0x90);
  uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
  unaff_r4 = unaff_r4 + 1;
LAB_0c4cf058:
  unaff_r5 = unaff_r5 + 1;
  if (uVar3 <= unaff_r5) {
LAB_0c4cf0a6:
    if (unaff_r6 != unaff_r4) {
      *(int **)(unaff_r7 + 4) = unaff_r6;
      do {
        piVar6 = unaff_r6 + 1;
        if (((ushort *)*unaff_r6)[1] == 0xb7) {
          FUN_0c4cdf78();
        }
        else {
          FUN_0c4ef964(*(ushort *)*unaff_r6 & 0xfff);
          FUN_0ca4ef40(4,0,0x2cc201dc,0x2cc201d0);
        }
        unaff_r6 = piVar6;
      } while (unaff_r4 != piVar6);
      unaff_r6 = *(int **)(unaff_r7 + 4);
    }
    if (unaff_r6 != (int *)0x0) {
      FUN_0c9c1eac(unaff_r6,(int)unaff_r9 - (int)unaff_r6);
    }
    return 1;
  }
  do {
    unaff_r10 = *piVar6 + unaff_r5 * 8;
    uVar1 = *(ushort *)(*piVar6 + unaff_r5 * 8) & 0xfff;
    if ((uVar1 != 0xae) && (uVar1 != 8)) {
      if (unaff_r4 == unaff_r9) {
        uVar10 = (int)unaff_r4 - (int)unaff_r6;
        uVar3 = (int)uVar10 >> 2;
        if (0x3fffffff < uVar3 + 1) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar10 < 0x7ffffff9) {
          if (uVar3 * 2 < uVar3 + 1) {
            iVar8 = uVar10 + 4;
            goto LAB_0c4cf140;
          }
          if ((uVar3 & 0x7fffffff) != 0) {
            iVar8 = uVar3 << 3;
            goto LAB_0c4cf140;
          }
          iVar2 = 0;
          unaff_r9 = (int *)0x0;
        }
        else {
          iVar8 = -4;
LAB_0c4cf140:
          iVar2 = FUN_0c9c1e5c(iVar8);
          unaff_r9 = (int *)(iVar8 + iVar2);
        }
        piVar5 = (int *)(iVar2 + uVar10);
        if (piVar5 != (int *)0x0) {
          *(int *)(iVar2 + uVar10) = unaff_r10;
        }
        piVar9 = piVar5 + 1;
        piVar4 = piVar5;
        piVar6 = unaff_r4;
        if (unaff_r4 != unaff_r6) {
          do {
            piVar7 = piVar6;
            piVar6 = piVar7 + -1;
            piVar4[-1] = *piVar6;
            piVar4 = piVar4 + -1;
          } while (unaff_r6 != piVar6);
          piVar5 = (int *)((int)piVar5 + ~((int)unaff_r4 - (int)piVar7 & 0xfffffffcU ^ 3));
        }
        unaff_r4 = piVar9;
        if (unaff_r6 == (int *)0x0) {
          piVar6 = *(int **)(unaff_r8 + 0x90);
          uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
          unaff_r6 = piVar5;
        }
        else {
          *(int **)(unaff_r7 + 4) = piVar5;
          FUN_0c9c1eac(unaff_r6,uVar10);
          piVar6 = *(int **)(unaff_r8 + 0x90);
          uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
          unaff_r6 = *(int **)(unaff_r7 + 4);
        }
      }
      else {
        if (unaff_r4 != (int *)0x0) goto code_r0x0c4cf04e;
        unaff_r4 = (int *)0x4;
      }
      goto LAB_0c4cf058;
    }
    if (*(short *)(unaff_r10 + 2) == 0xb7) break;
    FUN_0c4ef964();
    FUN_0ca4ef40(4,0,0x2cc201dc,0x2cc201d0);
    piVar6 = *(int **)(unaff_r8 + 0x90);
    unaff_r5 = unaff_r5 + 1;
    uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
    if (uVar3 <= unaff_r5) goto LAB_0c4cf0a6;
  } while( true );
  FUN_0c4cdf78();
  piVar6 = *(int **)(unaff_r8 + 0x90);
  uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
  goto LAB_0c4cf058;
}


