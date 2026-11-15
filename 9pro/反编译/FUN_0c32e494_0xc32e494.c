//  @ 0xc32e494  (thumb)

undefined4 FUN_0c32e494(ushort *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  int unaff_r7;
  undefined2 *unaff_r8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  
  if (param_1 == (ushort *)0x0) {
    uVar3 = 1;
    goto LAB_0c32e4a8;
  }
  uVar2 = *param_1;
  uVar8 = (uint)uVar2;
  if (unaff_r5 == 0x1b) {
    if (((int)(uVar8 << 0x12) < 0) && ((*(byte *)(unaff_r8 + 4) & 8) == 0)) {
      FUN_0c329708();
LAB_0c32e4c8:
      uVar3 = 0xf;
      goto LAB_0c32e4a8;
    }
  }
  else {
    uVar11 = FUN_0c3272b0(*unaff_r8);
    *(int *)(unaff_r7 + 0xc) = (int)uVar11;
    if (0x11 < unaff_r5) {
      puVar4 = (ushort *)FUN_0c32a4b0((int)((ulonglong)uVar11 >> 0x20) - 1U & 0xffff);
      uVar8 = (uint)(uVar2 >> 4);
      if (puVar4 != (ushort *)0x0) {
        uVar2 = *puVar4;
        if ((uVar2 & 0x4000) == 0) {
          bVar10 = puVar4[3] == 0x2803;
        }
        else {
          iVar5 = func_0x0c06674e(puVar4 + 3,0x2c6f7ffc);
          if (iVar5 == 0) {
            iVar5 = func_0x0c06674e(puVar4 + 10,0x2c6f800a);
            bVar10 = false;
            if (iVar5 == 0) {
              bVar10 = puVar4[9] == 0x2803;
            }
          }
          else {
            bVar10 = false;
          }
        }
        if (bVar10) {
          if ((uVar2 & 0x4000) == 0) {
            iVar5 = 3;
          }
          else {
            iVar5 = 0x11;
          }
          bVar1 = *(byte *)((int)puVar4 + iVar5 + 6);
          if (unaff_r5 == 0x52) {
            bVar1 = bVar1 & 4;
LAB_0c32e56a:
            if (bVar1 != 0) goto LAB_0c32e614;
          }
          else {
            if (unaff_r5 != 0xd2) {
              if (unaff_r5 != 0x12) goto LAB_0c32e614;
              bVar1 = bVar1 & 8;
              goto LAB_0c32e56a;
            }
            if ((int)((uint)bVar1 << 0x19) < 0) {
              if (*(char *)(unaff_r8 + 5) != '\x01') {
                uVar3 = 4;
                goto LAB_0c32e4a8;
              }
              iVar5 = func_0x0c3350c8(*(int *)(unaff_r7 + 0xc) + 0x20,0);
              func_0x0c4349c0(unaff_r7 + 0x10,0,8);
              if (iVar5 != 0) {
                iVar6 = *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 4);
                uVar7 = (uint)*(byte *)(iVar6 + -10) << 0x10 | (uint)*(byte *)(iVar6 + -0xb) << 8 |
                        (uint)*(byte *)(iVar6 + -0xc) | (uint)*(byte *)(iVar6 + -9) << 0x18;
                if ((((*(uint *)(iVar5 + 0x1c) < uVar7) ||
                     (*(uint *)(iVar5 + 0x1c) == 0 && uVar7 == 0)) &&
                    (iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0x14), iVar6 != 0)) &&
                   ((int)((uint)*(byte *)(iVar6 + 1) << 0x1a) < 0)) {
                  iVar9 = *(int *)(unaff_r7 + 4) + -8;
                  if (0 < iVar9) {
                    func_0x0c3346cc(iVar6 + 0x2e,*(undefined4 *)(unaff_r7 + 0x40),iVar9,
                                    unaff_r7 + 0x10);
                  }
                  iVar6 = func_0x0c06674e(unaff_r7 + 0x10,*(int *)(unaff_r7 + 0x40) + iVar9,8);
                  if (iVar6 == 0) {
                    *(uint *)(iVar5 + 0x1c) = uVar7;
                    goto LAB_0c32e614;
                  }
                }
              }
              uVar3 = 7;
              goto LAB_0c32e4a8;
            }
          }
          uVar3 = 0xfc;
          goto LAB_0c32e4a8;
        }
      }
    }
LAB_0c32e614:
    if ((uVar8 & 0xf) == 0) {
      if (unaff_r5 < 0x12) {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
      }
      goto LAB_0c32e4a8;
    }
    if ((uVar8 & 0xe) != 0) {
      iVar5 = func_0x0c335350(*(int *)(unaff_r7 + 0xc) + 0x20,0x97,*(byte *)(unaff_r8 + 5) >> 7);
      if (iVar5 << 0x1e < 0) {
        if (iVar5 << 0x18 < 0) {
LAB_0c32e65a:
          uVar3 = 5;
          goto LAB_0c32e4a8;
        }
        if ((int)(uVar8 << 0x1e) < 0) goto LAB_0c32e4c8;
      }
      else {
        if (iVar5 << 0x1d < 0) {
          uVar3 = 0xc;
          goto LAB_0c32e4a8;
        }
        if ((iVar5 << 0x1f < 0) && ((int)(uVar8 << 0x1c) < 0)) goto LAB_0c32e65a;
      }
    }
  }
  uVar3 = 0;
LAB_0c32e4a8:
  if (*(undefined4 **)(unaff_r7 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 8) = param_1;
  }
  return uVar3;
}


