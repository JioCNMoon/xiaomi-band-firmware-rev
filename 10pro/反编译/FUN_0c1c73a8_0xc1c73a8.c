// FUN_0c1c73a8 @ 0xc1c73a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1c7368) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c1c73a8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  undefined4 uVar4;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *unaff_r4;
  int *piVar9;
  uint uVar10;
  uint *unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  uint uStack_18;
  
code_r0x0c1c73a8:
  uVar14 = CONCAT44(unaff_r4,unaff_r9);
  uVar13 = FUN_0c1c4db8(unaff_r7[5],param_2,param_3,param_4);
  piVar9 = (int *)((ulonglong)uVar13 >> 0x20);
  unaff_r7[2] = (uint)uVar13;
joined_r0x0c1c73b8:
  if (piVar9 == (int *)0x6) {
    if (((int *)0xfffffff4 < unaff_r11) &&
       (iVar5 = *unaff_r9, *unaff_r9 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],unaff_r9,unaff_r4);
    }
LAB_0c1c7270:
    *(undefined4 *)(unaff_r10 + -0x10) = 0;
    *(undefined4 *)(unaff_r10 + -0xc) = 3;
    *(undefined4 *)(unaff_r10 + -8) = 0;
    *(undefined4 *)(unaff_r10 + -4) = 3;
    return 0xffffffff;
  }
