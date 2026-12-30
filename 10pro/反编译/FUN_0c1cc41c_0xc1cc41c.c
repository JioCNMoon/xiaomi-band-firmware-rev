// FUN_0c1cc41c @ 0xc1cc41c  (thumb)

undefined8 FUN_0c1cc41c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 uStack_d0;
  longlong lStack_c8;
  undefined8 auStack_c0 [9];
  uint uStack_74;
  undefined8 uStack_50;
  undefined1 auStack_44 [36];
  int iStack_20;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
LAB_0c1cc4ca:
    ActResBP(param_1,0x2cb3afc8);
    return 0x600000000;
  }
  piVar5 = *(int **)(param_3 + 0x20);
  uVar7 = *(uint *)(param_3 + 0x24);
  if (uVar7 == 0) {
    uVar10 = FUN_0c67ddd8(piVar5);
    goto LAB_0c1cc43e;
  }
  uVar8 = uVar7 + 0xb;
  if (uVar8 < 0x12) goto LAB_0c1cc4ca;
  if (uVar7 < 0xfffffff5) {
    uVar10 = CONCAT44(uVar7 + 0x7ff8000c,piVar5);
LAB_0c1cc43e:
    uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar4 = (undefined4)uVar10;
    iVar1 = FUN_0c67e3e0(uVar4,uVar9,uVar4,uVar9);
    if (iVar1 == 0) {
      uVar10 = _fusion_center_update_device(uVar4,uVar9);
      uStack_50 = FUN_0c67e758((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),1000,0);
      FUN_0c1349ac(&uStack_50,auStack_44);
      iVar1 = -(iStack_20 / 0x3c);
      uVar4 = 0;
    }
    else {
      iVar1 = 0;
      uVar4 = 0xfffffff4;
    }
    return CONCAT44(uVar4,iVar1);
  }
  *piVar5 = *piVar5 + 1;
  uVar10 = FUN_0c1c4fdc();
  iVar1 = (int)((ulonglong)uVar10 >> 0x20);
  if (iVar1 == 6) {
    return 0x600000000;
  }
  uVar6 = iVar1 + 0xb;
  if (0x11 < uVar6) {
    uVar10 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar10);
    goto LAB_0c1cc43e;
  }
  if (iVar1 == 0) {
    uVar10 = FUN_0c67ddd8();
    goto LAB_0c1cc43e;
  }
  heapcheck();
  uVar2 = (uint)*(ushort *)(*(ushort *)(extraout_r1 + 4) + 4);
  uStack_74 = uVar8;
  uVar10 = FUN_0c1ca944(uVar2,&lStack_c8);
  if ((int)uVar10 == 0) {
    piVar5 = (int *)*uStack_50._4_4_;
    uVar8 = uStack_50._4_4_[1];
    if (uVar8 < 0xfffffff5) {
      if (uVar8 < 3) {
LAB_0c1cc532:
        lVar11 = FUN_0c67ddd8();
      }
      else {
        if (uVar8 + 0xb < 0x12) goto LAB_0c1cc660;
        lVar11 = CONCAT44(uVar8 + 0x7ff8000c,piVar5);
      }
LAB_0c1cc53a:
      uVar4 = (undefined4)lVar11;
      uVar8 = (uint)((ulonglong)lVar11 >> 0x20) & 0x7fffffff;
      iVar1 = FUN_0c67e3e0(uVar4,uVar8,0xffffffff,0x7fefffff);
      lStack_c8 = lVar11;
      if ((iVar1 == 0) && (iVar1 = FUN_0c67e3cc(uVar4,uVar8,0xffffffff,0x7fefffff), iVar1 == 0)) {
        lVar11 = FUN_0c680438(uVar4);
        uVar4 = (undefined4)((ulonglong)lVar11 >> 0x20);
        uVar9 = (undefined4)lVar11;
        lStack_c8 = lVar11;
        iVar1 = FUN_0c67e3b8(uVar9,uVar4,0,0);
        if ((iVar1 != 0) && (iVar1 = FUN_0c67e390(uVar9,uVar4,0,0x40590000), iVar1 != 0)) {
          lStack_c8 = fusion_center_subscribe_all(uVar9,uVar4,0,0x409db000);
          lVar11 = lStack_c8;
        }
      }
      uVar8 = (uint)((ulonglong)lVar11 >> 0x20);
      piVar5 = (int *)lVar11;
      piVar3 = (int *)FUN_0c67e40c(piVar5,uVar8);
      lVar12 = FUN_0c67ddd8();
      if (lVar11 == lVar12) {
        uVar8 = 0;
        piVar5 = piVar3;
      }
      else if ((uVar8 & 0x7fffffff) < 0x7ff00000 ||
               0x7ff00000 - (uVar8 & 0x7fffffff) < (uint)(piVar5 == (int *)0x0)) {
        uVar8 = uVar8 + 0x8007fff4;
      }
      else {
        uVar8 = 0xfffffff4;
        piVar5 = (int *)0x0;
      }
      uVar10 = FUN_0c1ca9e0(uVar2,1,uVar6,uVar7);
      if (-1 < (int)uVar10) {
        if ((int)uVar10 == 0) {
LAB_0c1cc6a4:
          piVar5 = (int *)0x0;
          uVar8 = 0x7ff80000;
        }
        else {
          if (uVar8 < 0xfffffff5) {
            if (uVar8 < 3) {
LAB_0c1cc726:
              uVar10 = FUN_0c67ddd8(piVar5);
            }
            else {
              if (uVar8 + 0xb < 0x12) goto LAB_0c1cc6f4;
              uVar10 = CONCAT44(uVar8 + 0x7ff8000c,piVar5);
            }
          }
          else {
            *piVar5 = *piVar5 + 1;
LAB_0c1cc6f4:
            uVar10 = FUN_0c1c4fdc(uVar2,(int)((ulonglong)uVar10 >> 0x20),piVar5,uVar8);
            iVar1 = (int)((ulonglong)uVar10 >> 0x20);
            piVar5 = (int *)uVar10;
            if (iVar1 == 6) goto LAB_0c1cc67e;
            if (iVar1 + 0xbU < 0x12) {
              if (iVar1 != 0) goto LAB_0c1cc67a;
              goto LAB_0c1cc726;
            }
            uVar10 = CONCAT44(iVar1 + 0x7ff8000c,piVar5);
          }
          uStack_d0 = (undefined4)uVar10;
          uVar8 = (uint)((ulonglong)uVar10 >> 0x20) & 0x7fffffff;
          iVar1 = FUN_0c67e3e0(uStack_d0,uVar8,0xffffffff,0x7fefffff);
          if ((iVar1 != 0) ||
             (iVar1 = FUN_0c67e3cc(uStack_d0,uVar8,0xffffffff,0x7fefffff), iVar1 != 0))
          goto LAB_0c1cc6a4;
          auStack_c0[0] = FUN_0c680438(uStack_d0);
          uVar10 = FUN_0c1b4c18(auStack_c0,1);
          uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
          piVar5 = (int *)uVar10;
        }
        if ((uVar7 != 0xffffffff) || (*(short *)(uVar6 + 6) != 10)) {
          uVar10 = ActResBP(uVar2,0x2cb3afc8);
          return uVar10;
        }
        if ((0xfffffff4 < *(uint *)(uVar6 + 0x24)) &&
           (iVar1 = **(int **)(uVar6 + 0x20) + -1, **(int **)(uVar6 + 0x20) = iVar1, iVar1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(uVar2 + 0x10));
        }
        piVar3 = (int *)FUN_0c67e40c(piVar5,uVar8);
        lVar11 = FUN_0c67ddd8();
        if (lVar11 == CONCAT44(uVar8,piVar5)) {
          uVar8 = 0;
          *(int **)(uVar6 + 0x20) = piVar3;
          *(undefined4 *)(uVar6 + 0x24) = 0;
        }
        else {
          piVar3 = (int *)0x0;
          if ((uVar8 & 0x7fffffff) < 0x7ff00000 ||
              0x7ff00000 - (uVar8 & 0x7fffffff) < (uint)(piVar5 == (int *)0x0)) {
            uVar8 = uVar8 + 0x8007fff4;
            *(int **)(uVar6 + 0x20) = piVar5;
            *(uint *)(uVar6 + 0x24) = uVar8;
            piVar3 = piVar5;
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
      uVar10 = FUN_0c1c4fdc(uVar2,(int)((ulonglong)uVar10 >> 0x20),piVar5);
      iVar1 = (int)((ulonglong)uVar10 >> 0x20);
      if (iVar1 != 6) {
        if (0x11 < iVar1 + 0xbU) {
          lVar11 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar10);
          goto LAB_0c1cc53a;
        }
        if (iVar1 == 0) goto LAB_0c1cc532;
LAB_0c1cc67a:
        heapcheck();
      }
    }
  }
LAB_0c1cc67e:
  piVar3 = (int *)0x0;
  uVar8 = 6;
LAB_0c1cc682:
  return CONCAT44(uVar8,piVar3);
}


