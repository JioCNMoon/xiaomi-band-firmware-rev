// FUN_0c255cbc @ 0xc255cbc  (thumb)

undefined4 FUN_0c255cbc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  bool bVar12;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [8];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iStack_40 = -1;
  iStack_3c = -1;
  iStack_38 = -1;
  iStack_34 = -1;
  iStack_30 = -1;
  iStack_54 = param_2;
  uVar1 = FUN_0c255c50(param_2,&iStack_40);
  uVar7 = uVar1 & 0x10001;
  if (uVar7 != 0) {
    puVar11 = auStack_48;
    uVar10 = 0x10000;
    uVar6 = 1;
    iVar3 = param_1 + 0x74;
    uVar9 = 0;
    piStack_58 = &iStack_40;
    do {
      bVar12 = (uVar6 & uVar1) != 0;
      iVar8 = *piStack_58;
      uVar7 = (uint)bVar12;
      iStack_4c = iVar8;
      if (iVar8 == -1) {
        if ((uVar1 & uVar10) == 0) {
          *puVar11 = bVar12;
        }
        else {
          uVar7 = uVar7 | 2;
          *puVar11 = (char)uVar7;
        }
        iStack_50 = -1;
        uVar10 = uVar7;
LAB_0c255fc4:
        iVar2 = (*pcRam200c9ae0)(1,0x2c);
        if (iVar2 == 0) {
          return 3;
        }
        FUN_0c248418(iVar2,0xd,&UNK_0c315bb1,&UNK_0c315bc9,&UNK_0c315be1);
        iVar4 = FUN_0c248434(iVar3,&iStack_50,4,iVar2);
        if (iVar4 == 0) {
          FUN_0c2485c8(iVar2);
          (*pcRam200c9aec)(iVar2);
          return 3;
        }
        uVar7 = uVar10 & 1;
LAB_0c255d96:
        *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
        if (uVar7 != 0) {
          *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
        }
        if ((uVar10 & 2) != 0) {
          *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
        }
        iVar4 = FUN_0c248434(iVar2,&iStack_54,4,iStack_54);
        if (iVar4 == 0) {
          FUN_0c2485c8(iVar2);
          return 3;
        }
        uVar7 = *(uint *)(iVar2 + 0x24);
        if (uVar7 != 0) {
          uVar7 = 1;
        }
        if (*(int *)(iVar2 + 0x28) != 0) {
          uVar7 = uVar7 | 2;
        }
LAB_0c255dd4:
        if (*(code **)(param_1 + 0x44) != (code *)0x0) {
          *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) | 4;
          iVar8 = (**(code **)(param_1 + 0x44))
                            (iStack_54,iVar8,uVar7,*(undefined4 *)(param_1 + 0x48),
                             *(undefined4 *)(iVar2 + 0x20));
          *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) & 0xfb;
          if (iVar8 == -1) goto LAB_0c256050;
        }
        *(uint *)(iVar2 + 0x18) = uVar7;
      }
      else {
        iVar2 = FUN_0c24857c(iVar3,&iStack_4c,4);
        if ((uVar1 & uVar10) == 0) {
          *puVar11 = bVar12;
          uVar10 = uVar7;
        }
        else {
          uVar10 = uVar7 | 2;
          *puVar11 = (char)uVar10;
        }
        if (iVar2 == 0) {
          iStack_50 = iVar8;
          iStack_4c = iVar8;
          iVar2 = FUN_0c24857c(iVar3,&iStack_4c,4);
          if (iVar2 == 0) goto LAB_0c255fc4;
          goto LAB_0c255d96;
        }
        iVar4 = *(int *)(iStack_54 + 0x6c);
        if (iVar4 < 1) goto LAB_0c255d96;
        if (iVar8 == *(int *)(iStack_54 + 0x50)) {
          iVar4 = 0;
        }
        else {
          if (iVar4 == 1) goto LAB_0c255d96;
          if (*(int *)(iStack_54 + 0x54) == iVar8) {
            iVar4 = 1;
          }
          else {
            if (iVar4 == 2) goto LAB_0c255d96;
            if (*(int *)(iStack_54 + 0x58) == iVar8) {
              iVar4 = 2;
            }
            else {
              if (iVar4 == 3) goto LAB_0c255d96;
              if (*(int *)(iStack_54 + 0x5c) == iVar8) {
                iVar4 = 3;
              }
              else {
                if ((iVar4 == 4) || (*(int *)(iStack_54 + 0x60) != iVar8)) goto LAB_0c255d96;
                iVar4 = 4;
              }
            }
          }
        }
        uVar5 = (uint)*(byte *)(iVar4 + iStack_54 + 100);
        uVar7 = *(uint *)(iVar2 + 0x24);
        iVar4 = *(int *)(iVar2 + 0x28);
        if (uVar10 == uVar5) {
          if (uVar7 != 0) {
            uVar7 = 1;
          }
LAB_0c256002:
          if (iVar4 != 0) {
            uVar7 = uVar7 | 2;
          }
        }
        else {
          bVar12 = (int)(uVar5 << 0x1f) < 0;
          if (bVar12) {
            uVar7 = uVar7 - 1;
          }
          if (bVar12) {
            *(uint *)(iVar2 + 0x24) = uVar7;
          }
          bVar12 = (int)(uVar5 << 0x1e) < 0;
          if (bVar12) {
            iVar4 = iVar4 + -1;
          }
          if (bVar12) {
            *(int *)(iVar2 + 0x28) = iVar4;
          }
          if ((uVar6 & uVar1) != 0) {
            uVar7 = uVar7 + 1;
            *(uint *)(iVar2 + 0x24) = uVar7;
          }
          if (uVar7 != 0) {
            uVar7 = 1;
          }
          if ((uVar10 & 2) == 0) goto LAB_0c256002;
          *(int *)(iVar2 + 0x28) = iVar4 + 1;
          if (iVar4 + 1 != 0) {
            uVar7 = uVar7 | 2;
          }
        }
        if (*(uint *)(iVar2 + 0x18) != uVar7) goto LAB_0c255dd4;
      }
      uVar7 = uVar9 + 1;
      if (uVar9 == 4) break;
      uVar7 = uVar9 + 1;
      uVar10 = 1 << (uVar9 + 0x11 & 0xff);
      puVar11 = puVar11 + 1;
      uVar6 = 1 << (uVar7 & 0xff);
      uVar9 = uVar7;
      piStack_58 = piStack_58 + 1;
    } while (((uVar6 | uVar10) & uVar1) != 0);
  }
  iVar8 = *(int *)(iStack_54 + 0x6c);
  iVar3 = iStack_54;
  if (0 < iVar8) {
    piStack_58 = (int *)0x0;
    do {
      iVar2 = *(int *)(iVar3 + ((int)piStack_58 + 0x14) * 4);
      if (((uVar7 == 0) ||
          ((iVar2 != iStack_40 &&
           ((uVar7 == 1 ||
            ((iVar2 != iStack_3c &&
             ((uVar7 == 2 ||
              ((iVar2 != iStack_38 &&
               ((uVar7 == 3 || ((iVar2 != iStack_34 && ((uVar7 != 5 || (iStack_30 != iVar2))))))))))
             )))))))) && (iStack_4c = iVar2, iVar2 != -1)) {
        iVar3 = FUN_0c24857c(param_1 + 0x74,&iStack_4c,4);
        if (iVar3 != 0) {
          uVar1 = (uint)*(byte *)(iStack_54 + (int)piStack_58 + 100);
          iVar8 = *(int *)(iVar3 + 0x1c) + -1;
          *(int *)(iVar3 + 0x1c) = iVar8;
          if ((int)(uVar1 << 0x1e) < 0) {
            *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + -1;
          }
          if ((int)(uVar1 << 0x1f) < 0) {
            *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + -1;
          }
          if (iVar8 == 0) {
            if (*(code **)(param_1 + 0x44) != (code *)0x0) {
              *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) | 4;
              iVar8 = (**(code **)(param_1 + 0x44))
                                (iStack_54,iVar2,4,*(undefined4 *)(param_1 + 0x48),
                                 *(undefined4 *)(iVar3 + 0x20));
              *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) & 0xfb;
              if (iVar8 == -1) {
LAB_0c256050:
                *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) | 8;
                return 0xb;
              }
            }
            iStack_4c = iVar2;
            FUN_0c2485c8(iVar3);
            FUN_0c24851c(param_1 + 0x74,&iStack_4c,4);
            iVar8 = *(int *)(iStack_54 + 0x6c);
            iVar3 = iStack_54;
            goto LAB_0c255f78;
          }
          FUN_0c24851c(iVar3,&iStack_54,4);
        }
        iVar8 = *(int *)(iStack_54 + 0x6c);
        iVar3 = iStack_54;
      }
LAB_0c255f78:
      piStack_58 = (int *)((int)piStack_58 + 1);
    } while ((int)piStack_58 < iVar8);
  }
  func_0x0c4c8db0(iVar3 + 0x50,&iStack_40,uVar7 << 2);
  func_0x0c4c8db0(iVar3 + 100,auStack_48,uVar7);
  *(uint *)(iVar3 + 0x6c) = uVar7;
  return 0;
}


