// FUN_0c1c6400 @ 0xc1c6400  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1c669c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8
FUN_0c1c6400(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int *param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  longlong in_d0;
  undefined8 extraout_d7;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  
  if (param_5 == 0) {
    if (param_7 == 0) {
      uVar12 = _fusion_center_update_image(0,0x3ff00000,0,0);
    }
    else {
      uVar12 = _fusion_center_update_image(0,0xbff00000,0,0);
    }
    uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
    piVar1 = (int *)uVar12;
    uVar7 = uVar6 & 0x7fffffff;
    if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(piVar1 == (int *)0x0)) {
      iVar10 = uVar6 + 0x8007fff4;
      goto LAB_0c1c6474;
    }
LAB_0c1c6742:
    piVar1 = (int *)0x0;
    iVar10 = -0xc;
  }
  else {
    piVar1 = (int *)*param_6;
    uVar6 = param_6[1];
    if (uVar6 == 0) {
      if (1 < param_5) {
        iVar10 = 1;
        piVar3 = param_6;
        if (param_7 == 0) {
          do {
            piVar4 = (int *)piVar3[2];
            if (piVar3[3] != 0) {
              lVar11 = FUN_0c67ddd8();
              uVar6 = (uint)((ulonglong)lVar11 >> 0x20);
              lVar13 = lVar11;
              if (iVar10 < param_5) goto LAB_0c1c64c0;
              goto LAB_0c1c6456;
            }
            iVar10 = iVar10 + 1;
            if ((int)piVar4 <= (int)piVar1) {
              piVar1 = piVar4;
            }
            piVar3 = piVar3 + 2;
          } while (param_5 != iVar10);
        }
        else {
          do {
            piVar4 = (int *)piVar3[2];
            if (piVar3[3] != 0) {
              lVar13 = FUN_0c67ddd8();
              uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
              lVar11 = lVar13;
              if (param_5 <= iVar10) goto LAB_0c1c6456;
              goto LAB_0c1c65a8;
            }
            iVar10 = iVar10 + 1;
            if ((int)piVar1 < (int)piVar4) {
              piVar1 = piVar4;
            }
            piVar3 = piVar3 + 2;
          } while (param_5 != iVar10);
        }
      }
    }
    else {
      if (uVar6 < 0xfffffff5) {
        if (uVar6 < 3) goto LAB_0c1c64a8;
        if (uVar6 + 0xb < 0x12) goto LAB_0c1c648a;
        lVar13 = CONCAT44(uVar6 + 0x7ff8000c,piVar1);
      }
      else {
        *piVar1 = *piVar1 + 1;
LAB_0c1c648a:
        uVar12 = FUN_0c1c4fdc(param_1,param_2,piVar1);
        param_2 = (int)((ulonglong)uVar12 >> 0x20);
        if (param_2 == 6) {
          return 0x600000000;
        }
        if (param_2 + 0xbU < 0x12) {
          if (param_2 != 0) {
LAB_0c1c674a:
            heapcheck();
            vrev(extraout_d7,2);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
LAB_0c1c64a8:
          lVar13 = FUN_0c67ddd8();
          param_2 = (int)((ulonglong)lVar13 >> 0x20);
        }
        else {
          lVar13 = CONCAT44(param_2 + 0x7ff8000c,(int)uVar12);
        }
      }
      uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
      lVar11 = CONCAT44(param_2,(int)lVar13);
      if (1 < param_5) {
        iVar10 = 1;
        if (param_7 == 0) {
LAB_0c1c64c0:
          piVar1 = param_6 + (iVar10 + 0x1fffffff) * 2;
          do {
            uVar8 = (uint)lVar11;
            piVar3 = (int *)piVar1[2];
            uVar7 = piVar1[3];
            if (uVar7 < 0xfffffff5) {
              if (uVar7 < 3) goto LAB_0c1c64f0;
              if (uVar7 + 0xb < 0x12) goto LAB_0c1c64d2;
              lVar11 = CONCAT44(uVar7 + 0x7ff8000c,piVar3);
            }
            else {
              *piVar3 = *piVar3 + 1;
LAB_0c1c64d2:
              uVar12 = FUN_0c1c4fdc(param_1,(int)((ulonglong)lVar11 >> 0x20),piVar3);
              iVar2 = (int)((ulonglong)uVar12 >> 0x20);
              if (iVar2 == 6) {
                return 0x600000000;
              }
              if (iVar2 + 0xbU < 0x12) {
                if (iVar2 != 0) goto LAB_0c1c674a;
LAB_0c1c64f0:
                lVar11 = FUN_0c67ddd8();
              }
              else {
                lVar11 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar12);
              }
            }
            uVar9 = (uint)((ulonglong)lVar11 >> 0x20);
            uVar7 = (uint)lVar11;
            uVar12 = FUN_0c67e3e0(uVar8,uVar6,uVar8,uVar6);
            uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
            lVar13 = CONCAT44(uVar6,uVar8);
            if ((int)uVar12 == 0) {
              uVar12 = FUN_0c67e3e0(uVar7,uVar9,uVar7,uVar9);
              uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
              lVar13 = lVar11;
              if ((int)uVar12 == 0) {
                iVar2 = FUN_0c67e37c(uVar8,uVar6,0,0);
                if (iVar2 != 0) {
                  uVar12 = FUN_0c67e37c(uVar7,uVar9,0,0);
                  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
                  if ((int)uVar12 != 0) {
                    lVar13 = CONCAT44(uVar9 | uVar6,uVar7 | uVar8);
                    goto LAB_0c1c654c;
                  }
                }
                in_d0 = FUN_0c685170(uVar7,(int)((ulonglong)in_d0 >> 0x20),uVar8);
                uVar5 = extraout_r1;
                lVar13 = in_d0;
              }
            }
LAB_0c1c654c:
            uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
            lVar11 = CONCAT44(uVar5,(int)lVar13);
            iVar10 = iVar10 + 1;
            piVar1 = piVar1 + 2;
          } while (param_5 != iVar10);
        }
        else {
LAB_0c1c65a8:
          piVar1 = param_6 + (iVar10 + 0x1fffffff) * 2;
          do {
            uVar8 = (uint)lVar11;
            piVar3 = (int *)piVar1[2];
            uVar7 = piVar1[3];
            if (uVar7 < 0xfffffff5) {
              if (uVar7 < 3) goto LAB_0c1c65d8;
              if (uVar7 + 0xb < 0x12) goto LAB_0c1c65ba;
              lVar11 = CONCAT44(uVar7 + 0x7ff8000c,piVar3);
            }
            else {
              *piVar3 = *piVar3 + 1;
LAB_0c1c65ba:
              uVar12 = FUN_0c1c4fdc(param_1,(int)((ulonglong)lVar11 >> 0x20),piVar3);
              iVar2 = (int)((ulonglong)uVar12 >> 0x20);
              if (iVar2 == 6) {
                return 0x600000000;
              }
              if (iVar2 + 0xbU < 0x12) {
                if (iVar2 != 0) goto LAB_0c1c674a;
LAB_0c1c65d8:
                lVar11 = FUN_0c67ddd8();
              }
              else {
                lVar11 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar12);
              }
            }
            uVar9 = (uint)((ulonglong)lVar11 >> 0x20);
            uVar7 = (uint)lVar11;
            uVar12 = FUN_0c67e3e0(uVar8,uVar6,uVar8,uVar6);
            uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
            lVar13 = CONCAT44(uVar6,uVar8);
            if ((int)uVar12 == 0) {
              uVar12 = FUN_0c67e3e0(uVar7,uVar9,uVar7,uVar9);
              uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
              lVar13 = lVar11;
              if ((int)uVar12 == 0) {
                iVar2 = FUN_0c67e37c(uVar8,uVar6,0,0);
                if (iVar2 != 0) {
                  uVar12 = FUN_0c67e37c(uVar7,uVar9,0,0);
                  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
                  if ((int)uVar12 != 0) {
                    lVar13 = CONCAT44(uVar6 & uVar9,uVar8 & uVar7);
                    goto LAB_0c1c662e;
                  }
                }
                in_d0 = FUN_0c6804d8(uVar8,(int)((ulonglong)in_d0 >> 0x20),uVar7);
                uVar5 = extraout_r1_00;
                lVar13 = in_d0;
              }
            }
LAB_0c1c662e:
            uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
            lVar11 = CONCAT44(uVar5,(int)lVar13);
            iVar10 = iVar10 + 1;
            piVar1 = piVar1 + 2;
          } while (param_5 != iVar10);
        }
      }
LAB_0c1c6456:
      uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
      iVar10 = (int)lVar13;
      piVar1 = (int *)FUN_0c67e40c(iVar10,uVar6);
      lVar11 = FUN_0c67ddd8();
      if (lVar11 != lVar13) {
        if ((uVar6 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(iVar10 == 0)) {
          return CONCAT44(uVar6 + 0x8007fff4,iVar10);
        }
        goto LAB_0c1c6742;
      }
    }
    iVar10 = 0;
  }
LAB_0c1c6474:
  return CONCAT44(iVar10,piVar1);
}