LAB_0c1c71e8:
  piVar6 = (int *)(uVar14 >> 0x20);
  unaff_r9 = (int *)uVar14;
  uVar3 = (int)piVar9 + 0xb;
  uVar10 = (int)piVar6 + 0xb;
  if (uVar3 < 0x12) goto LAB_0c1c71fc;
  if ((0x11 < uVar10) || (piVar6 == (int *)0x0)) {
LAB_0c1c73be:
    uVar3 = FUN_0c1b918c(unaff_r7[5],0,unaff_r7[2],piVar9);
    goto LAB_0c1c73d4;
  }
  piVar2 = piVar9;
  if (piVar6 == (int *)0x2) {
    unaff_r4 = piVar6;
    piVar11 = (int *)0x7;
LAB_0c1c72ba:
    piVar9 = piVar2;
    if (piVar9 == (int *)0xffffffff) {
      if (*(char *)(unaff_r7[2] + 5) < '\0') {
        if (1 < (int)piVar6 - 2U) {
          if (unaff_r4 == (int *)0xffffffff) goto LAB_0c1c72d4;
          goto LAB_0c1c7468;
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
        if (unaff_r4 == (int *)0xffffffff) {
LAB_0c1c72d4:
          if (*(char *)((int)unaff_r9 + 5) < '\0') goto LAB_0c1c72de;
LAB_0c1c7468:
          uVar3 = 0;
        }
      }
LAB_0c1c746a:
      piVar6 = (int *)unaff_r7[2];
      iVar5 = *piVar6;
      *piVar6 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar6,piVar9);
      }
LAB_0c1c7452:
      if (unaff_r4 < (int *)0xfffffff5) goto LAB_0c1c73d4;
    }
    else {
LAB_0c1c75ac:
      if (unaff_r4 != (int *)0xffffffff) {
LAB_0c1c7448:
        uVar3 = 0;
        if ((int *)0xfffffff4 < piVar9) goto LAB_0c1c746a;
        goto LAB_0c1c7452;
      }
      if (*(char *)((int)unaff_r9 + 5) < '\0') {
LAB_0c1c72de:
        if ((int)piVar11 - 2U < 2) {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
      if ((int *)0xfffffff4 < piVar9) goto LAB_0c1c746a;
    }
    iVar5 = *unaff_r9;
    *unaff_r9 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],unaff_r9,unaff_r4);
    }
  }
  else {
    piVar9 = (int *)0x7;
LAB_0c1c74f6:
    *unaff_r7 = (uint)piVar6;
    unaff_r7[1] = (uint)piVar9;
    piVar1 = piVar6;
LAB_0c1c721e:
    unaff_r4 = piVar1;
    if (piVar1 != (int *)0xfffffff9) goto LAB_0c1c733c;
    piVar6 = piVar1;
    if (-1 < (int)((0x40800U >> ((int)piVar9 + 0xbU & 0xff)) << 0x1f)) {
      if (piVar9 == (int *)0x1) {
LAB_0c1c7296:
        do {
          uVar10 = (int)piVar6 + 0xb;
          piVar9 = (int *)0x0;
          if (0x11 < uVar10) goto LAB_0c1c73be;
          uVar3 = 0xb;
          do {
            if (piVar6 == piVar9) goto LAB_0c1c73be;
            piVar2 = piVar9;
            unaff_r4 = piVar6;
            piVar11 = piVar9;
            if (piVar9 == (int *)0x0) {
              if ((piVar6 == (int *)0x0) || (piVar6 == (int *)0x2)) goto LAB_0c1c72ba;
              *unaff_r7 = (uint)piVar6;
              unaff_r7[1] = 0;
              piVar1 = piVar6;
              goto LAB_0c1c721e;
            }
            if (piVar6 == (int *)0x0) {
              if (piVar9 == (int *)0x2) goto LAB_0c1c72ba;
              if (piVar9 == (int *)0xfffffff9) {
                uVar3 = 0;
                goto LAB_0c1c7490;
              }
              if (piVar9 == (int *)0x1) goto LAB_0c1c7296;
              if (piVar9 == (int *)0xffffffff) goto LAB_0c1c7242;
              goto LAB_0c1c72ba;
            }
            if (piVar9 != (int *)0x2) {
              if (piVar6 == (int *)0x2) {
                if (piVar9 == (int *)0x3) {
LAB_0c1c7356:
                  uVar3 = 1;
                  goto LAB_0c1c73d4;
                }
                if ((piVar9 == (int *)0xfffffff9) || (piVar9 != (int *)0x1)) goto LAB_0c1c72ba;
                goto LAB_0c1c7296;
              }
              if (piVar9 != (int *)0xfffffff9) goto LAB_0c1c74f6;
              if (piVar6 == (int *)0xfffffff9) goto LAB_0c1c72ba;
              if (piVar6 == (int *)0x1) goto LAB_0c1c7346;
              if (piVar6 != (int *)0xffffffff) goto LAB_0c1c72ba;
              goto LAB_0c1c7512;
            }
            if (piVar6 == (int *)0x3) goto LAB_0c1c7356;
            if ((piVar6 == (int *)0x2) || (piVar6 == (int *)0xfffffff9)) goto LAB_0c1c7448;
            if (piVar6 != (int *)0x1) goto LAB_0c1c72ba;
            piVar6 = (int *)0x0;
            uVar10 = 0xb;
            uVar3 = 0xd;
LAB_0c1c71fc:
          } while (uVar10 < 0x12);
          if (piVar9 == (int *)0x0) goto LAB_0c1c73be;
          unaff_r4 = piVar6;
          piVar11 = piVar9;
          if (piVar9 == (int *)0x2) goto LAB_0c1c75ac;
          if (piVar9 == (int *)0xfffffff9) goto LAB_0c1c73ee;
          piVar1 = (int *)0x7;
          *unaff_r7 = 7;
          unaff_r7[1] = (uint)piVar9;
          piVar2 = piVar9;
LAB_0c1c733c:
          uVar15 = CONCAT44(unaff_r4,unaff_r9);
          piVar6 = unaff_r4;
          if (piVar9 != (int *)0x1) {
            if (piVar1 == (int *)0x1) {
LAB_0c1c7346:
              piVar9 = piVar2;
              uVar14 = uVar14 & 0xffffffff;
              goto LAB_0c1c71e8;
            }
            piVar11 = (int *)unaff_r7[1];
            piVar6 = (int *)*unaff_r7;
            if (piVar9 == (int *)0xffffffff) {
              piVar9 = piVar2;
              if ((int)((0x40818U >> ((int)piVar1 + 0xbU & 0xff)) << 0x1f) < 0) goto LAB_0c1c7242;
              goto LAB_0c1c72ba;
            }
            if ((piVar1 != (int *)0xffffffff) ||
               (-1 < (int)((0x40818U >> ((int)piVar9 + 0xbU & 0xff)) << 0x1f))) goto LAB_0c1c72ba;
            if (unaff_r4 == (int *)0xffffffff) {
LAB_0c1c7512:
              uVar15 = FUN_0c1c4db8(unaff_r7[5],2,unaff_r9,unaff_r4);
            }
            piVar9 = piVar2;
            uVar14 = uVar15;
            if ((int)(uVar15 >> 0x20) != 6) goto LAB_0c1c71e8;
            if ((int *)0xfffffff4 < piVar2) {
              piVar9 = (int *)unaff_r7[2];
              iVar5 = *piVar9;
              *piVar9 = iVar5 + -1;
              if (iVar5 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar9,piVar2);
              }
            }
            goto LAB_0c1c7270;
          }
        } while( true );
      }
      bVar12 = piVar9 != (int *)0xffffffff;
      piVar9 = piVar2;
      if (bVar12) {
        piVar6 = (int *)*unaff_r7;
        piVar11 = (int *)unaff_r7[1];
        goto LAB_0c1c72ba;
      }
LAB_0c1c7242:
      uVar14 = CONCAT44(unaff_r4,unaff_r9);
      unaff_r11 = unaff_r4;
      if (piVar9 != (int *)0xffffffff) goto joined_r0x0c1c73b8;
      param_2 = 2;
      param_3 = unaff_r7[2];
      param_4 = 0xffffffff;
      goto code_r0x0c1c73a8;
    }
    piVar9 = piVar2;
    if ((int *)0x2 < piVar2) {
LAB_0c1c73ee:
      if (0x11 < uVar3) {
        unaff_r7[2] = unaff_r7[2];
        unaff_r7[3] = (uint)(piVar9 + 0x1ffe0003);
        goto LAB_0c1c7402;
      }
LAB_0c1c7490:
      uVar13 = FUN_0c1c4fdc(unaff_r7[5],uVar3,unaff_r7[2]);
      uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
      if (uVar3 != 6) {
        if (0x11 < uVar3 + 0xb) {
          unaff_r7[2] = (uint)uVar13;
          unaff_r7[3] = uVar3 + 0x7ff8000c;
          goto LAB_0c1c7402;
        }
        if (uVar3 == 0) {
          uVar13 = FUN_0c67ddd8();
          uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
          *(undefined8 *)(unaff_r7 + 2) = uVar13;
          goto LAB_0c1c7402;
        }
LAB_0c1c75c0:
        heapcheck();
        if ((int)extraout_r1 < 0) {
          return 1;
        }
        uStack_20 = 0;
        piStack_1c = piVar9;
        uStack_18 = uVar10;
        if (extraout_r1 < *(uint *)(uRam00000010 + 0x2c)) {
          piVar9 = *(int **)(*(int *)(uRam00000010 + 0x38) + extraout_r1 * 4);
          if ((*(byte *)((int)piVar9 + 0xb) & 0xc0) != 0x40) {
            return 0;
          }
          uVar3 = piVar9[1] & 0x7fffffff;
          if (-1 < *(char *)((int)piVar9 + 7)) {
            piVar2 = piVar9 + 4;
            piVar6 = (int *)((int)piVar2 + uVar3);
            if (piVar6 <= piVar2) {
              return 0;
            }
            uVar10 = (uint)*(byte *)(piVar9 + 4);
            if (uVar10 == 0x2d) goto LAB_0c1c76ee;
            goto LAB_0c1c7610;
          }
          piVar6 = piVar9 + 4;
          piVar2 = (int *)((int)piVar6 + uVar3 * 2);
          if (piVar2 <= piVar6) {
            return 0;
          }
          uVar10 = (uint)*(ushort *)(piVar9 + 4);
          if (uVar10 == 0x2d) {
            uVar10 = (uint)*(ushort *)((int)piVar9 + 0x12);
            if (uVar10 == 0x30) goto LAB_0c1c76fa;
            piVar6 = (int *)((int)piVar9 + 0x12);
          }
          if (uVar10 - 0x30 < 10) goto LAB_0c1c762e;
          uStack_30 = uRam2cce9ec8;
          uStack_2c = uRam2cce9ecc;
          uStack_28 = uRam2cce9ed0;
          uStack_24 = (undefined2)uRam2cce9ed4;
          if (uVar10 != 0x49) {
            return 0;
          }
          if ((int)piVar2 - (int)piVar6 != 0x10) {
            return 0;
          }
          iVar5 = FUN_0c130b48((int)piVar6 + 2,&uStack_30,0xe);
        }
        else {
          uVar3 = uRam00000010;
          FUN_0c124180(0x2cb3a3ec,0xce8,0);
          piVar6 = extraout_r1_00;
LAB_0c1c76ee:
          uVar10 = (uint)*(byte *)((int)piVar9 + 0x11);
          if (uVar10 == 0x30) {
LAB_0c1c76fa:
            if (uVar3 == 2) {
              return 1;
            }
            goto LAB_0c1c762e;
          }
          piVar2 = (int *)((int)piVar9 + 0x11);
LAB_0c1c7610:
          if (uVar10 - 0x30 < 10) goto LAB_0c1c762e;
          if (uVar10 != 0x49) {
            return 0;
          }
          if ((int)piVar6 - (int)piVar2 != 8) {
            return 0;
          }
          iVar5 = FUN_0c130b48((int)piVar2 + 1,0x2cb3accc,7);
        }
        if (iVar5 != 0) {
          return 0;
        }
LAB_0c1c762e:
        iVar5 = *piVar9;
        *piVar9 = iVar5 + 1;
        uVar14 = FUN_0c1c4fdc(0,iVar5 + 1,piVar9,0xfffffff9);
        iVar5 = (int)(uVar14 >> 0x20);
        piVar6 = (int *)uVar14;
        if (iVar5 != 6) {
          uVar15 = FUN_0c1bdc28(0,iVar5,piVar6,iVar5,0);
          iVar8 = (int)(uVar15 >> 0x20);
          piVar2 = (int *)uVar15;
          if (iVar8 != 6) {
            uVar13 = FUN_0c1b53fc(piVar9,piVar2);
            uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((0xfffffff4ffffffff < uVar15) &&
               (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)) {
              FUN_0c1b81e0(uRam00000010,uVar4,piVar2,iVar8);
              uVar4 = extraout_r1_01;
            }
            if ((int)uVar13 == 0) {
              if (iVar5 != 3) {
                if ((0xfffffff4ffffffff < uVar14) &&
                   (iVar8 = *piVar6, *piVar6 = iVar8 + -1, iVar8 + -1 < 1)) {
                  FUN_0c1b81e0(uRam00000010,uVar4,piVar6,iVar5);
                }
                return 1;
              }
            }
            else if ((0xfffffff4ffffffff < uVar14) &&
                    (iVar8 = *piVar6, *piVar6 = iVar8 + -1, iVar8 + -1 < 1)) {
              FUN_0c1b81e0(uRam00000010,uVar4,piVar6,iVar5);
            }
            return 0;
          }
          if ((0xfffffff4ffffffff < uVar14) &&
             (iVar8 = *piVar6, *piVar6 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(uRam00000010,6,piVar6,iVar5);
          }
        }
        return 0xffffffff;
      }
      FUN_0c1b8294(unaff_r7[5],6,unaff_r9,piVar6);
      goto LAB_0c1c7270;
    }
    uVar13 = FUN_0c67ddd8(unaff_r7[2]);
    uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
    *(undefined8 *)(unaff_r7 + 2) = uVar13;
LAB_0c1c7402:
    if (piVar6 < (int *)0x3) {
      uVar13 = FUN_0c67ddd8(unaff_r9);
    }
    else if (uVar10 < 0x12) {
      uVar13 = FUN_0c1c4fdc(unaff_r7[5],uVar3,unaff_r9,piVar6);
      iVar5 = (int)((ulonglong)uVar13 >> 0x20);
      if (iVar5 == 6) goto LAB_0c1c7270;
      if (iVar5 + 0xbU < 0x12) {
        if (iVar5 != 0) goto LAB_0c1c75c0;
        uVar13 = FUN_0c67ddd8();
      }
      else {
        uVar13 = CONCAT44(iVar5 + 0x7ff8000c,(int)uVar13);
      }
    }
    else {
      uVar13 = CONCAT44(piVar6 + 0x1ffe0003,unaff_r9);
    }
    uVar3 = FUN_0c67e37c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),unaff_r7[2],unaff_r7[3]);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
  }
LAB_0c1c73d4:
  *(uint *)(unaff_r10 + -0x10) = (uint)(uVar3 != unaff_r7[4]);
  *(undefined4 *)(unaff_r10 + -0xc) = 1;
  return 0;
}


