// FUN_0c1c72ac @ 0xc1c72ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1c7368) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c1c72ac(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint extraout_r1;
  undefined4 uVar2;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *unaff_r4;
  int *piVar9;
  int *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  uint uStack_18;
  
LAB_0c1c7204:
  do {
    piVar9 = unaff_r5;
    if (param_4 == unaff_r5) {
LAB_0c1c73be:
      iVar5 = FUN_0c1b918c(unaff_r7[5],0,unaff_r7[2],piVar9);
LAB_0c1c73d4:
      *(uint *)(unaff_r10 + -0x10) = (uint)(iVar5 != unaff_r7[4]);
      *(undefined4 *)(unaff_r10 + -0xc) = 1;
      return 0;
    }
    piVar3 = param_4;
    piVar1 = param_4;
    piVar10 = in_r12;
    piVar11 = unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      if ((param_4 != (int *)0x0) && (param_4 != (int *)0x2)) {
        *unaff_r7 = param_4;
        unaff_r7[1] = 0;
        goto LAB_0c1c721e;
      }
      goto LAB_0c1c72ba;
    }
    if (param_4 != (int *)0x0) {
      if (unaff_r5 != (int *)0x2) {
        if (param_4 == (int *)0x2) {
          if (unaff_r5 == (int *)0x3) goto LAB_0c1c7356;
          if ((unaff_r5 != (int *)0xfffffff9) && (unaff_r5 == (int *)0x1)) goto LAB_0c1c7296;
        }
        else {
          if (unaff_r5 != (int *)0xfffffff9) goto LAB_0c1c74f6;
          if (param_4 != (int *)0xfffffff9) {
            if (param_4 == (int *)0x1) goto LAB_0c1c7346;
            if (param_4 == (int *)0xffffffff) goto LAB_0c1c7512;
          }
        }
        goto LAB_0c1c72ba;
      }
      if (param_4 != (int *)0x3) {
        if ((param_4 != (int *)0x2) && (param_4 != (int *)0xfffffff9)) {
          if (param_4 == (int *)0x1) {
            param_4 = (int *)0x0;
            unaff_r6 = 0xb;
            param_2 = 0xd;
            goto LAB_0c1c71fc;
          }
          goto LAB_0c1c72ba;
        }
        goto LAB_0c1c7448;
      }
LAB_0c1c7356:
      iVar5 = 1;
      goto LAB_0c1c73d4;
    }
    if (unaff_r5 == (int *)0x2) goto LAB_0c1c72ba;
    if (unaff_r5 == (int *)0xfffffff9) {
      param_2 = 0;
LAB_0c1c7490:
      uVar12 = FUN_0c1c4fdc(unaff_r7[5],param_2,unaff_r7[2]);
      param_2 = (uint)((ulonglong)uVar12 >> 0x20);
      if (param_2 == 6) {
        FUN_0c1b8294(unaff_r7[5],6,unaff_r9,unaff_r4);
        goto LAB_0c1c7270;
      }
      if (param_2 + 0xb < 0x12) {
        if (param_2 == 0) {
          uVar12 = FUN_0c67ddd8();
          param_2 = (uint)((ulonglong)uVar12 >> 0x20);
          *(undefined8 *)(unaff_r7 + 2) = uVar12;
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
          uVar7 = piVar9[1] & 0x7fffffff;
          if (-1 < *(char *)((int)piVar9 + 7)) {
            piVar1 = piVar9 + 4;
            piVar3 = (int *)((int)piVar1 + uVar7);
            if (piVar3 <= piVar1) {
              return 0;
            }
            uVar4 = (uint)*(byte *)(piVar9 + 4);
            if (uVar4 == 0x2d) goto LAB_0c1c76ee;
            goto LAB_0c1c7610;
          }
          piVar3 = piVar9 + 4;
          piVar1 = (int *)((int)piVar3 + uVar7 * 2);
          if (piVar1 <= piVar3) {
            return 0;
          }
          uVar4 = (uint)*(ushort *)(piVar9 + 4);
          if (uVar4 == 0x2d) {
            uVar4 = (uint)*(ushort *)((int)piVar9 + 0x12);
            if (uVar4 == 0x30) goto LAB_0c1c76fa;
            piVar3 = (int *)((int)piVar9 + 0x12);
          }
          if (uVar4 - 0x30 < 10) goto LAB_0c1c762e;
          uStack_30 = uRam2cce9ec8;
          uStack_2c = uRam2cce9ecc;
          uStack_28 = uRam2cce9ed0;
          uStack_24 = (undefined2)uRam2cce9ed4;
          if (uVar4 != 0x49) {
            return 0;
          }
          if ((int)piVar1 - (int)piVar3 != 0x10) {
            return 0;
          }
          iVar5 = FUN_0c130b48((int)piVar3 + 2,&uStack_30,0xe);
        }
        else {
          uVar7 = uRam00000010;
          FUN_0c124180(0x2cb3a3ec,0xce8,0);
          piVar3 = extraout_r1_00;
LAB_0c1c76ee:
          uVar4 = (uint)*(byte *)((int)piVar9 + 0x11);
          if (uVar4 == 0x30) {
LAB_0c1c76fa:
            if (uVar7 == 2) {
              return 1;
            }
            goto LAB_0c1c762e;
          }
          piVar1 = (int *)((int)piVar9 + 0x11);
LAB_0c1c7610:
          if (uVar4 - 0x30 < 10) goto LAB_0c1c762e;
          if (uVar4 != 0x49) {
            return 0;
          }
          if ((int)piVar3 - (int)piVar1 != 8) {
            return 0;
          }
          iVar5 = FUN_0c130b48((int)piVar1 + 1,0x2cb3accc,7);
        }
        if (iVar5 != 0) {
          return 0;
        }
LAB_0c1c762e:
        iVar5 = *piVar9;
        *piVar9 = iVar5 + 1;
        uVar13 = FUN_0c1c4fdc(0,iVar5 + 1,piVar9,0xfffffff9);
        iVar5 = (int)(uVar13 >> 0x20);
        piVar3 = (int *)uVar13;
        if (iVar5 != 6) {
          uVar14 = FUN_0c1bdc28(0,iVar5,piVar3,iVar5,0);
          iVar6 = (int)(uVar14 >> 0x20);
          piVar1 = (int *)uVar14;
          if (iVar6 != 6) {
            uVar12 = FUN_0c1b53fc(piVar9,piVar1);
            uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((0xfffffff4ffffffff < uVar14) &&
               (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1)) {
              FUN_0c1b81e0(uRam00000010,uVar2,piVar1,iVar6);
              uVar2 = extraout_r1_01;
            }
            if ((int)uVar12 == 0) {
              if (iVar5 != 3) {
                if ((0xfffffff4ffffffff < uVar13) &&
                   (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
                  FUN_0c1b81e0(uRam00000010,uVar2,piVar3,iVar5);
                }
                return 1;
              }
            }
            else if ((0xfffffff4ffffffff < uVar13) &&
                    (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
              FUN_0c1b81e0(uRam00000010,uVar2,piVar3,iVar5);
            }
            return 0;
          }
          if ((0xfffffff4ffffffff < uVar13) &&
             (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
            FUN_0c1b81e0(uRam00000010,6,piVar3,iVar5);
          }
        }
        return 0xffffffff;
      }
      unaff_r7[2] = (int)uVar12;
      unaff_r7[3] = param_2 + 0x7ff8000c;
LAB_0c1c7402:
      if (unaff_r11 < (int *)0x3) {
        uVar12 = FUN_0c67ddd8(unaff_r9);
      }
      else if (unaff_r6 < 0x12) {
        uVar12 = FUN_0c1c4fdc(unaff_r7[5],param_2,unaff_r9,unaff_r4);
        iVar5 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar5 == 6) {
LAB_0c1c7270:
          *(undefined4 *)(unaff_r10 + -0x10) = 0;
          *(undefined4 *)(unaff_r10 + -0xc) = 3;
          *(undefined4 *)(unaff_r10 + -8) = 0;
          *(undefined4 *)(unaff_r10 + -4) = 3;
          return 0xffffffff;
        }
        if (iVar5 + 0xbU < 0x12) {
          if (iVar5 != 0) goto LAB_0c1c75c0;
          uVar12 = FUN_0c67ddd8();
        }
        else {
          uVar12 = CONCAT44(iVar5 + 0x7ff8000c,(int)uVar12);
        }
      }
      else {
        uVar12 = CONCAT44(unaff_r4 + 0x1ffe0003,unaff_r9);
      }
      iVar5 = FUN_0c67e37c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),unaff_r7[2],unaff_r7[3]);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      goto LAB_0c1c73d4;
    }
    if (unaff_r5 != (int *)0x1) break;
