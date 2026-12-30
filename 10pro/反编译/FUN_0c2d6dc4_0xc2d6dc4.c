// FUN_0c2d6dc4 @ 0xc2d6dc4  (thumb)

int FUN_0c2d6dc4(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  int *unaff_r7;
  undefined4 uVar9;
  int unaff_r9;
  int unaff_r10;
  code *pcVar10;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar2 = (undefined1)unaff_r5;
    *(undefined1 *)(unaff_r9 + 2) = uVar2;
    if (unaff_r9 + 3U < param_2) {
      iVar3 = unaff_r9;
      do {
        *(undefined1 *)(iVar3 + 3) = uVar2;
        if (((iVar3 == (param_4 - 1U & 0xfffffffc) + unaff_r9) ||
            (*(undefined1 *)(iVar3 + 4) = uVar2, iVar3 == (param_4 - 2U & 0xfffffffc) + unaff_r9))
           || (*(undefined1 *)(iVar3 + 5) = uVar2, iVar3 == (param_4 - 3U & 0xfffffffc) + unaff_r9))
        break;
        *(undefined1 *)(iVar3 + 6) = uVar2;
        iVar3 = iVar3 + 4;
      } while (iVar3 != (param_4 - 4U & 0xfffffffc) + unaff_r9 + 4);
    }
  }
  unaff_r7[4] = unaff_r4[0x54];
  if (unaff_r10 == 0) {
    FUN_0c2d1f94(*unaff_r4);
  }
  else {
    unaff_r7[5] = unaff_r5;
    *unaff_r7 = unaff_r6;
    do {
      iVar8 = unaff_r7[4];
      iVar3 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,8,0);
      if (iVar3 == 0) {
        pcVar10 = *(code **)(*(int *)unaff_r4[7] + 8);
        unaff_r7[2] = unaff_r7[10];
        unaff_r7[1] = unaff_r7[0xb];
        iVar3 = (*pcVar10)();
        if (iVar3 != 0) goto LAB_0c2d6e64;
        iVar5 = unaff_r4[0x6f];
        iVar3 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,4,0);
        if (iVar3 != 0) goto LAB_0c2d6e64;
        iVar3 = unaff_r4[0x6f];
        unaff_r7[4] = iVar5 + iVar8 + 0xc;
        uVar6 = unaff_r7[10];
        iVar3 = iVar3 + -200;
        uVar4 = unaff_r4[0x51];
        if (0 < iVar3) {
          do {
            pbVar1 = (byte *)(unaff_r9 + iVar3);
            iVar3 = iVar3 + -200;
            uVar4 = uVar4 + *pbVar1;
          } while (0 < iVar3);
          unaff_r7[5] = unaff_r7[5];
        }
        if ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18) == uVar4) {
          uVar4 = unaff_r7[1];
          uVar6 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
          uVar4 = unaff_r7[2];
          uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
          if (uVar4 <= (uint)unaff_r4[9] &&
              (uint)((uint)unaff_r4[8] <= uVar6) <= uVar4 - unaff_r4[9]) {
            iVar3 = (**(code **)(*(int *)unaff_r4[6] + 0xc))();
            if (iVar3 != 0) goto LAB_0c2d6e64;
            if ((unaff_r4[0x7a] != 0) &&
               (piVar7 = *(int **)(unaff_r4[0x78] + (unaff_r4[0x79] - 1 & uVar6) * 4),
               piVar7 != (int *)0x0)) {
              do {
                if (uVar4 == piVar7[3] && uVar6 == piVar7[2]) {
                  iVar3 = *piVar7;
                  unaff_r7[5] = unaff_r7[5];
                  if (iVar3 != 0) {
                    FUN_0c2d151c();
                  }
                  goto LAB_0c2d6f90;
                }
                piVar7 = (int *)piVar7[0xb];
              } while (piVar7 != (int *)0x0);
              unaff_r7[5] = unaff_r7[5];
            }
          }
LAB_0c2d6f90:
          iVar3 = 0;
        }
        else {
          iVar3 = -0x3f;
        }
      }
      else {
LAB_0c2d6e64:
        if (iVar3 != -0x3f) {
          unaff_r7[5] = iVar3;
          unaff_r6 = *unaff_r7;
          FUN_0c2d3228(unaff_r4[1],0x2cb50af4);
          FUN_0c2d1f94(*unaff_r4);
          if (unaff_r7[5] != -0x1c) {
            unaff_r6 = unaff_r7[5];
          }
          goto LAB_0c2d6be4;
        }
      }
      iVar8 = unaff_r7[5];
      unaff_r7[5] = iVar8 + 1;
    } while (iVar8 + 1 != unaff_r7[3]);
    unaff_r7[5] = iVar3;
    unaff_r6 = *unaff_r7;
    FUN_0c2d1f94(*unaff_r4);
    if (unaff_r7[5] != 0) {
      unaff_r6 = -0x3f;
      goto LAB_0c2d6be4;
    }
  }
  (**(code **)(*(int *)unaff_r4[6] + 0x14))((int *)unaff_r4[6],3);
LAB_0c2d6be4:
  if ((unaff_r4[0x6a] != 0) && (piVar7 = (int *)unaff_r4[6], piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0x20))(piVar7,1);
    unaff_r4[0x6a] = 1;
  }
  piVar7 = (int *)unaff_r4[7];
  if (piVar7 != (int *)0x0) {
    uVar9 = *unaff_r4;
    (**(code **)(*piVar7 + 4))(piVar7);
    FUN_0c2d1f94(uVar9,piVar7);
  }
  unaff_r4[7] = 0;
  if (unaff_r6 == 0) {
    (**(code **)(unaff_r4[5] + 0x14))(unaff_r4[5],unaff_r4[4],1);
  }
  return unaff_r6;
}


