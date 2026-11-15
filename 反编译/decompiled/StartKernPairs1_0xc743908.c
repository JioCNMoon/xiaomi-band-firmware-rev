/* StartKernPairs1 @ 0xc743908 */

void StartKernPairs1(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int unaff_r4;
  int unaff_r5;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  undefined2 *puVar11;
  int unaff_r7;
  short unaff_r10;
  int in_r12;
  
  puVar11 = *(undefined2 **)(unaff_r7 + 0xc);
  puVar6 = puVar11;
  do {
    *(char *)(in_r12 + 9) = (char)((ushort)*puVar6 >> 8);
    puVar7 = puVar6 + 1;
    *(char *)(in_r12 + 8) = (char)*puVar6;
    puVar6 = puVar7;
    in_r12 = in_r12 + 2;
  } while (puVar11 + unaff_r5 != puVar7);
  uVar1 = *puVar11;
  uVar2 = *(undefined2 *)(unaff_r4 + 0x26);
  *(undefined2 **)(unaff_r7 + 0xc) = puVar11;
  func_0x0c73e524(param_1,CONCAT22(uVar1,uVar2),0);
  puVar4 = puRam0c743958;
  psVar8 = *(short **)(unaff_r7 + 0xc);
  psVar9 = psVar8;
  do {
    psVar10 = psVar9 + 1;
    piVar5 = (int *)**(int **)*puVar4;
    if (piVar5 == (int *)0x0) {
      return;
    }
    do {
      if ((unaff_r4 == *piVar5) && (*(short *)((int)piVar5 + 0x76) == *psVar9)) {
        uVar3 = unaff_r10 + 0xb;
        if ((int)((uint)*(byte *)(unaff_r4 + 0x2b) << 0x1f) < 0) {
          uVar3 = unaff_r10 + 0x13;
        }
        func_0x0c741178(piVar5,uVar3 | 0x400);
        break;
      }
      piVar5 = (int *)piVar5[-2];
    } while (piVar5 != (int *)0x0);
    psVar9 = psVar10;
    if (psVar10 == psVar8 + unaff_r5) {
      return;
    }
  } while( true );
}