LAB_0c1c7296:
    param_4 = unaff_r4;
    unaff_r6 = (int)param_4 + 0xb;
    piVar9 = (int *)0x0;
    if (0x11 < unaff_r6) goto LAB_0c1c73be;
    param_2 = 0xb;
    in_r12 = (int *)0x0;
    unaff_r4 = param_4;
    unaff_r5 = piVar9;
    unaff_r11 = param_4;
  } while( true );
  if (unaff_r5 == (int *)0xffffffff) {
LAB_0c1c7242:
    if (in_r12 == (int *)0xffffffff) {
      uVar12 = FUN_0c1c4db8(unaff_r7[5],2,unaff_r7[2],piVar9);
      piVar9 = (int *)((ulonglong)uVar12 >> 0x20);
      unaff_r7[2] = (int)uVar12;
      in_r12 = piVar9;
    }
    param_4 = unaff_r4;
    if (in_r12 != (int *)0x6) {
LAB_0c1c71e8:
      param_2 = (int)piVar9 + 0xb;
      unaff_r6 = (int)param_4 + 0xb;
      unaff_r5 = piVar9;
      if (param_2 < 0x12) {
LAB_0c1c71fc:
        unaff_r4 = param_4;
        unaff_r11 = param_4;
        in_r12 = unaff_r5;
        if (unaff_r6 < 0x12) goto LAB_0c1c7204;
        piVar9 = unaff_r5;
        if (unaff_r5 == (int *)0x0) goto LAB_0c1c73be;
        piVar3 = param_4;
        piVar10 = unaff_r5;
        if (unaff_r5 == (int *)0x2) goto LAB_0c1c75ac;
        if (unaff_r5 == (int *)0xfffffff9) goto LAB_0c1c73ee;
        piVar1 = (int *)0x7;
        *unaff_r7 = 7;
        unaff_r7[1] = unaff_r5;
      }
      else {
        if ((0x11 < unaff_r6) || (param_4 == (int *)0x0)) goto LAB_0c1c73be;
        unaff_r4 = param_4;
        unaff_r11 = param_4;
        if (param_4 == (int *)0x2) {
          piVar3 = param_4;
          piVar10 = (int *)0x7;
          piVar11 = piVar9;
          goto LAB_0c1c72ba;
        }
        unaff_r5 = (int *)0x7;
        in_r12 = (int *)0x7;
        piVar1 = param_4;
LAB_0c1c74f6:
        *unaff_r7 = piVar1;
        unaff_r7[1] = in_r12;
        in_r12 = piVar9;
LAB_0c1c721e:
        piVar3 = piVar1;
        if (piVar1 == (int *)0xfffffff9) goto code_r0x0c1c7226;
      }
      uVar12 = CONCAT44(piVar3,unaff_r9);
      if (unaff_r5 == (int *)0x1) goto LAB_0c1c7296;
      if (piVar1 == (int *)0x1) {
LAB_0c1c7346:
        param_4 = (int *)0x0;
      }
      else {
        piVar10 = (int *)unaff_r7[1];
        param_4 = (int *)*unaff_r7;
        piVar11 = in_r12;
        if (unaff_r5 == (int *)0xffffffff) {
          if (-1 < (int)((0x40818U >> ((int)piVar1 + 0xbU & 0xff)) << 0x1f)) goto LAB_0c1c72ba;
          goto LAB_0c1c7242;
        }
        if ((piVar1 != (int *)0xffffffff) ||
           (-1 < (int)((0x40818U >> ((int)unaff_r5 + 0xbU & 0xff)) << 0x1f))) goto LAB_0c1c72ba;
        if (piVar3 == (int *)0xffffffff) {
LAB_0c1c7512:
          uVar12 = FUN_0c1c4db8(unaff_r7[5],2,unaff_r9,unaff_r4);
          unaff_r4 = (int *)((ulonglong)uVar12 >> 0x20);
        }
        unaff_r9 = (int *)uVar12;
        param_4 = unaff_r4;
        if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
          if ((int *)0xfffffff4 < piVar9) {
            piVar3 = (int *)unaff_r7[2];
            iVar5 = *piVar3;
            *piVar3 = iVar5 + -1;
            if (iVar5 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar3,piVar9);
            }
          }
          goto LAB_0c1c7270;
        }
      }
      goto LAB_0c1c71e8;
    }
    if (((int *)0xfffffff4 < unaff_r11) &&
       (iVar5 = *unaff_r9, *unaff_r9 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],unaff_r9,unaff_r4);
    }
    goto LAB_0c1c7270;
  }
