// FUN_0c1c6760 @ 0xc1c6760  (thumb)

undefined4 FUN_0c1c6760(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  uVar11 = *(ulonglong *)(param_2 + -0x10);
  piVar10 = *(int **)(param_2 + -8);
  uVar7 = *(uint *)(param_2 + -4);
  iVar8 = param_2;
  if (*(int *)(param_2 + -0xc) == -1) {
    uVar11 = FUN_0c1c4db8(param_1,1,*(undefined4 *)(param_2 + -0x10),0xffffffff,1);
    iVar8 = (int)(uVar11 >> 0x20);
  }
  uVar12 = CONCAT44(iVar8,piVar10);
  uVar5 = (uint)(uVar11 >> 0x20);
  piVar4 = (int *)uVar11;
  if (uVar5 == 6) {
    if ((0xfffffff4 < uVar7) && (iVar6 = *piVar10, *piVar10 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar10,uVar7);
    }
    goto LAB_0c1c68b4;
  }
  if (uVar7 == 0xffffffff) {
    uVar12 = FUN_0c1c4db8(param_1,1,piVar10,0xffffffff,1);
    uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
  }
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  piVar10 = (int *)uVar12;
  uVar12 = CONCAT44(uVar2,piVar4);
  if (uVar7 == 6) {
    if ((0xfffffff4ffffffff < uVar11) && (iVar8 = *piVar4, *piVar4 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar2,piVar4,uVar5);
    }
    goto LAB_0c1c68b4;
  }
  if (uVar5 == 0xfffffff9) {
    if (uVar7 == 0xfffffff9) {
      uVar12 = FUN_0c1b53fc(piVar4,piVar10);
      uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar7 = (uint)uVar12;
      iVar8 = *piVar4;
      *piVar4 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar2,piVar4,0xfffffff9);
        uVar2 = extraout_r1;
      }
      iVar8 = *piVar10;
      *piVar10 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar2,piVar10);
      }
      if (param_3 == 0xa4) {
        uVar7 = (uint)((int)uVar7 < 1);
      }
      else if (param_3 == 0xa5) {
        uVar7 = (uint)(0 < (int)uVar7);
      }
      else if (param_3 == 0xa3) {
        uVar7 = uVar7 >> 0x1f;
      }
      else {
        uVar7 = ~uVar7 >> 0x1f;
      }
      goto LAB_0c1c6834;
    }
LAB_0c1c67aa:
    uVar12 = FUN_0c1c4fdc(param_1,uVar2,piVar4);
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    if (iVar8 == 6) {
      FUN_0c1b8294(param_1,6,piVar10,uVar7);
      goto LAB_0c1c68b4;
    }
    if ((int *)(iVar8 + 0xb) < (int *)0x12) {
      piVar4 = (int *)(iVar8 + 0xb);
      if (iVar8 != 0) goto LAB_0c1c69aa;
      uVar12 = FUN_0c67ddd8();
      iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    }
    else {
      iVar8 = iVar8 + 0x7ff8000c;
    }
LAB_0c1c6802:
    uVar1 = CONCAT44(iVar8,(int)uVar12);
    if (2 < uVar7) goto LAB_0c1c6806;
LAB_0c1c6852:
    uVar12 = FUN_0c67ddd8(piVar10);
  }
  else {
    if (0x2ffffffff < uVar11) {
      if (uVar5 + 0xb < 0x12) goto LAB_0c1c67aa;
      iVar8 = uVar5 + 0x7ff8000c;
      goto LAB_0c1c6802;
    }
    uVar12 = FUN_0c67ddd8(piVar4);
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    uVar1 = uVar12;
    if (uVar7 < 3) goto LAB_0c1c6852;
LAB_0c1c6806:
    uVar2 = (undefined4)uVar12;
    uVar1 = CONCAT44(iVar8,uVar2);
    if (uVar7 + 0xb < 0x12) {
      uVar12 = FUN_0c1c4fdc(param_1,(int)((ulonglong)uVar12 >> 0x20),piVar10,uVar7);
      iVar6 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar6 == 6) {
LAB_0c1c68b4:
        *(undefined4 *)(param_2 + -0x10) = 0;
        *(undefined4 *)(param_2 + -0xc) = 3;
        *(undefined4 *)(param_2 + -8) = 0;
        *(undefined4 *)(param_2 + -4) = 3;
        return 0xffffffff;
      }
      uVar5 = iVar6 + 0xb;
      if (uVar5 < 0x12) {
        piVar4 = piVar10;
        if (iVar6 != 0) {
LAB_0c1c69aa:
          uVar12 = heapcheck();
          puVar3 = (uint *)((ulonglong)uVar12 >> 0x20);
          uVar11 = CONCAT44(uVar5,piVar4);
          if (0xfffffff4 < uVar5) {
            *piVar4 = *piVar4 + 1;
            uVar11 = CONCAT44(uVar5,piVar4);
          }
          while( true ) {
            iVar8 = (int)(uVar11 >> 0x20);
            uVar7 = (uint)uVar11;
            if (0x11 < iVar8 + 0xbU) break;
            if (uVar11 < 0x400000000) goto LAB_0c1c6a10;
            uVar11 = FUN_0c1c4fdc((int)uVar12);
            if ((int)(uVar11 >> 0x20) == 6) {
              *puVar3 = 0;
              return 0xffffffff;
            }
          }
          uVar9 = iVar8 + 0x7ff8000c;
          uVar5 = uVar9 * 2 >> 0x15;
          if (uVar5 < 0x41e) {
            uVar7 = FUN_0c67e40c(uVar7,uVar9);
          }
          else if (uVar5 < 0x453) {
            uVar7 = (uVar9 & 0xfffff | 0x100000) << (uVar5 - 0x413 & 0xff) |
                    uVar7 << (uVar5 - 0x433 & 0xff) | uVar7 >> (0x20 - (uVar5 - 0x413) & 0xff);
            if ((int)uVar9 < 0) {
              uVar7 = -uVar7;
            }
          }
          else {
            uVar7 = 0;
          }
LAB_0c1c6a10:
          *puVar3 = uVar7;
          return 0;
        }
        uVar12 = FUN_0c67ddd8();
        uVar1 = CONCAT44(iVar8,uVar2);
      }
      else {
        uVar12 = CONCAT44(iVar6 + 0x7ff8000c,(int)uVar12);
      }
    }
    else {
      uVar12 = CONCAT44(uVar7 + 0x7ff8000c,piVar10);
      uVar1 = CONCAT44(iVar8,uVar2);
    }
  }
  if (param_3 == 0xa4) {
    uVar7 = FUN_0c67e3a4((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar12,
                         (int)((ulonglong)uVar12 >> 0x20));
    if (uVar7 != 0) {
      uVar7 = 1;
    }
  }
  else if (param_3 == 0xa5) {
    uVar7 = FUN_0c67e3cc();
    if (uVar7 != 0) {
      uVar7 = 1;
    }
  }
  else if (param_3 == 0xa3) {
    uVar7 = FUN_0c67e390();
    if (uVar7 != 0) {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = FUN_0c67e3b8();
    if (uVar7 != 0) {
      uVar7 = 1;
    }
  }
LAB_0c1c6834:
  *(uint *)(param_2 + -0x10) = uVar7;
  *(undefined4 *)(param_2 + -0xc) = 1;
  return 0;
}


