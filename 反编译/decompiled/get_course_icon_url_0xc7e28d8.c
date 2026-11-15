/* get_course_icon_url @ 0xc7e28d8 */

int get_course_icon_url(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r5;
  int *piVar7;
  int *unaff_r6;
  int unaff_r7;
  int *piVar8;
  char in_ZR;
  
code_r0x0c7e28d8:
  piVar8 = unaff_r6;
  if (in_ZR != '\0') {
code_r0x0c7e28da:
    iVar1 = *(int *)(unaff_r5 + 0x50);
    *(undefined4 *)(unaff_r5 + 0x50) = 0;
    if (iVar1 != 0) {
      func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0x54) << 2);
    }
    func_0x0c7e1854(unaff_r5);
    return unaff_r5;
  }
  do {
    unaff_r6 = (int *)*piVar8;
    uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
    if (uVar2 == 0) {
      iVar1 = piVar8[5];
    }
    else {
      uVar6 = 0;
      iVar1 = piVar8[5];
      do {
        while (((int)(uint)*(ushort *)(iVar1 + uVar6 * 8) >> 0xc == 5 &&
               (piVar3 = *(int **)(iVar1 + uVar6 * 8 + 4), piVar3 != (int *)0x0))) {
          if (*piVar3 == 0) {
code_r0x0c7e2742:
            puVar4 = puRam0c7e291c;
            unaff_r5 = iRam0c7e2918;
            func_0x0c8547b0(3,uRam0c7e2924,uRam0c7e2920,0x60);
            piVar3 = (int *)func_0x0c1241d4(uRam0c7e2928,0x60,0);
code_r0x0c7e2768:
            iVar1 = *piVar3;
            *(int **)(unaff_r7 + 4) = piVar3;
            (**(code **)(iVar1 + 8))();
            func_0x0c15cab4(*(undefined4 *)(unaff_r7 + 4));
            piVar7 = unaff_r6;
code_r0x0c7e2424:
            unaff_r6 = piVar8;
            if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
              func_0x0c6888b8(puVar4[2],*puVar4 & 0xfffffffe);
              func_0x0c6888b8(piVar7,0x1c);
            }
            else {
              func_0x0c6888b8(piVar7,0x1c);
            }
            if (unaff_r6 != (int *)0x0) goto code_r0x0c7e2402;
            iVar1 = *(int *)(unaff_r5 + 0xf4);
            *(undefined4 *)(unaff_r5 + 0xf4) = 0;
            if (iVar1 != 0) {
              func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0xf8) << 2);
            }
            func_0x0c842aa4(unaff_r5 + 0xd8);
            piVar8 = *(int **)(unaff_r5 + 200);
            if (piVar8 == (int *)0x0) goto code_r0x0c7e2528;
            puVar4 = (uint *)(piVar8 + 2);
            unaff_r6 = (int *)*piVar8;
            uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
            if (uVar2 == 0) goto code_r0x0c7e24fc;
code_r0x0c7e2490:
            uVar5 = 0;
            uVar6 = puVar4[3];
            do {
              while (((int)(uint)*(ushort *)(uVar6 + uVar5 * 8) >> 0xc != 5 ||
                     (piVar3 = *(int **)(uVar6 + uVar5 * 8 + 4), piVar3 == (int *)0x0))) {
                uVar5 = uVar5 + 1;
                if (uVar2 <= (uVar5 & 0xffff)) goto code_r0x0c7e24d6;
              }
              if (*piVar3 == 0) goto code_r0x0c7e2742;
              iVar1 = *piVar3 + -1;
              *piVar3 = iVar1;
              if (iVar1 < 1) {
                func_0x0c13904c(piVar3);
              }
              uVar2 = (uint)*(ushort *)((int)puVar4 + 0x12);
              uVar5 = uVar5 + 1;
              uVar6 = puVar4[3];
            } while ((uVar5 & 0xffff) < uVar2);
code_r0x0c7e24d6:
            func_0x0c13904c();
            if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) goto code_r0x0c7e250c;
            while (func_0x0c6888b8(piVar8,0x20), piVar8 = unaff_r6, unaff_r6 != (int *)0x0) {
              while( true ) {
                puVar4 = (uint *)(piVar8 + 2);
                unaff_r6 = (int *)*piVar8;
                uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
                if (uVar2 != 0) goto code_r0x0c7e2490;
code_r0x0c7e24fc:
                func_0x0c13904c(puVar4[3]);
                if (-1 < (int)((uint)(byte)*puVar4 << 0x1f)) break;
code_r0x0c7e250c:
                func_0x0c6888b8(puVar4[2],*puVar4 & 0xfffffffe);
                func_0x0c6888b8(piVar8,0x20);
                piVar8 = unaff_r6;
                if (unaff_r6 == (int *)0x0) goto code_r0x0c7e2528;
              }
            }
code_r0x0c7e2528:
            iVar1 = *(int *)(unaff_r5 + 0xc0);
            *(undefined4 *)(unaff_r5 + 0xc0) = 0;
            if (iVar1 != 0) {
              func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0xc4) << 2);
            }
            piVar8 = *(int **)(unaff_r5 + 0xac);
            if (piVar8 != (int *)0x0) {
              puVar4 = (uint *)(piVar8 + 2);
              unaff_r6 = (int *)*piVar8;
              uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
              if (uVar2 == 0) goto code_r0x0c7e25c2;
code_r0x0c7e2556:
              uVar5 = 0;
              uVar6 = puVar4[3];
              do {
                while (((int)(uint)*(ushort *)(uVar6 + uVar5 * 8) >> 0xc != 5 ||
                       (piVar3 = *(int **)(uVar6 + uVar5 * 8 + 4), piVar3 == (int *)0x0))) {
                  uVar5 = uVar5 + 1;
                  if (uVar2 <= (uVar5 & 0xffff)) goto code_r0x0c7e259c;
                }
                if (*piVar3 == 0) goto code_r0x0c7e2742;
                iVar1 = *piVar3 + -1;
                *piVar3 = iVar1;
                if (iVar1 < 1) {
                  func_0x0c13904c(piVar3);
                }
                uVar2 = (uint)*(ushort *)((int)puVar4 + 0x12);
                uVar5 = uVar5 + 1;
                uVar6 = puVar4[3];
              } while ((uVar5 & 0xffff) < uVar2);
code_r0x0c7e259c:
              func_0x0c13904c();
              if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) goto code_r0x0c7e25d2;
              while (func_0x0c6888b8(piVar8,0x20), piVar8 = unaff_r6, unaff_r6 != (int *)0x0) {
                while( true ) {
                  puVar4 = (uint *)(piVar8 + 2);
                  unaff_r6 = (int *)*piVar8;
                  uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
                  if (uVar2 != 0) goto code_r0x0c7e2556;
code_r0x0c7e25c2:
                  func_0x0c13904c(puVar4[3]);
                  if (-1 < (int)((uint)(byte)*puVar4 << 0x1f)) break;
code_r0x0c7e25d2:
                  func_0x0c6888b8(puVar4[2],*puVar4 & 0xfffffffe);
                  func_0x0c6888b8(piVar8,0x20);
                  piVar8 = unaff_r6;
                  if (unaff_r6 == (int *)0x0) goto code_r0x0c7e25ee;
                }
              }
            }