LAB_0c1c72ba:
  unaff_r5 = piVar9;
  if (piVar11 == (int *)0xffffffff) {
    if (*(char *)(unaff_r7[2] + 5) < '\0') {
      if (1 < (int)param_4 - 2U) {
        if (piVar3 == (int *)0xffffffff) goto LAB_0c1c72d4;
        goto LAB_0c1c7468;
      }
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
      if (piVar3 == (int *)0xffffffff) {
LAB_0c1c72d4:
        if (*(char *)((int)unaff_r9 + 5) < '\0') goto LAB_0c1c72de;
LAB_0c1c7468:
        iVar5 = 0;
      }
    }
LAB_0c1c746a:
    piVar3 = (int *)unaff_r7[2];
    iVar6 = *piVar3;
    *piVar3 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar3,piVar9);
    }
  }
  else {
LAB_0c1c75ac:
    piVar9 = unaff_r5;
    if (piVar3 == (int *)0xffffffff) {
      if (*(char *)((int)unaff_r9 + 5) < '\0') {
LAB_0c1c72de:
        piVar9 = unaff_r5;
        if ((int)piVar10 - 2U < 2) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        iVar5 = 0;
      }
      if (piVar9 < (int *)0xfffffff5) goto LAB_0c1c72f4;
      goto LAB_0c1c746a;
    }
LAB_0c1c7448:
    iVar5 = 0;
    if ((int *)0xfffffff4 < piVar9) goto LAB_0c1c746a;
  }
  if (unaff_r11 < (int *)0xfffffff5) goto LAB_0c1c73d4;
