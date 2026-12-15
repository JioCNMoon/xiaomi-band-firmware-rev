// FUN_0c5a0b92 @ 0xc5a0b92  (thumb)

int FUN_0c5a0b92(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  uint uVar9;
  int unaff_r11;
  
  *(undefined1 *)(param_3 + unaff_r11) = param_4;
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  FUN_0c9c6168(unaff_r7 + 0x24,unaff_r7 + 0x30,0,unaff_r7 + 0x1c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      iVar8 = 0;
      do {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x37) = 0;
        uVar2 = FUN_0c9c6a64(unaff_r7 + 0x24);
        iVar3 = FUN_0c560390(uVar2,unaff_r7 + 0x30);
        if (iVar3 != 0) {
          uVar4 = (uint)*(char *)(unaff_r7 + 0x34);
          iVar6 = (int)uVar4 >> 0x1f;
          iVar3 = uVar4 * 900 + *(uint *)(unaff_r7 + 0x30);
          iVar6 = ((iVar6 + ((((iVar6 << 3 | uVar4 >> 0x1d) - iVar6) - (uint)(uVar4 * 8 < uVar4)) *
                             0x20 | uVar4 * 7 >> 0x1b) + (uint)CARRY4(uVar4 * 0xe0,uVar4)) * 4 |
                  uVar4 * 0xe1 >> 0x1e) + (uint)CARRY4(uVar4 * 900,*(uint *)(unaff_r7 + 0x30));
          if (iVar6 < (int)(uint)(iVar3 == 0)) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0ca9dcb8(iVar3,iVar6,0x15180,0);
          }
          piVar7 = (int *)*unaff_r6;
          if ((int *)unaff_r6[1] != piVar7) {
            do {
              if ((*piVar7 == iVar3) && (*(byte *)(piVar7 + 1) == *(byte *)(unaff_r7 + 0x36) >> 2))
              {
                iVar3 = FUN_0c560a34(unaff_r7 + 0x30,*(undefined4 *)(unaff_r8 + 0x18));
                if (iVar3 != 0) {
                  pbVar5 = (byte *)FUN_0c9c6a64(unaff_r7 + 0x24);
                  if ((int)((uint)*pbVar5 << 0x1f) < 0) {
                    pbVar5 = *(byte **)(pbVar5 + 8);
                  }
                  else {
                    pbVar5 = pbVar5 + 1;
                  }
                  uVar4 = func_0x0c5975d8(pbVar5);
                  if (uVar4 < 0xb) {
                    *(char *)(unaff_r7 + 0x3c) = (char)(uVar4 << 1);
                    iVar3 = unaff_r7 + 0x3d;
                    if (uVar4 != 0) goto LAB_0c5a09da;
                  }
                  else {
                    uVar9 = uVar4 + 0x10 & 0xfffffff0;
                    iVar3 = FUN_0c9c1e5c(uVar9);
                    *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
                    *(uint *)(unaff_r7 + 0x40) = uVar4;
                    *(int *)(unaff_r7 + 0x44) = iVar3;
LAB_0c5a09da:
                    iVar3 = func_0x0c595c58(iVar3,pbVar5,uVar4);
                  }
                  *(undefined1 *)(iVar3 + uVar4) = 0;
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
                    iVar3 = *(int *)(unaff_r7 + 0x44);
                  }
                  else {
                    iVar3 = unaff_r7 + 0x3d;
                  }
                  iVar3 = FUN_0ca46c70(iVar3);
                  if (iVar3 == 0) {
                    FUN_0ca545cc(1000);
                    bVar1 = *(byte *)(unaff_r7 + 0x3c);
                    iVar8 = iVar8 + 1;
                  }
                  else {
                    FUN_0ca40254();
                    FUN_0ca4ef40(3,0,0x2cc36c04,0x2cc36b88);
                    bVar1 = *(byte *)(unaff_r7 + 0x3c);
                  }
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x44),
                                 *(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
                  }
                }
                break;
              }
              piVar7 = piVar7 + 2;
            } while ((int *)unaff_r6[1] != piVar7);
          }
        }
        FUN_0c9c76dc(unaff_r7 + 0x24,0);
      } while (*(int *)(unaff_r7 + 0x24) != 0);
      goto LAB_0c5a0998;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc36bec,0x2cc36b88);
  }
  iVar8 = 0;
LAB_0c5a0998:
  piVar7 = *(int **)(unaff_r7 + 0x28);
  if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
    if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c5210d9) {
      if ((int)((uint)*(byte *)(piVar7 + 9) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[0xb],piVar7[9] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar7 + 6) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[8],piVar7[6] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar7 + 3) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[5],piVar7[3] & 0xfffffffe);
      }
    }
    else {
      (**(code **)(*piVar7 + 8))(piVar7);
    }
    FUN_0c9c1c5c(piVar7);
    return iVar8;
  }
  return iVar8;
}