code_r0x0c7e25ee:
            iVar1 = *(int *)(unaff_r5 + 0xa4);
            *(undefined4 *)(unaff_r5 + 0xa4) = 0;
            if (iVar1 != 0) {
              func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0xa8) << 2);
            }
            piVar8 = *(int **)(unaff_r5 + 0x90);
            if (piVar8 != (int *)0x0) {
              puVar4 = (uint *)(piVar8 + 2);
              unaff_r6 = (int *)*piVar8;
              uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
              if (uVar2 == 0) goto code_r0x0c7e2686;
code_r0x0c7e261c:
              uVar5 = 0;
              uVar6 = puVar4[3];
              do {
                while (((int)(uint)*(ushort *)(uVar6 + uVar5 * 8) >> 0xc != 5 ||
                       (piVar3 = *(int **)(uVar6 + uVar5 * 8 + 4), piVar3 == (int *)0x0))) {
                  uVar5 = uVar5 + 1;
                  if (uVar2 <= (uVar5 & 0xffff)) goto code_r0x0c7e2660;
                }
                if (*piVar3 == 0) goto code_r0x0c7e2742;
                iVar1 = *piVar3 + -1;
                *piVar3 = iVar1;
                if (iVar1 < 1) {
                  func_0x0c13904c(piVar3);
                }
                uVar2 = (uint)*(ushort *)((int)puVar4 + 0x12);
                uVar5 = uVar5 + 1;
                uVar6 = puVar4[3];
              } while ((uVar5 & 0xffff) < uVar2);
code_r0x0c7e2660:
              func_0x0c13904c();
              if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) goto code_r0x0c7e2696;
              while (func_0x0c6888b8(piVar8,0x20), piVar8 = unaff_r6, unaff_r6 != (int *)0x0) {
                while( true ) {
                  puVar4 = (uint *)(piVar8 + 2);
                  unaff_r6 = (int *)*piVar8;
                  uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
                  if (uVar2 != 0) goto code_r0x0c7e261c;
code_r0x0c7e2686:
                  func_0x0c13904c(puVar4[3]);
                  if (-1 < (int)((uint)(byte)*puVar4 << 0x1f)) break;
code_r0x0c7e2696:
                  func_0x0c6888b8(puVar4[2],*puVar4 & 0xfffffffe);
                  func_0x0c6888b8(piVar8,0x20);
                  piVar8 = unaff_r6;
                  if (unaff_r6 == (int *)0x0) goto code_r0x0c7e26b2;
                }
              }
            }
