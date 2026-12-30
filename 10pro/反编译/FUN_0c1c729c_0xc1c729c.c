// FUN_0c1c729c @ 0xc1c729c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1c7368) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c1c729c(void)

{
  uint uVar1;
  uint extraout_r1;
  undefined4 uVar2;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_r4;
  int *piVar8;
  int *piVar9;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  int *piVar10;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  uint uStack_18;
  
  uVar12 = CONCAT44(unaff_r4,unaff_r9);
code_r0x0c1c729c:
  piVar8 = (int *)0x0;
  if ((bool)in_CY && !(bool)in_ZR) {
LAB_0c1c73be:
    iVar4 = FUN_0c1b918c(unaff_r7[5],0,unaff_r7[2],piVar8);
LAB_0c1c73d4:
    *(uint *)(unaff_r10 + -0x10) = (uint)(iVar4 != unaff_r7[4]);
    *(undefined4 *)(unaff_r10 + -0xc) = 1;
    return 0;
  }
  uVar1 = 0xb;
LAB_0c1c7204:
  piVar6 = (int *)(uVar12 >> 0x20);
  uVar3 = (uint)uVar12;
  if (piVar6 == piVar8) goto LAB_0c1c73be;
  piVar9 = piVar8;
  piVar10 = piVar8;
  if (piVar8 == (int *)0x0) {
    if ((piVar6 != (int *)0x0) && (piVar6 != (int *)0x2)) {
      *unaff_r7 = piVar6;
      unaff_r7[1] = 0;
      goto LAB_0c1c721e;
    }
    goto LAB_0c1c72ba;
  }
  if (piVar6 != (int *)0x0) {
    if (piVar8 == (int *)0x2) {
      if (piVar6 == (int *)0x3) goto LAB_0c1c7356;
      if ((piVar6 != (int *)0x2) && (piVar6 != (int *)0xfffffff9)) {
        if (piVar6 == (int *)0x1) {
          uVar12 = uVar12 & 0xffffffff;
          unaff_r6 = 0xb;
          uVar1 = 0xd;
          goto LAB_0c1c71fc;
        }
        goto LAB_0c1c72ba;
      }
      goto LAB_0c1c7448;
    }
    if (piVar6 != (int *)0x2) goto code_r0x0c1c74ec;
    if (piVar8 == (int *)0x3) {
LAB_0c1c7356:
      iVar4 = 1;
      goto LAB_0c1c73d4;
    }
    if ((piVar8 == (int *)0xfffffff9) || (piVar8 != (int *)0x1)) goto LAB_0c1c72ba;
    goto LAB_0c1c7296;
  }
  if (piVar8 != (int *)0x2) goto code_r0x0c1c735e;
  goto LAB_0c1c72ba;
code_r0x0c1c735e:
  if (piVar8 == (int *)0xfffffff9) {
    uVar1 = 0;
LAB_0c1c7490:
    uVar11 = FUN_0c1c4fdc(unaff_r7[5],uVar1,unaff_r7[2]);
    uVar1 = (uint)((ulonglong)uVar11 >> 0x20);
    if (uVar1 == 6) {
      FUN_0c1b8294(unaff_r7[5],6,(int)uVar12,(int)(uVar12 >> 0x20));
      goto LAB_0c1c7270;
    }
    if (uVar1 + 0xb < 0x12) {
      if (uVar1 == 0) {
        uVar11 = FUN_0c67ddd8();
        uVar1 = (uint)((ulonglong)uVar11 >> 0x20);
        *(undefined8 *)(unaff_r7 + 2) = uVar11;
        goto LAB_0c1c7402;
      }
LAB_0c1c75c0:
      heapcheck();
      if ((int)extraout_r1 < 0) {
        return 1;
      }
      uStack_20 = 0;
      piStack_1c = piVar9;
      uStack_18 = unaff_r6;
      if (extraout_r1 < *(uint *)(uRam00000010 + 0x2c)) {
        piVar9 = *(int **)(*(int *)(uRam00000010 + 0x38) + extraout_r1 * 4);
        if ((*(byte *)((int)piVar9 + 0xb) & 0xc0) != 0x40) {
          return 0;
        }
        uVar1 = piVar9[1] & 0x7fffffff;
        if (-1 < *(char *)((int)piVar9 + 7)) {
          piVar6 = piVar9 + 4;
          piVar8 = (int *)((int)piVar6 + uVar1);
          if (piVar8 <= piVar6) {
            return 0;
          }
          uVar3 = (uint)*(byte *)(piVar9 + 4);
          if (uVar3 == 0x2d) goto LAB_0c1c76ee;
          goto LAB_0c1c7610;
        }
        piVar8 = piVar9 + 4;
        piVar6 = (int *)((int)piVar8 + uVar1 * 2);
        if (piVar6 <= piVar8) {
          return 0;
        }
        uVar3 = (uint)*(ushort *)(piVar9 + 4);
        if (uVar3 == 0x2d) {
          uVar3 = (uint)*(ushort *)((int)piVar9 + 0x12);
          if (uVar3 == 0x30) goto LAB_0c1c76fa;
          piVar8 = (int *)((int)piVar9 + 0x12);
        }
        if (uVar3 - 0x30 < 10) goto LAB_0c1c762e;
        uStack_30 = uRam2cce9ec8;
        uStack_2c = uRam2cce9ecc;
        uStack_28 = uRam2cce9ed0;
        uStack_24 = (undefined2)uRam2cce9ed4;
        if (uVar3 != 0x49) {
          return 0;
        }
        if ((int)piVar6 - (int)piVar8 != 0x10) {
          return 0;
        }
        iVar4 = FUN_0c130b48((int)piVar8 + 2,&uStack_30,0xe);
      }
      else {
        uVar1 = uRam00000010;
        FUN_0c124180(0x2cb3a3ec,0xce8,0);
        piVar8 = extraout_r1_00;
LAB_0c1c76ee:
        uVar3 = (uint)*(byte *)((int)piVar9 + 0x11);
        if (uVar3 == 0x30) {
LAB_0c1c76fa:
          if (uVar1 == 2) {
            return 1;
          }
          goto LAB_0c1c762e;
        }
        piVar6 = (int *)((int)piVar9 + 0x11);
LAB_0c1c7610:
        if (uVar3 - 0x30 < 10) goto LAB_0c1c762e;
        if (uVar3 != 0x49) {
          return 0;
        }
        if ((int)piVar8 - (int)piVar6 != 8) {
          return 0;
        }
        iVar4 = FUN_0c130b48((int)piVar6 + 1,0x2cb3accc,7);
      }
      if (iVar4 != 0) {
        return 0;
      }
LAB_0c1c762e:
      iVar4 = *piVar9;
      *piVar9 = iVar4 + 1;
      uVar12 = FUN_0c1c4fdc(0,iVar4 + 1,piVar9,0xfffffff9);
      iVar4 = (int)(uVar12 >> 0x20);
      piVar8 = (int *)uVar12;
      if (iVar4 != 6) {
        uVar13 = FUN_0c1bdc28(0,iVar4,piVar8,iVar4,0);
        iVar5 = (int)(uVar13 >> 0x20);
        piVar6 = (int *)uVar13;
        if (iVar5 != 6) {
          uVar11 = FUN_0c1b53fc(piVar9,piVar6);
          uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
          if ((0xfffffff4ffffffff < uVar13) &&
             (iVar7 = *piVar6, *piVar6 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c1b81e0(uRam00000010,uVar2,piVar6,iVar5);
            uVar2 = extraout_r1_01;
          }
          if ((int)uVar11 == 0) {
            if (iVar4 != 3) {
              if ((0xfffffff4ffffffff < uVar12) &&
                 (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)) {
                FUN_0c1b81e0(uRam00000010,uVar2,piVar8,iVar4);
              }
              return 1;
            }
          }
          else if ((0xfffffff4ffffffff < uVar12) &&
                  (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c1b81e0(uRam00000010,uVar2,piVar8,iVar4);
          }
          return 0;
        }
        if ((0xfffffff4ffffffff < uVar12) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)
           ) {
          FUN_0c1b81e0(uRam00000010,6,piVar8,iVar4);
        }
      }
      return 0xffffffff;
    }
    unaff_r7[2] = (int)uVar11;
    unaff_r7[3] = uVar1 + 0x7ff8000c;
LAB_0c1c7402:
    iVar4 = (int)(uVar12 >> 0x20);
    uVar2 = (undefined4)uVar12;
    if (uVar12 < 0x300000000) {
      uVar11 = FUN_0c67ddd8(uVar2);
    }
    else if (unaff_r6 < 0x12) {
      uVar11 = FUN_0c1c4fdc(unaff_r7[5],uVar1,uVar2,iVar4);
      iVar4 = (int)((ulonglong)uVar11 >> 0x20);
      if (iVar4 == 6) {
LAB_0c1c7270:
        *(undefined4 *)(unaff_r10 + -0x10) = 0;
        *(undefined4 *)(unaff_r10 + -0xc) = 3;
        *(undefined4 *)(unaff_r10 + -8) = 0;
        *(undefined4 *)(unaff_r10 + -4) = 3;
        return 0xffffffff;
      }
      if (iVar4 + 0xbU < 0x12) {
        if (iVar4 != 0) goto LAB_0c1c75c0;
        uVar11 = FUN_0c67ddd8();
      }
      else {
        uVar11 = CONCAT44(iVar4 + 0x7ff8000c,(int)uVar11);
      }
    }
    else {
      uVar11 = CONCAT44(iVar4 + 0x7ff8000c,uVar2);
    }
    iVar4 = FUN_0c67e37c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),unaff_r7[2],unaff_r7[3]);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    goto LAB_0c1c73d4;
  }
  if (piVar8 != (int *)0x1) {
    if (piVar8 == (int *)0xffffffff) goto LAB_0c1c7242;
    goto LAB_0c1c72ba;
  }
