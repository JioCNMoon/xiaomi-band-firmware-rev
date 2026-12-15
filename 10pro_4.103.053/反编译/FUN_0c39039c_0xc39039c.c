// FUN_0c39039c @ 0xc39039c  (thumb)

int * FUN_0c39039c(undefined4 *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  
  uVar3 = FUN_0c1ff808(*param_1,0x2cc099d8);
  iVar4 = FUN_0c1ff7bc();
  if (iVar4 == 0) {
    func_0x0c596c78(2,0x2cc09900,0xb8,0x2cda4244,0x2cc099e4);
  }
  else {
    piVar5 = (int *)func_0x0c596660(8);
    if (piVar5 == (int *)0x0) {
      func_0x0c596c78(3,0x2cc09900,0xc0,0x2cda4244,0x2cc099f8);
    }
    else {
      func_0x0c595e00(piVar5,0,8);
      iVar6 = func_0x0c596660(iVar4 * 0x138);
      *piVar5 = iVar6;
      if (iVar6 == 0) {
        uVar3 = 0xc9;
        uVar7 = 0x2cc09a20;
LAB_0c390734:
        func_0x0c596c78(3,0x2cc09900,uVar3,0x2cda4244,uVar7);
      }
      else {
        func_0x0c595e00(iVar6,0,iVar4 * 0x138);
        piVar5[1] = iVar4;
        if (iVar4 < 1) {
          return piVar5;
        }
        iVar6 = 0;
        while( true ) {
          uVar7 = FUN_0c1ff7dc(uVar3,iVar6);
          iVar16 = iVar6 * 0x138 + *piVar5;
          iVar8 = FUN_0c1ff808(uVar7,0x2cc09a60);
          if (iVar8 == 0) break;
          FUN_0ca4ee20(iVar16,*(undefined4 *)(iVar8 + 0x10),0x20);
          *(undefined1 *)(iVar16 + 0x1f) = 0;
          iVar8 = FUN_0c1ff808(uVar7,0x2cc09a88);
          if (iVar8 == 0) {
            uVar3 = 0xd6;
            uVar7 = 0x2cc09a6c;
            goto LAB_0c3906fc;
          }
          FUN_0ca4ee20(iVar16 + 0x28,*(undefined4 *)(iVar8 + 0x10),0x100);
          *(undefined1 *)(iVar16 + 0x127) = 0;
          uVar2 = func_0x0c5975d8(iVar16 + 0x28);
          *(undefined2 *)(iVar16 + 0x128) = uVar2;
          iVar8 = FUN_0c1ff808(uVar7,0x2cc09aac);
          if (iVar8 == 0) {
            uVar3 = 0xd9;
            uVar7 = 0x2cc09a90;
            goto LAB_0c3906fc;
          }
          FUN_0ca4ee20(iVar16 + 0x20,*(undefined4 *)(iVar8 + 0x10),8);
          *(undefined1 *)(iVar16 + 0x27) = 0;
          uVar2 = func_0x0c5975d8(iVar16 + 0x20);
          *(undefined2 *)(iVar16 + 0x12a) = uVar2;
          uVar9 = FUN_0c1ff808(uVar7,0x2cc09ab0);
          iVar8 = FUN_0c1ff808(uVar9,0x2cc5ca4c);
          if (iVar8 == 0) {
            uVar3 = 0xdd;
            uVar7 = 0x2cc09abc;
            goto LAB_0c3906fc;
          }
          *(short *)(iVar16 + 300) = (short)*(undefined4 *)(iVar8 + 0x18);
          iVar8 = FUN_0c1ff808(uVar9,0x2cbf0934);
          if (iVar8 == 0) {
            uVar3 = 0xde;
            uVar7 = 0x2cc09adc;
            goto LAB_0c3906fc;
          }
          uVar1 = *(ushort *)(iVar8 + 0x18);
          *(ushort *)(iVar16 + 0x12e) = uVar1;
          if (uVar1 < *(ushort *)(iVar16 + 300)) {
            func_0x0c596c78(2,0x2cc09900,0xe2,0x2cda4244,0x2cc09afc,*(ushort *)(iVar16 + 300),uVar1)
            ;
          }
          iVar8 = FUN_0c1ff808(uVar7,0x2cc09b24);
          if (iVar8 == 0) {
            uVar3 = 0xe8;
            uVar7 = 0x2cc09b34;
            goto LAB_0c3906fc;
          }
          iVar10 = FUN_0c2002ec();
          if (iVar10 != 0) {
            *(undefined4 *)(iVar16 + 0x134) = 1;
            iVar10 = func_0x0c596660(8);
            *(int *)(iVar16 + 0x130) = iVar10;
            if (iVar10 != 0) {
              func_0x0c595e00(iVar10,0,8);
              iVar10 = FUN_0c1ff808(iVar8,0x2cc84f68);
              if (iVar10 == 0) {
                uVar3 = 0xf6;
                uVar7 = 0x2cc09b70;
              }
              else {
                **(undefined4 **)(iVar16 + 0x130) = *(undefined4 *)(iVar10 + 0x18);
                iVar8 = FUN_0c1ff808(iVar8,0x2cbc5a08);
                if (iVar8 != 0) {
                  *(undefined4 *)(*(int *)(iVar16 + 0x130) + 4) = *(undefined4 *)(iVar8 + 0x18);
                  uVar14 = **(uint **)(iVar16 + 0x130);
                  uVar15 = (*(uint **)(iVar16 + 0x130))[1];
                  if (uVar15 < uVar14) {
                    func_0x0c596c78(2,0x2cc09900,0xfb,0x2cda4244,0x2cc09bb0,uVar14,uVar15);
                  }
                  goto LAB_0c390532;
                }
                uVar3 = 0xf7;
                uVar7 = 0x2cc09b90;
              }
              goto LAB_0c3906fc;
            }
            uVar3 = 0xf1;
            uVar7 = 0x2cc09b4c;
            goto LAB_0c390734;
          }
          iVar10 = FUN_0c2002d0(iVar8);
          if (iVar10 == 0) {
            uVar3 = 0x124;
            uVar7 = 0x2cc09c08;
            goto LAB_0c390734;
          }
          iVar10 = FUN_0c1ff7bc(iVar8);
          if (iVar10 == 0) {
            uVar3 = 0x103;
            uVar7 = 0x2cc09b34;
            goto LAB_0c3906fc;
          }
          *(int *)(iVar16 + 0x134) = iVar10;
          iVar11 = func_0x0c596660(iVar10 << 3);
          *(int *)(iVar16 + 0x130) = iVar11;
          if (iVar11 == 0) {
            uVar3 = 0x10c;
            uVar7 = 0x2cc09b4c;
            goto LAB_0c390734;
          }
          func_0x0c595e00(iVar11,0,iVar10 << 3);
          if (0 < iVar10) {
            iVar11 = 0;
            do {
              iVar12 = FUN_0c1ff7dc(iVar8,iVar11);
              if (iVar12 == 0) {
LAB_0c390654:
                func_0x0c596c78(3,0x2cc09900,0x115,0x2cda4244,0x2cc09be4,iVar11);
                goto LAB_0c39066a;
              }
              iVar13 = FUN_0c2002ec();
              if (iVar13 == 0) goto LAB_0c390654;
              iVar17 = *(int *)(iVar16 + 0x130);
              iVar13 = FUN_0c1ff808(iVar12,0x2cc84f68);
              if (iVar13 == 0) {
                uVar3 = 0x11a;
                uVar7 = 0x2cc09b70;
                goto LAB_0c3906fc;
              }
              *(undefined4 *)(iVar17 + iVar11 * 8) = *(undefined4 *)(iVar13 + 0x18);
              iVar12 = FUN_0c1ff808(iVar12,0x2cbc5a08);
              if (iVar12 == 0) {
                uVar3 = 0x11b;
                uVar7 = 0x2cc09b90;
                goto LAB_0c3906fc;
              }
              uVar15 = *(uint *)(iVar12 + 0x18);
              *(uint *)(iVar17 + iVar11 * 8 + 4) = uVar15;
              uVar14 = *(uint *)(iVar17 + iVar11 * 8);
              if (uVar15 < uVar14) {
                func_0x0c596c78(2,0x2cc09900,0x11f,0x2cda4244,0x2cc09bb0,uVar14,uVar15);
              }
              iVar11 = iVar11 + 1;
            } while (iVar10 != iVar11);
          }
LAB_0c390532:
          iVar6 = iVar6 + 1;
          if (iVar4 == iVar6) {
            return piVar5;
          }
        }
        uVar3 = 0xd4;
        uVar7 = 0x2cc09a44;
LAB_0c3906fc:
        func_0x0c596c78(2,0x2cc09900,uVar3,0x2cda4244,uVar7);
      }
LAB_0c39066a:
      iVar4 = *piVar5;
      if (iVar4 != 0) {
        iVar6 = piVar5[1];
        if (0 < iVar6) {
          iVar8 = 0;
          do {
            while (iVar16 = iVar8 * 0x138 + iVar4, *(int *)(iVar16 + 0x130) == 0) {
              iVar8 = iVar8 + 1;
              if (iVar6 <= iVar8) goto LAB_0c390698;
            }
            func_0x0c596b38();
            *(undefined4 *)(iVar16 + 0x130) = 0;
            iVar6 = piVar5[1];
            iVar8 = iVar8 + 1;
            iVar4 = *piVar5;
          } while (iVar8 < iVar6);
        }
LAB_0c390698:
        func_0x0c596b38(iVar4);
        *piVar5 = 0;
      }
      func_0x0c596b38(piVar5);
    }
  }
  return (int *)0x0;
}