code_r0x0c7e26b2:
            iVar1 = *(int *)(unaff_r5 + 0x88);
            *(undefined4 *)(unaff_r5 + 0x88) = 0;
            if (iVar1 != 0) {
              func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0x8c) << 2);
            }
            piVar8 = *(int **)(unaff_r5 + 0x74);
            do {
              if (piVar8 == (int *)0x0) {
                iVar1 = *(int *)(unaff_r5 + 0x6c);
                *(undefined4 *)(unaff_r5 + 0x6c) = 0;
                if (iVar1 != 0) {
                  func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0x70) << 2);
                }
                unaff_r6 = *(int **)(unaff_r5 + 0x58);
                goto joined_r0x0c7e283c;
              }
              unaff_r6 = (int *)*piVar8;
              uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
              if (uVar2 == 0) {
                iVar1 = piVar8[5];
              }
              else {
                uVar6 = 0;
                iVar1 = piVar8[5];
                do {
                  while (((int)(uint)*(ushort *)(iVar1 + uVar6 * 8) >> 0xc != 5 ||
                         (piVar3 = *(int **)(iVar1 + uVar6 * 8 + 4), piVar3 == (int *)0x0))) {
                    uVar6 = uVar6 + 1;
                    if (uVar2 <= (uVar6 & 0xffff)) goto code_r0x0c7e2726;
                  }
                  if (*piVar3 == 0) goto code_r0x0c7e2742;
                  iVar1 = *piVar3 + -1;
                  *piVar3 = iVar1;
                  if (iVar1 < 1) {
                    func_0x0c13904c(piVar3);
                  }
                  uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
                  uVar6 = uVar6 + 1;
                  iVar1 = piVar8[5];
                } while ((uVar6 & 0xffff) < uVar2);
              }
code_r0x0c7e2726:
              func_0x0c13904c(iVar1);
              if ((int)((uint)(byte)piVar8[2] << 0x1f) < 0) {
                func_0x0c6888b8(piVar8[4],piVar8[2] & 0xfffffffe);
                func_0x0c6888b8(piVar8,0x20);
                piVar8 = unaff_r6;
              }
              else {
                func_0x0c6888b8(piVar8,0x20);
                piVar8 = unaff_r6;
              }
            } while( true );
          }
          iVar1 = *piVar3 + -1;
          *piVar3 = iVar1;
          if (iVar1 < 1) {
            func_0x0c13904c(piVar3);
          }
          uVar2 = (uint)*(ushort *)((int)piVar8 + 0x1a);
          uVar6 = uVar6 + 1;
          iVar1 = piVar8[5];
          if (uVar2 <= (uVar6 & 0xffff)) goto code_r0x0c7e2890;
        }
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffff) < uVar2);
    }
code_r0x0c7e2890:
    func_0x0c13904c(iVar1);
    if ((int)((uint)(byte)piVar8[2] << 0x1f) < 0) goto code_r0x0c7e28be;
    func_0x0c6888b8(piVar8,0x20);
joined_r0x0c7e283c:
    piVar8 = unaff_r6;
    if (unaff_r6 == (int *)0x0) goto code_r0x0c7e28da;
  } while( true );
code_r0x0c7e2402:
  puVar4 = (uint *)(unaff_r6 + 2);
  piVar8 = (int *)*unaff_r6;
  piVar3 = (int *)unaff_r6[6];
  piVar7 = unaff_r6;
  if ((piVar3 == (int *)0x0) || (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 != 0))
  goto code_r0x0c7e2424;
  goto code_r0x0c7e2768;
code_r0x0c7e28be:
  func_0x0c6888b8(piVar8[4],piVar8[2] & 0xfffffffe);
  func_0x0c6888b8(piVar8,0x20);
  in_ZR = unaff_r6 == (int *)0x0;
  goto code_r0x0c7e28d8;
}