LAB_0c1c7296:
  unaff_r6 = (int)(uVar12 >> 0x20) + 0xb;
  in_CY = 0x10 < unaff_r6;
  in_ZR = unaff_r6 == 0x11;
  goto code_r0x0c1c729c;
code_r0x0c1c74ec:
  if (piVar8 != (int *)0xfffffff9) goto LAB_0c1c74f6;
  if (piVar6 != (int *)0xfffffff9) {
    if (piVar6 == (int *)0x1) goto LAB_0c1c7346;
    if (piVar6 == (int *)0xffffffff) {
      do {
        uVar12 = FUN_0c1c4db8(unaff_r7[5],2,(int)uVar12,(int)(uVar12 >> 0x20));
        do {
          if ((int)(uVar12 >> 0x20) == 6) {
            if ((int *)0xfffffff4 < piVar8) {
              piVar6 = (int *)unaff_r7[2];
              iVar4 = *piVar6;
              *piVar6 = iVar4 + -1;
              if (iVar4 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar6,piVar8);
              }
            }
            goto LAB_0c1c7270;
          }
LAB_0c1c71e8:
          while( true ) {
            iVar4 = (int)(uVar12 >> 0x20);
            uVar1 = (int)piVar8 + 0xb;
            unaff_r6 = iVar4 + 0xb;
            if (uVar1 < 0x12) break;
            if ((0x11 < unaff_r6) || (iVar4 == 0)) goto LAB_0c1c73be;
            piVar9 = piVar8;
            if (iVar4 == 2) {
              piVar6 = (int *)0x2;
              piVar10 = (int *)0x7;
              goto LAB_0c1c72ba;
            }
            piVar8 = (int *)0x7;
LAB_0c1c74f6:
            *unaff_r7 = (int)(uVar12 >> 0x20);
            unaff_r7[1] = piVar8;
LAB_0c1c721e:
            iVar4 = (int)(uVar12 >> 0x20);
            if (iVar4 != -7) goto LAB_0c1c733c;
            if ((int)((0x40800U >> ((int)piVar8 + 0xbU & 0xff)) << 0x1f) < 0) {
              if ((int *)0x2 < piVar9) goto LAB_0c1c73ee;
              uVar11 = FUN_0c67ddd8(unaff_r7[2]);
              uVar1 = (uint)((ulonglong)uVar11 >> 0x20);
              *(undefined8 *)(unaff_r7 + 2) = uVar11;
              goto LAB_0c1c7402;
            }
            if (piVar8 == (int *)0x1) goto LAB_0c1c7296;
            if (piVar8 != (int *)0xffffffff) {
              piVar6 = (int *)*unaff_r7;
              piVar10 = (int *)unaff_r7[1];
              goto LAB_0c1c72ba;
            }
LAB_0c1c7242:
            piVar6 = (int *)uVar12;
            piVar8 = piVar9;
            if (piVar9 == (int *)0xffffffff) {
              uVar11 = FUN_0c1c4db8(unaff_r7[5],2,unaff_r7[2],0xffffffff);
              unaff_r7[2] = (int)uVar11;
              piVar8 = (int *)((ulonglong)uVar11 >> 0x20);
            }
            if (piVar8 == (int *)0x6) {
              if ((0xfffffff4ffffffff < uVar12) &&
                 (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
                FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar6,
                             (int)(uVar12 >> 0x20));
              }
              goto LAB_0c1c7270;
            }
          }
LAB_0c1c71fc:
          if (unaff_r6 < 0x12) goto LAB_0c1c7204;
          if (piVar8 == (int *)0x0) goto LAB_0c1c73be;
          piVar10 = piVar8;
          if (piVar8 == (int *)0x2) goto LAB_0c1c75ac;
          piVar9 = piVar8;
          if (piVar8 == (int *)0xfffffff9) {
LAB_0c1c73ee:
            if (uVar1 < 0x12) goto LAB_0c1c7490;
            unaff_r7[2] = unaff_r7[2];
            unaff_r7[3] = piVar9 + 0x1ffe0003;
            goto LAB_0c1c7402;
          }
          iVar4 = 7;
          *unaff_r7 = 7;
          unaff_r7[1] = piVar8;
LAB_0c1c733c:
          uVar3 = (uint)uVar12;
          if (piVar8 == (int *)0x1) goto LAB_0c1c7296;
          if (iVar4 == 1) {
LAB_0c1c7346:
            piVar8 = piVar9;
            uVar12 = (ulonglong)uVar3;
            goto LAB_0c1c71e8;
          }
          piVar10 = (int *)unaff_r7[1];
          piVar6 = (int *)*unaff_r7;
          if (piVar8 == (int *)0xffffffff) {
            if ((int)((0x40818U >> (iVar4 + 0xbU & 0xff)) << 0x1f) < 0) goto LAB_0c1c7242;
            goto LAB_0c1c72ba;
          }
          if ((iVar4 != -1) || (-1 < (int)((0x40818U >> ((int)piVar8 + 0xbU & 0xff)) << 0x1f)))
          goto LAB_0c1c72ba;
          piVar8 = piVar9;
        } while ((int)(uVar12 >> 0x20) != -1);
      } while( true );
    }
  }
