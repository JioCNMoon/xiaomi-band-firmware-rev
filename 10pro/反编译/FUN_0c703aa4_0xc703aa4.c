// FUN_0c703aa4 @ 0xc703aa4  (thumb)

undefined4 FUN_0c703aa4(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  bool bVar9;
  int *piVar10;
  bool bVar11;
  undefined8 unaff_d8;
  int *unaff_s18;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  uint *puStack_48;
  undefined4 *puStack_44;
  bool bStack_3d;
  byte bStack_3c;
  byte bStack_3b;
  byte bStack_3a;
  byte bStack_39;
  
  bVar9 = false;
  uStack_60 = param_1;
  bStack_39 = 1;
  bStack_3a = 1;
  piVar10 = &iStack_68;
  uVar5 = 0x9adfec5a;
LAB_0c703acc:
  do {
    while (piVar2 = piStack_4c, uVar5 == 0x74093a22) {
      bStack_3d = bVar9;
LAB_0c703d2e:
      uVar5 = 0x5f1e75ee;
    }
    if (uVar5 < 0x74093a23) {
      if (uVar5 == 0x3e738d4d) {
        *unaff_r6 = *unaff_r6 + -1;
      }
      else {
        if (0x3e738d4d < uVar5) {
          if (uVar5 == 0x66e211e2) {
            uVar5 = 0x35ff75ed;
            bVar11 = (bStack_3c & 1) == 0;
            uVar6 = 0x7117980f;
            goto LAB_0c703c38;
          }
          if (uVar5 < 0x66e211e3) {
            if (uVar5 == 0x4385d1b1) {
              *(undefined4 *)((int)piVar10 + -0x30) = uStack_60;
              iVar8 = *(int *)(param_2 + 4);
              *(int *)((int)piVar10 + -8) = param_2;
              *(int *)((int)piVar10 + -0x18) = iVar8;
              iVar3 = *(int *)(param_3 + 4);
              *(int *)((int)piVar10 + -0x10) = param_3;
              *(int *)((int)piVar10 + -0x20) = iVar3;
              *(int *)((int)piVar10 + -0x28) = iVar8 - iVar3;
              piVar10 = (int *)((int)piVar10 + -0x30);
              uVar5 = 0x8a29f6d3;
            }
            else if (uVar5 == 0x5f1e75ee) {
              uVar5 = 0x314a43fb;
            }
          }
          else {
            if (uVar5 == 0x703c0b76) goto LAB_0c703ce6;
            if (uVar5 == 0x7117980f) {
              *unaff_r9 = *unaff_r9 + -1;
              piVar4 = (int *)*piStack_4c;
              *piVar2 = (int)(piVar4 + 1);
              puVar1 = puStack_48;
              iVar8 = *piVar4;
              *(int *)((ulonglong)unaff_d8 >> 0x20) = iVar8;
              iVar3 = iVar8 - *puStack_48;
              if (iVar8 == 0) {
                uVar5 = *puStack_48 & 1;
              }
              else {
                uVar5 = 0;
              }
              *unaff_s18 = iVar3;
              piVar2 = (int *)*unaff_r8;
              *unaff_r8 = (int)(piVar2 + 1);
              *piVar2 = iVar3;
              *puVar1 = uVar5;
              goto LAB_0c703bfc;
            }
          }
          goto LAB_0c703acc;
        }
        if (uVar5 == 0x2471c694) {
          iVar3 = *unaff_r10;
          *(int *)(iVar3 + 4) = *unaff_r6;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          uVar7 = 1;
          goto LAB_0c703ce8;
        }
        if (uVar5 < 0x2471c695) {
          if (uVar5 == 0xa17b6cc) {
LAB_0c703ba8:
            uVar5 = 0x14e30c4b;
          }
          else if (uVar5 == 0x14e30c4b) {
            iVar3 = *unaff_r9;
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            bStack_3c = (byte)iVar3;
            uVar5 = 0x66e211e2;
          }
          goto LAB_0c703acc;
        }
        if (uVar5 == 0x314a43fb) {
          if ((bStack_3d & 1U) == 0) {
            uVar5 = 0x2471c694;
          }
          else {
            uVar5 = 0x3e738d4d;
          }
          goto LAB_0c703acc;
        }
        if (uVar5 != 0x35ff75ed) goto LAB_0c703acc;
      }
      uVar5 = 0x9738131d;
      goto LAB_0c703acc;
    }
    if (uVar5 != 0x9738131d) {
      if (uVar5 < 0x9738131e) {
        if (uVar5 == 0x8a29f6d3) {
          puStack_44 = (undefined4 *)((int)piVar10 + -8);
          unaff_r10 = (int *)((int)piVar10 + -0x10);
          puStack_5c = (undefined4 *)((int)piVar10 + -0x18);
          puStack_54 = (undefined4 *)((int)piVar10 + -0x20);
          unaff_r6 = (int *)((int)piVar10 + -0x28);
          piStack_50 = (int *)((int)piVar10 + -0x30);
          unaff_r9 = (int *)((int)piVar10 + -0x38);
          unaff_s18 = (int *)((int)piVar10 + -0x48);
          puStack_48 = (uint *)((int)piVar10 + -0x50);
          unaff_r8 = (int *)((int)piVar10 + -0x58);
          piStack_4c = (int *)((int)piVar10 + -0x60);
          unaff_d8 = CONCAT44((undefined1 *)((int)piVar10 + -0x40),
                              (undefined1 *)((int)piVar10 + -0x68));
          iVar3 = *(int *)(param_3 + 4);
          *(undefined4 *)((int)piVar10 + -0x10) = uStack_60;
          *(int *)((int)piVar10 + -0x18) = param_2;
          *(int *)((int)piVar10 + -0x20) = param_3;
          iVar8 = *(int *)(param_2 + 4);
          *(int *)((int)piVar10 + -0x30) = iVar3;
          *(int *)((int)piVar10 + -0x28) = iVar8;
          iVar8 = iVar8 - iVar3;
          *(int *)((int)piVar10 + -0x38) = iVar8;
          bStack_3b = (byte)((uint)iVar8 >> 0x1f);
          piVar10 = (int *)((int)piVar10 + -0x68);
          uVar5 = 0xf4297f1a;
        }
        else if (uVar5 < 0x8a29f6d4) {
          if (uVar5 == 0x81fcaf89) {
            iVar3 = FUN_0c70266c(*unaff_r10,*unaff_r6);
            uVar5 = 0xae25ea64;
            if (iVar3 != 0) {
              uVar5 = 0x9401ea5c;
            }
          }
          else if (uVar5 == 0x890e3456) goto LAB_0c703ba8;
        }
        else if (uVar5 == 0x9083a260) {
          iVar3 = *(int *)(*unaff_r8 + -4);
          *unaff_r8 = *unaff_r8 + -4;
          bVar9 = iVar3 == 0;
          uVar5 = 0x74093a22;
        }
        else if (uVar5 == 0x9401ea5c) {
          iStack_64 = *(int *)*puStack_5c;
          *(undefined4 *)unaff_d8 = *(undefined4 *)*puStack_54;
          iStack_58 = *(int *)*unaff_r10;
          iStack_68 = *piStack_50;
          uVar5 = FUN_0c705ab0(iStack_58);
          piVar2 = piStack_4c;
          *puStack_48 = uVar5;
          iVar3 = iStack_68;
          *piVar2 = iStack_64 + iStack_68 * 4;
          *unaff_r8 = iStack_58 + iVar3 * 4;
LAB_0c703bfc:
          uVar5 = 0xa17b6cc;
        }
        goto LAB_0c703acc;
      }
      if (uVar5 == 0xae25ea64) {
LAB_0c703ce6:
        uVar7 = 0;
LAB_0c703ce8:
        *puStack_44 = uVar7;
        uVar5 = 0x99cf7acb;
        goto LAB_0c703acc;
      }
      if (uVar5 < 0xae25ea65) {
        if (uVar5 == 0x99cf7acb) {
          return *puStack_44;
        }
        if (uVar5 != 0x9adfec5a) goto LAB_0c703acc;
        uVar5 = 0x4385d1b1;
        bVar11 = ((bStack_39 ^ bStack_3a | bStack_39 & bStack_3a) & 1) == 0;
        uVar6 = 0x8a29f6d3;
      }
      else {
        if (uVar5 == 0xe35d45fc) goto LAB_0c703d2e;
        if (uVar5 != 0xf4297f1a) goto LAB_0c703acc;
        uVar5 = 0x81fcaf89;
        bVar11 = (bStack_3b & 1) == 0;
        uVar6 = 0x703c0b76;
      }
LAB_0c703c38:
      if (!bVar11) {
        uVar5 = uVar6;
      }
      goto LAB_0c703acc;
    }
    bVar9 = false;
    uVar5 = 0x9083a260;
    if (*unaff_r6 == 0) {
      uVar5 = 0x74093a22;
    }
  } while( true );
}


