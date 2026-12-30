// FUN_0c1cc364 @ 0xc1cc364  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c1cc364(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r6;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 uStack_e8;
  longlong lStack_e0;
  undefined8 auStack_d8 [9];
  uint uStack_8c;
  undefined8 uStack_68;
  undefined1 auStack_5c [36];
  int iStack_38;
  uint uStack_2c;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
LAB_0c1cc3ec:
    ActResBP(param_1,0x2cb3afc8);
    return 0x600000000;
  }
  piVar4 = *(int **)(param_3 + 0x20);
  uVar7 = *(uint *)(param_3 + 0x24);
  uVar10 = *(ulonglong *)(param_3 + 0x20);
  piVar5 = piVar4;
  if (uVar7 == 0) goto LAB_0c1cc37c;
  uVar8 = uVar7 + 0xb;
  if (uVar8 < 0x12) goto LAB_0c1cc3ec;
  if (0xfffffff4 < uVar7) {
    *piVar4 = *piVar4 + 1;
    uVar10 = FUN_0c1c4fdc();
    iVar1 = (int)(uVar10 >> 0x20);
    piVar5 = (int *)uVar10;
    if (iVar1 == 6) {
      return 0x600000000;
    }
    uVar7 = iVar1 + 0xb;
    if (uVar7 < 0x12) {
      if (iVar1 == 0) goto LAB_0c1cc37c;
      heapcheck();
      uStack_2c = uVar8;
      if ((uVar7 != 0xffffffff) || (*(short *)((int)piVar4 + 6) != 10)) {
LAB_0c1cc4ca:
        ActResBP(*(undefined1 *)(unaff_r6 + 0x1f),0x2cb3afc8);
        return 0x600000000;
      }
      piVar5 = (int *)piVar4[8];
      uVar7 = piVar4[9];
      if (uVar7 == 0) {
        uVar11 = FUN_0c67ddd8(piVar5);
        goto LAB_0c1cc43e;
      }
      uVar8 = uVar7 + 0xb;
      if (uVar8 < 0x12) goto LAB_0c1cc4ca;
      if (uVar7 < 0xfffffff5) {
        uVar11 = CONCAT44(uVar7 + 0x7ff8000c,piVar5);
LAB_0c1cc43e:
        uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar3 = (undefined4)uVar11;
        iVar1 = FUN_0c67e3e0(uVar3,uVar9,uVar3,uVar9);
        if (iVar1 == 0) {
          uVar11 = _fusion_center_update_device(uVar3,uVar9);
          uStack_68 = FUN_0c67e758((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),1000,0);
          FUN_0c1349ac(&uStack_68,auStack_5c);
          iVar1 = -(iStack_38 / 0x3c);
          uVar3 = 0;
        }
        else {
          iVar1 = 0;
          uVar3 = 0xfffffff4;
        }
        return CONCAT44(uVar3,iVar1);
      }
      *piVar5 = *piVar5 + 1;
      uVar11 = FUN_0c1c4fdc();
      iVar1 = (int)((ulonglong)uVar11 >> 0x20);
      if (iVar1 == 6) {
        return 0x600000000;
      }
      uVar6 = iVar1 + 0xb;
      if (0x11 < uVar6) {
        uVar11 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar11);
        goto LAB_0c1cc43e;
      }
      if (iVar1 == 0) {
        uVar11 = FUN_0c67ddd8();
        goto LAB_0c1cc43e;
      }
      heapcheck();
      uVar2 = (uint)*(ushort *)(*(ushort *)(extraout_r1 + 4) + 4);
      uStack_8c = uVar8;
      uVar11 = FUN_0c1ca944(uVar2,&lStack_e0);
      if ((int)uVar11 == 0) {
        piVar5 = (int *)*uStack_68._4_4_;
        uVar8 = uStack_68._4_4_[1];
        if (uVar8 < 0xfffffff5) {
          if (uVar8 < 3) {
LAB_0c1cc532:
            lVar12 = FUN_0c67ddd8();
          }
          else {
            if (uVar8 + 0xb < 0x12) goto LAB_0c1cc660;
            lVar12 = CONCAT44(uVar8 + 0x7ff8000c,piVar5);
          }
LAB_0c1cc53a:
          uVar3 = (undefined4)lVar12;
          uVar8 = (uint)((ulonglong)lVar12 >> 0x20) & 0x7fffffff;
          iVar1 = FUN_0c67e3e0(uVar3,uVar8,0xffffffff,0x7fefffff);
          lStack_e0 = lVar12;
          if ((iVar1 == 0) && (iVar1 = FUN_0c67e3cc(uVar3,uVar8,0xffffffff,0x7fefffff), iVar1 == 0))
          {
            lVar12 = FUN_0c680438(uVar3);
            uVar3 = (undefined4)((ulonglong)lVar12 >> 0x20);
            uVar9 = (undefined4)lVar12;
            lStack_e0 = lVar12;
            iVar1 = FUN_0c67e3b8(uVar9,uVar3,0,0);
            if ((iVar1 != 0) && (iVar1 = FUN_0c67e390(uVar9,uVar3,0,0x40590000), iVar1 != 0)) {
              lStack_e0 = fusion_center_subscribe_all(uVar9,uVar3,0,0x409db000);
              lVar12 = lStack_e0;
            }
          }
          uVar8 = (uint)((ulonglong)lVar12 >> 0x20);
          piVar5 = (int *)lVar12;
          piVar4 = (int *)FUN_0c67e40c(piVar5,uVar8);
          lVar13 = FUN_0c67ddd8();
          if (lVar12 == lVar13) {
            uVar8 = 0;
            piVar5 = piVar4;
          }
          else if ((uVar8 & 0x7fffffff) < 0x7ff00000 ||
                   0x7ff00000 - (uVar8 & 0x7fffffff) < (uint)(piVar5 == (int *)0x0)) {
            uVar8 = uVar8 + 0x8007fff4;
          }
          else {
            uVar8 = 0xfffffff4;
            piVar5 = (int *)0x0;
          }
          uVar11 = FUN_0c1ca9e0(uVar2,1,uVar6,uVar7);
          if (-1 < (int)uVar11) {
            if ((int)uVar11 == 0) {
LAB_0c1cc6a4:
              piVar5 = (int *)0x0;
              uVar8 = 0x7ff80000;
            }
            else {
              if (uVar8 < 0xfffffff5) {
                if (uVar8 < 3) {
LAB_0c1cc726:
                  uVar11 = FUN_0c67ddd8(piVar5);
                }
                else {
                  if (uVar8 + 0xb < 0x12) goto LAB_0c1cc6f4;
                  uVar11 = CONCAT44(uVar8 + 0x7ff8000c,piVar5);
                }
              }
              else {
                *piVar5 = *piVar5 + 1;
LAB_0c1cc6f4:
                uVar11 = FUN_0c1c4fdc(uVar2,(int)((ulonglong)uVar11 >> 0x20),piVar5,uVar8);
                iVar1 = (int)((ulonglong)uVar11 >> 0x20);
                piVar5 = (int *)uVar11;
                if (iVar1 == 6) goto LAB_0c1cc67e;
                if (iVar1 + 0xbU < 0x12) {
                  if (iVar1 != 0) goto LAB_0c1cc67a;
                  goto LAB_0c1cc726;
                }
                uVar11 = CONCAT44(iVar1 + 0x7ff8000c,piVar5);
              }
              uStack_e8 = (undefined4)uVar11;
              uVar8 = (uint)((ulonglong)uVar11 >> 0x20) & 0x7fffffff;
              iVar1 = FUN_0c67e3e0(uStack_e8,uVar8,0xffffffff,0x7fefffff);
              if ((iVar1 != 0) ||
                 (iVar1 = FUN_0c67e3cc(uStack_e8,uVar8,0xffffffff,0x7fefffff), iVar1 != 0))
              goto LAB_0c1cc6a4;
              auStack_d8[0] = FUN_0c680438(uStack_e8);
              uVar11 = FUN_0c1b4c18(auStack_d8,1);
              uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
              piVar5 = (int *)uVar11;
            }
            if ((uVar7 != 0xffffffff) || (*(short *)(uVar6 + 6) != 10)) {
              uVar10 = ActResBP(uVar2,0x2cb3afc8);
              return uVar10;
            }
            if ((0xfffffff4 < *(uint *)(uVar6 + 0x24)) &&
               (iVar1 = **(int **)(uVar6 + 0x20) + -1, **(int **)(uVar6 + 0x20) = iVar1, iVar1 < 1))
            {
              FUN_0c1b81e0(*(undefined4 *)(uVar2 + 0x10));
            }
            piVar4 = (int *)FUN_0c67e40c(piVar5,uVar8);
            lVar12 = FUN_0c67ddd8();
            if (lVar12 == CONCAT44(uVar8,piVar5)) {
              uVar8 = 0;
              *(int **)(uVar6 + 0x20) = piVar4;
              *(undefined4 *)(uVar6 + 0x24) = 0;
            }
            else {
              piVar4 = (int *)0x0;
              if ((uVar8 & 0x7fffffff) < 0x7ff00000 ||
                  0x7ff00000 - (uVar8 & 0x7fffffff) < (uint)(piVar5 == (int *)0x0)) {
                uVar8 = uVar8 + 0x8007fff4;
                *(int **)(uVar6 + 0x20) = piVar5;
                *(uint *)(uVar6 + 0x24) = uVar8;
                piVar4 = piVar5;
                if (0xfffffff4 < uVar8) {
                  *piVar5 = *piVar5 + 1;
                }
              }
              else {
                uVar8 = 0xfffffff4;
                *(undefined4 *)(uVar6 + 0x20) = 0;
                *(undefined4 *)(uVar6 + 0x24) = 0xfffffff4;
              }
            }
            goto LAB_0c1cc682;
          }
        }
        else {
          *piVar5 = *piVar5 + 1;
LAB_0c1cc660:
          uVar11 = FUN_0c1c4fdc(uVar2,(int)((ulonglong)uVar11 >> 0x20),piVar5);
          iVar1 = (int)((ulonglong)uVar11 >> 0x20);
          if (iVar1 != 6) {
            if (0x11 < iVar1 + 0xbU) {
              lVar12 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar11);
              goto LAB_0c1cc53a;
            }
            if (iVar1 == 0) goto LAB_0c1cc532;
LAB_0c1cc67a:
            heapcheck();
          }
        }
      }
LAB_0c1cc67e:
      piVar4 = (int *)0x0;
      uVar8 = 6;
LAB_0c1cc682:
      return CONCAT44(uVar8,piVar4);
    }
  }
  iVar1 = (int)uVar10;
  uVar7 = (int)(uVar10 >> 0x20) + 0x7ff8000c;
  piVar5 = (int *)FUN_0c67e40c(iVar1,uVar7);
  lVar12 = FUN_0c67ddd8();
  if (lVar12 != CONCAT44(uVar7,iVar1)) {
    if ((uVar7 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(iVar1 == 0))
    {
      return uVar10;
    }
    return 0xfffffff400000000;
  }
LAB_0c1cc37c:
  return ZEXT48(piVar5);
}