LAB_0c1c72f4:
  iVar6 = *unaff_r9;
  *unaff_r9 = iVar6 + -1;
  if (iVar6 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],unaff_r9,unaff_r4);
  }
  goto LAB_0c1c73d4;
code_r0x0c1c7226:
  if ((int)((0x40800U >> ((int)unaff_r5 + 0xbU & 0xff)) << 0x1f) < 0) {
    if (piVar9 < (int *)0x3) {
      uVar12 = FUN_0c67ddd8(unaff_r7[2]);
      param_2 = (uint)((ulonglong)uVar12 >> 0x20);
      *(undefined8 *)(unaff_r7 + 2) = uVar12;
    }
    else {
LAB_0c1c73ee:
      if (param_2 < 0x12) goto LAB_0c1c7490;
      unaff_r7[2] = unaff_r7[2];
      unaff_r7[3] = piVar9 + 0x1ffe0003;
    }
    goto LAB_0c1c7402;
  }
  if (unaff_r5 == (int *)0x1) goto LAB_0c1c7296;
  if (unaff_r5 != (int *)0xffffffff) {
    param_4 = (int *)*unaff_r7;
    piVar10 = (int *)unaff_r7[1];
    piVar11 = in_r12;
    goto LAB_0c1c72ba;
  }
  goto LAB_0c1c7242;
}


