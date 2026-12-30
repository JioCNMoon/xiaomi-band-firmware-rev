// FUN_0c2a7ed8 @ 0xc2a7ed8  (thumb)

undefined4 FUN_0c2a7ed8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *unaff_r7;
  int *piVar11;
  uint unaff_r8;
  undefined4 *puVar12;
  int unaff_r10;
  int unaff_r11;
  int iVar13;
  int in_lr;
  char in_NG;
  char in_OV;
  
  do {
    if (in_NG == in_OV) {
      uVar6 = *(int *)(unaff_r11 + 0x94) + 1;
      *(int *)(unaff_r11 + 0x9c) = *(int *)(unaff_r11 + 0x9c) + 1;
      *(uint *)(unaff_r11 + 0x94) = uVar6;
      if (uVar6 < *(uint *)(unaff_r11 + 0x140)) {
        iVar2 = *(int *)(unaff_r11 + 0x1ac);
        if (*(int *)(unaff_r11 + 0x148) < 2) {
          if (uVar6 < *(uint *)(unaff_r11 + 0x140) - 1) {
            uVar7 = *(undefined4 *)(*(int *)(unaff_r11 + 0x14c) + 0xc);
          }
          else {
            uVar7 = *(undefined4 *)(*(int *)(unaff_r11 + 0x14c) + 0x48);
          }
        }
        else {
          uVar7 = 1;
        }
        uVar1 = 3;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = uVar7;
      }
      else {
        (**(code **)(*(int *)(unaff_r11 + 0x1b4) + 0xc))(unaff_r11);
        uVar1 = 4;
      }
      return uVar1;
    }
    iVar2 = unaff_r7[0xb] + 0x20;
    unaff_r7[9] = in_lr;
    do {
      while( true ) {
        FUN_0c2bad44(*(undefined4 *)(unaff_r7[0xb] + 0x20),*(int *)(unaff_r11 + 0x164) << 7);
        iVar5 = *(int *)(unaff_r11 + 0x1bc);
        if (*(int *)(iVar5 + 8) == 0) {
          *(undefined4 *)(*(int *)(unaff_r11 + 0x1a4) + 0x68) = *(undefined4 *)(unaff_r11 + 0x94);
          iVar5 = *(int *)(unaff_r11 + 0x1bc);
        }
        iVar5 = (**(code **)(iVar5 + 4))(unaff_r11,iVar2);
        if (iVar5 == 0) {
          iVar5 = unaff_r7[9];
          iVar2 = unaff_r7[0xb];
          *(uint *)(iVar2 + 0x14) = unaff_r8;
          *(int *)(iVar2 + 0x18) = iVar5;
          return 0;
        }
        if (((unaff_r8 < *(uint *)(*(int *)(unaff_r11 + 0x1a4) + 0xc)) ||
            (*(uint *)(*(int *)(unaff_r11 + 0x1a4) + 0x10) < unaff_r8)) ||
           (iVar5 = *(int *)(unaff_r11 + 0x148), iVar5 < 1)) break;
        iVar13 = 0;
        iVar8 = 0;
        piVar11 = (int *)(unaff_r11 + 0x148);
        *unaff_r7 = iVar2;
        do {
          piVar11 = piVar11 + 1;
          iVar2 = *piVar11;
          if (*(int *)(iVar2 + 0x30) == 0) {
            iVar13 = iVar13 + *(int *)(iVar2 + 0x3c);
          }
          else {
            iVar3 = *(int *)(iVar2 + 4);
            iVar9 = *(int *)(*(int *)(unaff_r11 + 0x1a4) + 0xc);
            unaff_r7[0xc] = *(int *)(*(int *)(unaff_r11 + 0x1c0) + iVar3 * 4 + 4);
            iVar4 = *(int *)(iVar2 + 0x24);
            if (unaff_r8 < (uint)unaff_r7[6]) {
              unaff_r10 = *(int *)(iVar2 + 0x34);
            }
            iVar3 = *(int *)(unaff_r7[1] + iVar3 * 4) + unaff_r7[9] * iVar4 * 4;
            if ((uint)unaff_r7[6] <= unaff_r8) {
              unaff_r10 = *(int *)(iVar2 + 0x44);
            }
            iVar10 = *(int *)(iVar2 + 0x38);
            unaff_r7[5] = *(int *)(iVar2 + 0x40) * (unaff_r8 - iVar9);
            if (0 < iVar10) {
              iVar5 = 0;
              unaff_r7[3] = unaff_r8;
              unaff_r7[4] = iVar8;
              unaff_r7[2] = (int)piVar11;
              do {
                if (((*(uint *)(unaff_r11 + 0x94) < (uint)unaff_r7[10]) ||
                    (unaff_r7[9] + iVar5 < *(int *)(iVar2 + 0x48))) && (0 < unaff_r10)) {
                  unaff_r7[7] = iVar5;
                  unaff_r7[8] = iVar13;
                  puVar12 = (undefined4 *)(unaff_r7[0xb] + (iVar13 + 7) * 4);
                  unaff_r7[0xd] = 0;
                  do {
                    puVar12 = puVar12 + 1;
                    (*(code *)unaff_r7[0xc])(unaff_r11,iVar2,*puVar12,iVar3);
                    iVar5 = unaff_r7[0xd];
                    iVar4 = *(int *)(iVar2 + 0x24);
                    unaff_r7[0xd] = iVar5 + 1;
                  } while (unaff_r10 != iVar5 + 1);
                  iVar5 = unaff_r7[7];
                  iVar13 = unaff_r7[8];
                  iVar10 = *(int *)(iVar2 + 0x38);
                }
                iVar5 = iVar5 + 1;
                iVar3 = iVar3 + iVar4 * 4;
                iVar13 = iVar13 + *(int *)(iVar2 + 0x34);
              } while (iVar5 < iVar10);
              unaff_r8 = unaff_r7[3];
              iVar8 = unaff_r7[4];
              piVar11 = (int *)unaff_r7[2];
              iVar5 = *(int *)(unaff_r11 + 0x148);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
        unaff_r8 = unaff_r8 + 1;
        iVar2 = *unaff_r7;
        if ((uint)unaff_r7[6] < unaff_r8) goto LAB_0c2a7ec2;
      }
      unaff_r8 = unaff_r8 + 1;
    } while (unaff_r8 <= (uint)unaff_r7[6]);
LAB_0c2a7ec2:
    in_lr = unaff_r7[9] + 1;
    in_OV = SBORROW4(in_lr,*(int *)(unaff_r7[0xb] + 0x1c));
    in_NG = in_lr - *(int *)(unaff_r7[0xb] + 0x1c) < 0;
    unaff_r8 = 0;
    *(undefined4 *)(unaff_r7[0xb] + 0x14) = 0;
  } while( true );
}


