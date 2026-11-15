//  @ 0xc3b1684  (thumb)

void FUN_0c3b1684(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint in_r3;
  uint uVar7;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint *puVar8;
  uint *unaff_r9;
  uint *unaff_r10;
  float fVar9;
  float fVar10;
  float fVar11;
  
code_r0x0c3b1684:
  uVar7 = unaff_r6 - unaff_r4 * in_r3;
  do {
    *(uint *)(unaff_r7 + 8) = uVar7;
LAB_0c3b163e:
    do {
      iVar2 = *unaff_r5;
      piVar5 = *(int **)(iVar2 + *(int *)(unaff_r7 + 8) * 4);
      if (piVar5 == (int *)0x0) {
        *unaff_r8 = unaff_r5[2];
        iVar6 = *(int *)(unaff_r7 + 8);
        unaff_r5[2] = (int)unaff_r8;
        *(undefined4 *)(iVar2 + iVar6 * 4) = 0x200d62ac;
        if (*unaff_r8 != 0) {
          uVar7 = *(uint *)(*unaff_r8 + 4);
          if ((unaff_r4 & unaff_r4 - 1) == 0) {
            uVar7 = uVar7 & unaff_r4 - 1;
          }
          else if (unaff_r4 <= uVar7) {
            uVar7 = uVar7 - unaff_r4 * (uVar7 / unaff_r4);
          }
          *(int **)(*unaff_r5 + uVar7 * 4) = unaff_r8;
        }
      }
      else {
        *unaff_r8 = *piVar5;
        *piVar5 = (int)unaff_r8;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
      while( true ) {
        puVar8 = unaff_r9;
        unaff_r9 = puVar8 + 4;
        if (unaff_r10 == puVar8) {
          func_0x0c0781a8(unaff_r7 + 0x28,0x2c746484,4);
          *(undefined1 *)(unaff_r7 + 0x34) = 0;
          func_0x0c0781a8();
          *(undefined1 *)(unaff_r7 + 0x44) = 1;
          func_0x0c0781a8(unaff_r7 + 0x48,0x2c74938c,0xc);
          *(undefined1 *)(unaff_r7 + 0x54) = 2;
          FUN_0c3a2bb0(0x200d61c8,unaff_r7 + 0x28,unaff_r7 + 0x58);
          func_0x0c0761d8(unaff_r7 + 0x48);
          func_0x0c0761d8();
          func_0x0c0761d8(unaff_r7 + 0x28);
          uVar1 = func_0x0c4916d8(0x18);
          func_0x0c468d28();
          uRam200d619c = uVar1;
          flex_direction();
          FUN_0c392aa0();
          return;
        }
        unaff_r4 = unaff_r5[1];
        unaff_r6 = *puVar8;
        if (unaff_r4 == 0) break;
        uVar7 = unaff_r4 - 1;
        if ((unaff_r4 & uVar7) == 0) {
          uVar3 = unaff_r6 & uVar7;
LAB_0c3b14d6:
          *(uint *)(unaff_r7 + 8) = uVar3;
        }
        else {
          if (unaff_r4 <= unaff_r6) {
            uVar3 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
            goto LAB_0c3b14d6;
          }
          *(uint *)(unaff_r7 + 8) = unaff_r6;
        }
        piVar5 = *(int **)(*unaff_r5 + *(int *)(unaff_r7 + 8) * 4);
        if (piVar5 == (int *)0x0) break;
        piVar5 = (int *)*piVar5;
        while( true ) {
          if (piVar5 == (int *)0x0) goto LAB_0c3b15b2;
          uVar3 = piVar5[1];
          if (unaff_r6 != uVar3) {
            if ((unaff_r4 & uVar7) == 0) {
              uVar3 = uVar3 & uVar7;
            }
            else if (unaff_r4 <= uVar3) {
              uVar3 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
            }
            if (*(uint *)(unaff_r7 + 8) != uVar3) goto LAB_0c3b15b2;
          }
          if (unaff_r6 == piVar5[2]) break;
          piVar5 = (int *)*piVar5;
        }
      }
LAB_0c3b15b2:
      *(uint **)(unaff_r7 + 0x14) = puVar8;
      unaff_r8 = (int *)func_0x0c4916d8(0x18);
      if (unaff_r8 + 2 != (int *)0x0) {
        piVar5 = *(int **)(unaff_r7 + 0x14);
        iVar2 = piVar5[1];
        iVar6 = piVar5[2];
        iVar4 = piVar5[3];
        unaff_r8[2] = *piVar5;
        unaff_r8[3] = iVar2;
        unaff_r8[4] = iVar6;
        unaff_r8[5] = iVar4;
      }
      *unaff_r8 = 0;
      fVar10 = (float)unaff_r5[4];
      fVar9 = (float)(unaff_r5[3] + 1);
      fVar11 = (float)unaff_r4 * fVar10;
      unaff_r8[1] = unaff_r6;
    } while ((fVar9 == fVar11 || fVar9 < fVar11 != (NAN(fVar9) || NAN(fVar11))) && (unaff_r4 != 0));
    func_0x0c488238(fVar9 / fVar10);
    func_0x0c37ee90();
    unaff_r4 = unaff_r5[1];
    if ((unaff_r4 & unaff_r4 - 1) != 0) {
      if (unaff_r4 <= unaff_r6) {
        in_r3 = unaff_r6 / unaff_r4;
        goto code_r0x0c3b1684;
      }
      *(uint *)(unaff_r7 + 8) = unaff_r6;
      goto LAB_0c3b163e;
    }
    uVar7 = unaff_r4 - 1 & unaff_r6;
  } while( true );
}