LAB_0c1c72ba:
  piVar8 = piVar9;
  iVar5 = (int)(uVar12 >> 0x20);
  if (piVar8 == (int *)0xffffffff) {
    if (*(char *)(unaff_r7[2] + 5) < '\0') {
      if (1 < (int)piVar6 - 2U) {
        if (iVar5 == -1) goto LAB_0c1c72d4;
        goto LAB_0c1c7468;
      }
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
      if (iVar5 == -1) {
LAB_0c1c72d4:
        if (*(char *)((int)uVar12 + 5) < '\0') goto LAB_0c1c72de;
LAB_0c1c7468:
        iVar4 = 0;
      }
    }
LAB_0c1c746a:
    piVar6 = (int *)unaff_r7[2];
    iVar5 = *piVar6;
    *piVar6 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar6,piVar8);
    }
  }
  else {
LAB_0c1c75ac:
    if ((int)(uVar12 >> 0x20) == -1) {
      if (*(char *)((int)uVar12 + 5) < '\0') {
LAB_0c1c72de:
        if ((int)piVar10 - 2U < 2) {
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = 0;
      }
      if (piVar8 < (int *)0xfffffff5) goto LAB_0c1c72f4;
      goto LAB_0c1c746a;
    }
LAB_0c1c7448:
    iVar4 = 0;
    if ((int *)0xfffffff4 < piVar8) goto LAB_0c1c746a;
  }
  if (uVar12 < 0xfffffff500000000) goto LAB_0c1c73d4;
LAB_0c1c72f4:
  piVar8 = (int *)uVar12;
  iVar5 = *piVar8;
  *piVar8 = iVar5 + -1;
  if (iVar5 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar8,(int)(uVar12 >> 0x20));
  }
  goto LAB_0c1c73d4;
}


