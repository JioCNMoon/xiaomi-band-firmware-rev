// FUN_0c255d74 @ 0xc255d74  (thumb)

undefined4 FUN_0c255d74(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  code *pcVar8;
  int iVar9;
  undefined1 *unaff_r10;
  int unaff_r11;
  bool bVar10;
  
code_r0x0c255d74:
  uVar6 = unaff_r8;
  if (*(int *)(param_3 + 0x58) == unaff_r5) {
    iVar4 = 2;
    goto LAB_0c255e36;
  }
  if (param_2 != 3) {
    if (*(int *)(param_3 + 0x5c) == unaff_r5) {
      iVar4 = 3;
      goto LAB_0c255e36;
    }
    if ((param_2 != 4) && (*(int *)(param_3 + 0x60) == unaff_r5)) {
      iVar4 = 4;
      goto LAB_0c255e36;
    }
  }
LAB_0c255d96:
  *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + 1;
  if (param_4 != 0) {
    *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  }
  if ((unaff_r9 & 2) != 0) {
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  }
  iVar4 = FUN_0c248434(unaff_r4,unaff_r7 + 0x14,4,param_3);
  if (iVar4 == 0) {
    FUN_0c2485c8(unaff_r4);
    return 3;
  }
  uVar3 = *(uint *)(unaff_r4 + 0x24);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  uVar6 = unaff_r8;
  if (*(int *)(unaff_r4 + 0x28) != 0) {
    uVar3 = uVar3 | 2;
  }
LAB_0c255dd4:
  pcVar8 = *(code **)(unaff_r11 + 0x44);
  if (pcVar8 != (code *)0x0) {
    *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 4;
    uVar5 = *(undefined4 *)(unaff_r11 + 0x48);
    *(uint *)(unaff_r7 + 0xc) = uVar3;
    iVar4 = (*pcVar8)(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5,uVar3,uVar5);
    uVar3 = *(uint *)(unaff_r7 + 0xc);
    *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) & 0xfb;
    if (iVar4 == -1) goto LAB_0c256050;
  }
  *(uint *)(unaff_r4 + 0x18) = uVar3;
  unaff_r8 = uVar6 + 1;
  if (uVar6 != 4) {
    do {
      uVar3 = 1 << (uVar6 + 0x11 & 0xff);
      unaff_r10 = unaff_r10 + 1;
      uVar6 = 1 << (unaff_r8 & 0xff);
      if (((uVar6 | uVar3) & unaff_r6) == 0) break;
      uVar6 = uVar6 & unaff_r6;
      unaff_r5 = **(int **)(unaff_r7 + 0x10);
      *(uint *)(unaff_r7 + 0xc) = uVar6;
      unaff_r9 = (uint)(uVar6 != 0);
      *(int **)(unaff_r7 + 0x10) = *(int **)(unaff_r7 + 0x10) + 1;
      *(int *)(unaff_r7 + 0x1c) = unaff_r5;
      uVar3 = unaff_r6 & uVar3;
      if (unaff_r5 == -1) {
        if (uVar3 == 0) {
          *unaff_r10 = uVar6 != 0;
        }
        else {
          unaff_r9 = unaff_r9 | 2;
          *unaff_r10 = (char)unaff_r9;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = 0xffffffff;
LAB_0c255fc4:
        unaff_r4 = (*pcRam200c9ae0)(1,0x2c);
        if (unaff_r4 == 0) {
          return 3;
        }
        FUN_0c248418(unaff_r4,0xd,&UNK_0c315bb1,&UNK_0c315bc9);
        iVar4 = FUN_0c248434(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x18,4,unaff_r4);
        if (iVar4 == 0) {
          FUN_0c2485c8(unaff_r4);
          (*pcRam200c9aec)(unaff_r4);
          return 3;
        }
        param_3 = *(int *)(unaff_r7 + 0x14);
        param_4 = unaff_r9 & 1;
        goto LAB_0c255d96;
      }
      *(uint *)(unaff_r7 + 4) = unaff_r9;
      unaff_r4 = FUN_0c24857c(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x1c,4);
      param_4 = *(uint *)(unaff_r7 + 4);
      if (uVar3 == 0) {
        *unaff_r10 = (char)param_4;
        unaff_r9 = param_4;
      }
      else {
        unaff_r9 = param_4 | 2;
        *unaff_r10 = (char)unaff_r9;
      }
      if (unaff_r4 == 0) {
        *(int *)(unaff_r7 + 0x18) = unaff_r5;
        *(int *)(unaff_r7 + 0x1c) = unaff_r5;
        *(uint *)(unaff_r7 + 0xc) = param_4;
        unaff_r4 = FUN_0c24857c(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x1c,4);
        if (unaff_r4 == 0) goto LAB_0c255fc4;
        param_3 = *(int *)(unaff_r7 + 0x14);
        param_4 = *(uint *)(unaff_r7 + 0xc);
        goto LAB_0c255d96;
      }
      param_3 = *(int *)(unaff_r7 + 0x14);
      param_2 = *(int *)(param_3 + 0x6c);
      if (param_2 < 1) goto LAB_0c255d96;
      uVar6 = unaff_r8;
      if (unaff_r5 == *(int *)(param_3 + 0x50)) {
        iVar4 = 0;
      }
      else {
        if (param_2 == 1) goto LAB_0c255d96;
        if (*(int *)(param_3 + 0x54) != unaff_r5) {
          if (param_2 != 2) goto code_r0x0c255d74;
          goto LAB_0c255d96;
        }
        iVar4 = 1;
      }
LAB_0c255e36:
      uVar1 = (uint)*(byte *)(iVar4 + param_3 + 100);
      uVar3 = *(uint *)(unaff_r4 + 0x24);
      iVar4 = *(int *)(unaff_r4 + 0x28);
      if (unaff_r9 == uVar1) {
        if (uVar3 != 0) {
          uVar3 = 1;
        }
LAB_0c256002:
        if (iVar4 != 0) {
          uVar3 = uVar3 | 2;
        }
      }
      else {
        bVar10 = (int)(uVar1 << 0x1f) < 0;
        if (bVar10) {
          uVar3 = uVar3 - 1;
        }
        if (bVar10) {
          *(uint *)(unaff_r4 + 0x24) = uVar3;
        }
        bVar10 = (int)(uVar1 << 0x1e) < 0;
        iVar2 = *(int *)(unaff_r7 + 0xc);
        if (bVar10) {
          iVar4 = iVar4 + -1;
        }
        if (bVar10) {
          *(int *)(unaff_r4 + 0x28) = iVar4;
        }
        if (iVar2 != 0) {
          uVar3 = uVar3 + 1;
          *(uint *)(unaff_r4 + 0x24) = uVar3;
        }
        if (uVar3 != 0) {
          uVar3 = 1;
        }
        if ((unaff_r9 & 2) == 0) goto LAB_0c256002;
        *(int *)(unaff_r4 + 0x28) = iVar4 + 1;
        if (iVar4 + 1 != 0) {
          uVar3 = uVar3 | 2;
        }
      }
      if (*(uint *)(unaff_r4 + 0x18) != uVar3) goto LAB_0c255dd4;
      unaff_r8 = uVar6 + 1;
      if (uVar6 == 4) break;
    } while( true );
  }
  iVar4 = *(int *)(unaff_r7 + 0x14);
  iVar2 = *(int *)(iVar4 + 0x6c);
  if (0 < iVar2) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    do {
      iVar7 = *(int *)(iVar4 + (*(int *)(unaff_r7 + 0x10) + 0x14) * 4);
      if (((unaff_r8 == 0) ||
          ((iVar7 != *(int *)(unaff_r7 + 0x28) &&
           ((unaff_r8 == 1 ||
            ((iVar7 != *(int *)(unaff_r7 + 0x2c) &&
             ((unaff_r8 == 2 ||
              ((iVar7 != *(int *)(unaff_r7 + 0x30) &&
               ((unaff_r8 == 3 ||
                ((iVar7 != *(int *)(unaff_r7 + 0x34) &&
                 ((unaff_r8 != 5 || (*(int *)(unaff_r7 + 0x38) != iVar7)))))))))))))))))) &&
         (*(int *)(unaff_r7 + 0x1c) = iVar7, iVar7 != -1)) {
        iVar4 = FUN_0c24857c(unaff_r11 + 0x74,unaff_r7 + 0x1c,4);
        if (iVar4 != 0) {
          iVar2 = *(int *)(unaff_r7 + 0x14);
          uVar6 = (uint)*(byte *)(iVar2 + *(int *)(unaff_r7 + 0x10) + 100);
          iVar9 = *(int *)(iVar4 + 0x1c) + -1;
          *(int *)(iVar4 + 0x1c) = iVar9;
          if ((int)(uVar6 << 0x1e) < 0) {
            *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + -1;
          }
          if ((int)(uVar6 << 0x1f) < 0) {
            *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + -1;
          }
          if (iVar9 == 0) {
            if (*(code **)(unaff_r11 + 0x44) != (code *)0x0) {
              *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 4;
              iVar2 = (**(code **)(unaff_r11 + 0x44))
                                (iVar2,iVar7,4,*(undefined4 *)(unaff_r11 + 0x48));
              *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) & 0xfb;
              if (iVar2 == -1) {
LAB_0c256050:
                *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 8;
                return 0xb;
              }
            }
            *(int *)(unaff_r7 + 0x1c) = iVar7;
            FUN_0c2485c8(iVar4);
            FUN_0c24851c(unaff_r11 + 0x74,unaff_r7 + 0x1c,4);
            iVar4 = *(int *)(unaff_r7 + 0x14);
            iVar2 = *(int *)(iVar4 + 0x6c);
            goto LAB_0c255f78;
          }
          FUN_0c24851c(iVar4,unaff_r7 + 0x14,4);
        }
        iVar4 = *(int *)(unaff_r7 + 0x14);
        iVar2 = *(int *)(iVar4 + 0x6c);
      }
LAB_0c255f78:
      iVar7 = *(int *)(unaff_r7 + 0x10) + 1;
      *(int *)(unaff_r7 + 0x10) = iVar7;
    } while (iVar7 < iVar2);
  }
  func_0x0c4c8db0(iVar4 + 0x50,unaff_r7 + 0x28,unaff_r8 << 2);
  func_0x0c4c8db0(iVar4 + 100,unaff_r7 + 0x20,unaff_r8);
  *(uint *)(iVar4 + 0x6c) = unaff_r8;
  return 0;
}


