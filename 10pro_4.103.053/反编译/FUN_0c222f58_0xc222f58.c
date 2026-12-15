// FUN_0c222f58 @ 0xc222f58  (thumb)

undefined4 FUN_0c222f58(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  uVar11 = *(ulonglong *)(param_2 + -0x10);
  piVar10 = *(int **)(param_2 + -8);
  uVar6 = *(uint *)(param_2 + -4);
  iVar8 = param_2;
  if (*(int *)(param_2 + -0xc) == -1) {
    uVar11 = FUN_0c2215b0(param_1,1,*(undefined4 *)(param_2 + -0x10),0xffffffff,1);
    iVar8 = (int)(uVar11 >> 0x20);
  }
  uVar12 = CONCAT44(iVar8,piVar10);
  iVar4 = (int)(uVar11 >> 0x20);
  piVar7 = (int *)uVar11;
  if (iVar4 == 6) {
    if ((0xfffffff4 < uVar6) && (iVar4 = *piVar10, *piVar10 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar10,uVar6);
    }
    goto LAB_0c2230a6;
  }
  if (uVar6 == 0xffffffff) {
    uVar12 = FUN_0c2215b0(param_1,1,piVar10,0xffffffff,1);
    uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
  }
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  piVar10 = (int *)uVar12;
  uVar12 = CONCAT44(uVar2,piVar7);
  if (uVar6 == 6) {
    if ((0xfffffff4ffffffff < uVar11) && (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piVar7,iVar4);
    }
    goto LAB_0c2230a6;
  }
  if (iVar4 == -7) {
    if (uVar6 == 0xfffffff9) {
      uVar12 = FUN_0c211a50(piVar7,piVar10);
      uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar6 = (uint)uVar12;
      iVar8 = *piVar7;
      *piVar7 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piVar7,0xfffffff9);
        uVar2 = extraout_r1;
      }
      iVar8 = *piVar10;
      *piVar10 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piVar10);
      }
      if (param_3 == 0xa4) {
        uVar6 = (uint)((int)uVar6 < 1);
      }
      else if (param_3 == 0xa5) {
        uVar6 = (uint)(0 < (int)uVar6);
      }
      else if (param_3 == 0xa3) {
        uVar6 = uVar6 >> 0x1f;
      }
      else {
        uVar6 = ~uVar6 >> 0x1f;
      }
      goto LAB_0c22302c;
    }
LAB_0c222fa2:
    uVar12 = FUN_0c2217d4(param_1,uVar2,piVar7);
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    if (iVar8 == 6) {
      FUN_0c214a60(param_1,6,piVar10,uVar6);
      goto LAB_0c2230a6;
    }
    uVar11 = CONCAT44(iVar4,iVar8 + 0xbU);
    if (iVar8 + 0xbU < 0x12) {
      if (iVar8 != 0) goto LAB_0c22319c;
      uVar12 = FUN_0ca9d338();
      iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    }
    else {
      iVar8 = iVar8 + 0x7ff8000c;
    }
LAB_0c222ffa:
    uVar1 = CONCAT44(iVar8,(int)uVar12);
    if (2 < uVar6) goto LAB_0c222ffe;
LAB_0c22304a:
    uVar12 = FUN_0ca9d338(piVar10);
  }
  else {
    if (0x2ffffffff < uVar11) {
      if (iVar4 + 0xbU < 0x12) goto LAB_0c222fa2;
      iVar8 = iVar4 + 0x7ff8000c;
      goto LAB_0c222ffa;
    }
    uVar12 = FUN_0ca9d338(piVar7);
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    uVar1 = uVar12;
    if (uVar6 < 3) goto LAB_0c22304a;
LAB_0c222ffe:
    uVar2 = (undefined4)uVar12;
    uVar1 = CONCAT44(iVar8,uVar2);
    if (uVar6 + 0xb < 0x12) {
      uVar11 = FUN_0c2217d4(param_1,(int)((ulonglong)uVar12 >> 0x20),piVar10,uVar6);
      iVar4 = (int)(uVar11 >> 0x20);
      if (iVar4 == 6) {
LAB_0c2230a6:
        *(undefined4 *)(param_2 + -0x10) = 0;
        *(undefined4 *)(param_2 + -0xc) = 3;
        *(undefined4 *)(param_2 + -8) = 0;
        *(undefined4 *)(param_2 + -4) = 3;
        return 0xffffffff;
      }
      if (iVar4 + 0xbU < 0x12) {
        if (iVar4 != 0) {
LAB_0c22319c:
          uVar12 = FUN_0ca47fd4();
          puVar3 = (uint *)((ulonglong)uVar12 >> 0x20);
          if (0xfffffff4ffffffff < uVar11) {
            *(int *)uVar11 = *(int *)uVar11 + 1;
          }
          while( true ) {
            iVar8 = (int)(uVar11 >> 0x20);
            uVar6 = (uint)uVar11;
            if (0x11 < iVar8 + 0xbU) break;
            if (uVar11 < 0x400000000) goto LAB_0c223200;
            uVar11 = FUN_0c2217d4((int)uVar12);
            if ((int)(uVar11 >> 0x20) == 6) {
              *puVar3 = 0;
              return 0xffffffff;
            }
          }
          uVar9 = iVar8 + 0x7ff8000c;
          uVar5 = uVar9 * 2 >> 0x15;
          if (uVar5 < 0x41e) {
            uVar6 = FUN_0ca9d96c(uVar6,uVar9);
          }
          else if (uVar5 < 0x453) {
            uVar6 = (uVar9 & 0xfffff | 0x100000) << (uVar5 - 0x413 & 0xff) |
                    uVar6 << (uVar5 - 0x433 & 0xff) | uVar6 >> (0x20 - (uVar5 - 0x413) & 0xff);
            if ((int)uVar9 < 0) {
              uVar6 = -uVar6;
            }
          }
          else {
            uVar6 = 0;
          }
LAB_0c223200:
          *puVar3 = uVar6;
          return 0;
        }
        uVar12 = FUN_0ca9d338();
        uVar1 = CONCAT44(iVar8,uVar2);
      }
      else {
        uVar12 = CONCAT44(iVar4 + 0x7ff8000c,(int)uVar11);
      }
    }
    else {
      uVar12 = CONCAT44(uVar6 + 0x7ff8000c,piVar10);
      uVar1 = CONCAT44(iVar8,uVar2);
    }
  }
  if (param_3 == 0xa4) {
    uVar6 = FUN_0ca9d918((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar1,
                         (int)((ulonglong)uVar1 >> 0x20));
    if (uVar6 != 0) {
      uVar6 = 1;
    }
  }
  else if (param_3 == 0xa5) {
    uVar6 = FUN_0ca9d8f0();
    if (uVar6 != 0) {
      uVar6 = 1;
    }
  }
  else if (param_3 == 0xa3) {
    uVar6 = FUN_0ca9d92c();
    if (uVar6 != 0) {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = FUN_0ca9d904();
    if (uVar6 != 0) {
      uVar6 = 1;
    }
  }
LAB_0c22302c:
  *(uint *)(param_2 + -0x10) = uVar6;
  *(undefined4 *)(param_2 + -0xc) = 1;
  return 0;
}


