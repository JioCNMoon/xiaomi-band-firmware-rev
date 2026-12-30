// FUN_0c29851c @ 0xc29851c  (thumb)

void FUN_0c29851c(void)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar7;
  undefined4 uVar8;
  int unaff_r7;
  int iVar9;
  int unaff_r10;
  
  FUN_0c06b0e8();
  *(undefined1 *)(unaff_r7 + 0x40) = 3;
  *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
  bg_img_opa(0x20001,unaff_r7 + 0x40,1);
  FUN_0c06b0e8(6,0x2c6c8b28,0x2c6c583e,0x2c6c9d4e);
  *(undefined4 *)(unaff_r7 + 0x20) = 1;
  if ((unaff_r5 != 0) && (*(char *)(unaff_r7 + 0x40) != '\x03')) {
    *(undefined1 *)(unaff_r7 + 0x40) = 8;
    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
    bg_img_opa(0x20001,unaff_r7 + 0x40,1);
    FUN_0c06b0e8(6,0x2c6c8b65,0x2c6c583e,0x2c6c9d4e);
  }
  if ((*(short *)(unaff_r4 + 0x44) != 0) || ((unaff_r4[0x4c] != '\0' && (unaff_r4[0x4d] != '\0'))))
  {
    FUN_0c3d6984(*(undefined4 *)(unaff_r4 + 0x10));
    *(undefined1 *)(unaff_r7 + 0x40) = 4;
    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
    bg_img_opa(0x20001,unaff_r7 + 0x40,1);
  }
  if (((*(short *)(unaff_r4 + 0x34) == 0) && (*(short *)(unaff_r4 + 0x5c) == 0)) || (unaff_r10 == 0)
     ) {
    FUN_0c4297e4();
    FUN_0c3ce76c(0x2c6c8b8c,0xd);
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc0);
  uVar2 = *(ushort *)(unaff_r4 + 0x4e);
  *(uint *)(unaff_r7 + 0x1c) = (uint)uVar2;
  if (uVar2 == 0) {
LAB_0c298878:
    if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c297fc0;
  }
  else {
    iVar9 = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    do {
      iVar5 = *(int *)(unaff_r7 + 0x24) * 0xc;
      iVar4 = *(int *)(unaff_r4 + 0x50);
      iVar3 = FUN_0c065b16(*(undefined4 *)(iVar4 + iVar5));
      iVar4 = FUN_0c065b16(*(undefined4 *)(iVar4 + iVar5 + 4));
      if (((*(char *)(iVar7 + 0x48) == '\0') || (*(int *)(iVar7 + 0x58) != iVar3)) ||
         (*(int *)(iVar7 + 0x5c) == iVar4)) {
        if (((*(char *)(iVar7 + 0x30) != '\0') && (*(int *)(iVar7 + 0x40) == iVar3)) &&
           (iVar3 != iVar4)) {
          *(int *)(iVar7 + 0x44) = iVar4;
          iVar3 = iVar7 + 0x34;
LAB_0c2987b4:
          func_0x0c4349f0(unaff_r7 + 0x5c,iVar3,0x14);
          *(undefined1 *)(unaff_r7 + 0x40) = 5;
          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
          bg_img_opa(0x20001,unaff_r7 + 0x40,1);
          goto LAB_0c298662;
        }
        if (*(int *)(iVar7 + 0x60) != 0) {
          iVar5 = 0;
          do {
            iVar6 = *(int *)(iVar7 + 100) + iVar5 * 0x14;
            if ((*(int *)(iVar6 + 0xc) == iVar3) && (*(int *)(iVar6 + 0x10) != iVar4)) {
              *(int *)(iVar6 + 0x10) = iVar4;
              func_0x0c4349f0(unaff_r7 + 0x5c,iVar5 * 0x14 + *(int *)(iVar7 + 100),0x14);
              *(undefined1 *)(unaff_r7 + 0x40) = 5;
              *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
              bg_img_opa(0x20001,unaff_r7 + 0x40,1);
              iVar9 = iVar9 + 1;
              FUN_0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
              break;
            }
            iVar5 = iVar5 + 1;
          } while (*(int *)(iVar7 + 0x60) != iVar5);
        }
        if (*(int *)(iVar7 + 0x68) != 0) {
          iVar5 = 0;
          do {
            iVar6 = *(int *)(iVar7 + 0x6c) + iVar5 * 0x14;
            if ((*(int *)(iVar6 + 0xc) == iVar3) && (*(int *)(iVar6 + 0x10) != iVar4)) {
              *(int *)(iVar6 + 0x10) = iVar4;
              iVar3 = iVar5 * 0x14 + *(int *)(iVar7 + 0x6c);
              goto LAB_0c2987b4;
            }
            iVar5 = iVar5 + 1;
          } while (*(int *)(iVar7 + 0x68) != iVar5);
        }
      }
      else {
        *(int *)(iVar7 + 0x5c) = iVar4;
        *(int *)(unaff_r7 + 0x18) = *(int *)(iVar7 + 0x58);
        func_0x0c4349f0(unaff_r7 + 0x5c,iVar7 + 0x4c,0x14);
        *(undefined1 *)(unaff_r7 + 0x40) = 5;
        *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
        bg_img_opa(0x20001,unaff_r7 + 0x40,1);
LAB_0c298662:
        iVar9 = iVar9 + 1;
        FUN_0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
      }
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
    } while (*(int *)(unaff_r7 + 0x24) < *(int *)(unaff_r7 + 0x1c));
    if (iVar9 == 0) goto LAB_0c298878;
    FUN_0c468ab4(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xc0))
    ;
  }
  *(undefined1 *)(unaff_r7 + 0x40) = 9;
  bg_img_opa(0x20001,unaff_r7 + 0x40,1);
  *(undefined1 *)(unaff_r7 + 0x40) = 2;
  bg_img_opa(0x20001,unaff_r7 + 0x40,1);
LAB_0c297fc0:
  uVar8 = *(undefined4 *)(unaff_r4 + 0x10);
  *(char *)(unaff_r7 + 0x4c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x4d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x48) = uVar8;
  *(char *)(unaff_r7 + 0x4e) = (char)*(undefined4 *)(unaff_r7 + 0x30);
  *(undefined1 *)(unaff_r7 + 0x1e8) = *unaff_r4;
  uVar1 = unaff_r4[1];
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined1 *)(unaff_r7 + 0x1e9) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x1ea) = 6;
  *(undefined2 *)(unaff_r7 + 0x70) = 0xd;
  *(char *)(unaff_r7 + 0x7c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x7d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(char *)(unaff_r7 + 0x7e) = (char)*(undefined4 *)(unaff_r7 + 0x30);
  func_0x0c4349f0(unaff_r7 + 0x1f0,unaff_r7 + 0x70,0x78);
  FUN_0c44f53e(unaff_r7 + 0x1e8);
  return;
}


