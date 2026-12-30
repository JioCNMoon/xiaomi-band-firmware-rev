// FUN_0c255d00 @ 0xc255d00  (thumb)

undefined4 FUN_0c255d00(uint param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int unaff_r11;
  bool bVar12;
  
  uVar8 = 0x10000;
  uVar4 = 1;
  *(int *)(unaff_r7 + 8) = unaff_r11 + 0x74;
  do {
    uVar7 = unaff_r8;
    uVar4 = uVar4 & param_1;
    iVar6 = **(int **)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0xc) = uVar4;
    uVar9 = (uint)(uVar4 != 0);
    *(int **)(unaff_r7 + 0x10) = *(int **)(unaff_r7 + 0x10) + 1;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    if (iVar6 == -1) {
      if ((param_1 & uVar8) == 0) {
        *param_3 = uVar4 != 0;
      }
      else {
        uVar9 = uVar9 | 2;
        *param_3 = (char)uVar9;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = 0xffffffff;
LAB_0c255fc4:
      iVar1 = (*pcRam200c9ae0)(1,0x2c);
      if (iVar1 == 0) {
        return 3;
      }
      FUN_0c248418(iVar1,0xd,&UNK_0c315bb1,&UNK_0c315bc9);
      iVar3 = FUN_0c248434(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x18,4,iVar1);
      if (iVar3 == 0) {
        FUN_0c2485c8(iVar1);
        (*pcRam200c9aec)(iVar1);
        return 3;
      }
      iVar3 = *(int *)(unaff_r7 + 0x14);
      uVar4 = uVar9 & 1;
LAB_0c255d96:
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      if (uVar4 != 0) {
        *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
      }
      if ((uVar9 & 2) != 0) {
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
      }
      iVar3 = FUN_0c248434(iVar1,unaff_r7 + 0x14,4,iVar3);
      if (iVar3 == 0) {
        FUN_0c2485c8(iVar1);
        return 3;
      }
      uVar4 = *(uint *)(iVar1 + 0x24);
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      if (*(int *)(iVar1 + 0x28) != 0) {
        uVar4 = uVar4 | 2;
      }
LAB_0c255dd4:
      pcVar10 = *(code **)(unaff_r11 + 0x44);
      if (pcVar10 != (code *)0x0) {
        *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 4;
        uVar5 = *(undefined4 *)(unaff_r11 + 0x48);
        *(uint *)(unaff_r7 + 0xc) = uVar4;
        iVar6 = (*pcVar10)(*(undefined4 *)(unaff_r7 + 0x14),iVar6,uVar4,uVar5);
        uVar4 = *(uint *)(unaff_r7 + 0xc);
        *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) & 0xfb;
        if (iVar6 == -1) goto LAB_0c256050;
      }
      *(uint *)(iVar1 + 0x18) = uVar4;
    }
    else {
      *(uint *)(unaff_r7 + 4) = uVar9;
      iVar1 = FUN_0c24857c(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x1c,4);
      uVar4 = *(uint *)(unaff_r7 + 4);
      if ((param_1 & uVar8) == 0) {
        *param_3 = (char)uVar4;
        uVar9 = uVar4;
      }
      else {
        uVar9 = uVar4 | 2;
        *param_3 = (char)uVar9;
      }
      if (iVar1 == 0) {
        *(int *)(unaff_r7 + 0x18) = iVar6;
        *(int *)(unaff_r7 + 0x1c) = iVar6;
        *(uint *)(unaff_r7 + 0xc) = uVar4;
        iVar1 = FUN_0c24857c(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x1c,4);
        if (iVar1 == 0) goto LAB_0c255fc4;
        iVar3 = *(int *)(unaff_r7 + 0x14);
        uVar4 = *(uint *)(unaff_r7 + 0xc);
        goto LAB_0c255d96;
      }
      iVar3 = *(int *)(unaff_r7 + 0x14);
      iVar2 = *(int *)(iVar3 + 0x6c);
      if (iVar2 < 1) goto LAB_0c255d96;
      if (iVar6 == *(int *)(iVar3 + 0x50)) {
        iVar2 = 0;
      }
      else {
        if (iVar2 == 1) goto LAB_0c255d96;
        if (*(int *)(iVar3 + 0x54) == iVar6) {
          iVar2 = 1;
        }
        else {
          if (iVar2 == 2) goto LAB_0c255d96;
          if (*(int *)(iVar3 + 0x58) == iVar6) {
            iVar2 = 2;
          }
          else {
            if (iVar2 == 3) goto LAB_0c255d96;
            if (*(int *)(iVar3 + 0x5c) == iVar6) {
              iVar2 = 3;
            }
            else {
              if ((iVar2 == 4) || (*(int *)(iVar3 + 0x60) != iVar6)) goto LAB_0c255d96;
              iVar2 = 4;
            }
          }
        }
      }
      uVar8 = (uint)*(byte *)(iVar2 + iVar3 + 100);
      uVar4 = *(uint *)(iVar1 + 0x24);
      iVar3 = *(int *)(iVar1 + 0x28);
      if (uVar9 == uVar8) {
        if (uVar4 != 0) {
          uVar4 = 1;
        }
LAB_0c256002:
        if (iVar3 != 0) {
          uVar4 = uVar4 | 2;
        }
      }
      else {
        bVar12 = (int)(uVar8 << 0x1f) < 0;
        if (bVar12) {
          uVar4 = uVar4 - 1;
        }
        if (bVar12) {
          *(uint *)(iVar1 + 0x24) = uVar4;
        }
        bVar12 = (int)(uVar8 << 0x1e) < 0;
        iVar2 = *(int *)(unaff_r7 + 0xc);
        if (bVar12) {
          iVar3 = iVar3 + -1;
        }
        if (bVar12) {
          *(int *)(iVar1 + 0x28) = iVar3;
        }
        if (iVar2 != 0) {
          uVar4 = uVar4 + 1;
          *(uint *)(iVar1 + 0x24) = uVar4;
        }
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        if ((uVar9 & 2) == 0) goto LAB_0c256002;
        *(int *)(iVar1 + 0x28) = iVar3 + 1;
        if (iVar3 + 1 != 0) {
          uVar4 = uVar4 | 2;
        }
      }
      if (*(uint *)(iVar1 + 0x18) != uVar4) goto LAB_0c255dd4;
    }
    if (uVar7 == 4) break;
    uVar8 = 1 << (uVar7 + 0x11 & 0xff);
    param_3 = param_3 + 1;
    uVar4 = 1 << (uVar7 + 1 & 0xff);
    unaff_r8 = uVar7 + 1;
  } while (((uVar4 | uVar8) & param_1) != 0);
  iVar3 = uVar7 + 1;
  iVar6 = *(int *)(unaff_r7 + 0x14);
  iVar1 = *(int *)(iVar6 + 0x6c);
  if (0 < iVar1) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    do {
      iVar2 = *(int *)(iVar6 + (*(int *)(unaff_r7 + 0x10) + 0x14) * 4);
      if (((iVar3 == 0) ||
          ((iVar2 != *(int *)(unaff_r7 + 0x28) &&
           ((iVar3 == 1 ||
            ((iVar2 != *(int *)(unaff_r7 + 0x2c) &&
             ((iVar3 == 2 ||
              ((iVar2 != *(int *)(unaff_r7 + 0x30) &&
               ((iVar3 == 3 ||
                ((iVar2 != *(int *)(unaff_r7 + 0x34) &&
                 ((iVar3 != 5 || (*(int *)(unaff_r7 + 0x38) != iVar2)))))))))))))))))) &&
         (*(int *)(unaff_r7 + 0x1c) = iVar2, iVar2 != -1)) {
        iVar6 = FUN_0c24857c(unaff_r11 + 0x74,unaff_r7 + 0x1c,4);
        if (iVar6 != 0) {
          iVar1 = *(int *)(unaff_r7 + 0x14);
          uVar4 = (uint)*(byte *)(iVar1 + *(int *)(unaff_r7 + 0x10) + 100);
          iVar11 = *(int *)(iVar6 + 0x1c) + -1;
          *(int *)(iVar6 + 0x1c) = iVar11;
          if ((int)(uVar4 << 0x1e) < 0) {
            *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + -1;
          }
          if ((int)(uVar4 << 0x1f) < 0) {
            *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + -1;
          }
          if (iVar11 == 0) {
            if (*(code **)(unaff_r11 + 0x44) != (code *)0x0) {
              *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 4;
              iVar1 = (**(code **)(unaff_r11 + 0x44))
                                (iVar1,iVar2,4,*(undefined4 *)(unaff_r11 + 0x48));
              *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) & 0xfb;
              if (iVar1 == -1) {
LAB_0c256050:
                *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 8;
                return 0xb;
              }
            }
            *(int *)(unaff_r7 + 0x1c) = iVar2;
            FUN_0c2485c8(iVar6);
            FUN_0c24851c(unaff_r11 + 0x74,unaff_r7 + 0x1c,4);
            iVar6 = *(int *)(unaff_r7 + 0x14);
            iVar1 = *(int *)(iVar6 + 0x6c);
            goto LAB_0c255f78;
          }
          FUN_0c24851c(iVar6,unaff_r7 + 0x14,4);
        }
        iVar6 = *(int *)(unaff_r7 + 0x14);
        iVar1 = *(int *)(iVar6 + 0x6c);
      }
LAB_0c255f78:
      iVar2 = *(int *)(unaff_r7 + 0x10) + 1;
      *(int *)(unaff_r7 + 0x10) = iVar2;
    } while (iVar2 < iVar1);
  }
  func_0x0c4c8db0(iVar6 + 0x50,unaff_r7 + 0x28,iVar3 * 4);
  func_0x0c4c8db0(iVar6 + 100,unaff_r7 + 0x20,iVar3);
  *(int *)(iVar6 + 0x6c) = iVar3;
  return 0;
}


