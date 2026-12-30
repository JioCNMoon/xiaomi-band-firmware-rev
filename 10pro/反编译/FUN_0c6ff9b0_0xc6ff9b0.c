// FUN_0c6ff9b0 @ 0xc6ff9b0  (thumb)

undefined4 FUN_0c6ff9b0(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 *puVar10;
  int unaff_r10;
  int *unaff_r11;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  
code_r0x0c6ff9b0:
  iVar2 = FUN_0c700818(param_1);
  uVar7 = 0xa1f8e5b4;
  uVar9 = 0x2f8811f8;
  *unaff_r5 = iVar2;
LAB_0c6ff9ba:
  if (iVar2 != 0) {
    uVar7 = uVar9;
  }
LAB_0c6ff6c6:
  if (uVar7 != 0x74697673) {
    if (uVar7 < 0x74697674) {
      if (uVar7 == 0x3921e7db) goto LAB_0c6ff9f8;
      if (0x3921e7db < uVar7) {
        if (uVar7 == 0x5ee0e09f) {
          bVar1 = *(byte *)((int)unaff_r7 + 0x2d);
          uVar7 = 0x4862c69d;
          uVar9 = 0xe24d4fcb;
LAB_0c6ff8f2:
          if ((bVar1 & 1) != 0) {
            uVar7 = uVar9;
          }
        }
        else if (uVar7 < 0x5ee0e0a0) {
          if (uVar7 == 0x4862c69d) {
            uVar7 = 0x883186b2;
            if (*unaff_r8 == 0) {
              uVar7 = 0xe24d4fcb;
            }
          }
          else if (uVar7 == 0x5a278583) {
            unaff_r4 = (int *)((int)register0x00000054 + -8);
            piVar12 = (int *)((int)register0x00000054 + -0x18);
            unaff_r11 = (int *)((int)register0x00000054 + -0x18);
            unaff_r7[4] = register0x00000054;
            unaff_r7[5] = (int *)((int)register0x00000054 + -0x10);
            unaff_r7[9] = (int *)((int)register0x00000054 + -0x20);
            unaff_r7[7] = (int *)((int)register0x00000054 + -0x28);
            piVar13 = (int *)((int)register0x00000054 + -0x40);
            unaff_r8 = (int *)((int)register0x00000054 + -0x40);
            unaff_r7[6] = (int *)((int)register0x00000054 + -0x30);
            unaff_r7[8] = (int *)((int)register0x00000054 + -0x38);
            unaff_r5 = (int *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7[1];
            *(int *)unaff_r7[5] = unaff_r10;
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
            *(undefined4 *)unaff_r7[9] = *unaff_r7;
            *(undefined4 *)unaff_r7[7] = 0;
            iVar2 = *(int *)(unaff_r10 + 4);
            piVar4 = (int *)unaff_r7[8];
            *piVar12 = unaff_r6;
            *piVar4 = iVar2;
            *piVar13 = *(undefined4 *)(unaff_r6 + 4);
            *(bool *)((int)unaff_r7 + 0x2d) = iVar2 == 0;
            uVar7 = 0x5ee0e09f;
          }
          else if ((uVar7 == 0x41c5c59f) &&
                  (uVar7 = 0x6af5b609,
                  ((*(byte *)((int)unaff_r7 + 0x2f) ^ *(byte *)((int)unaff_r7 + 0x2e) |
                   *(byte *)((int)unaff_r7 + 0x2f) & *(byte *)((int)unaff_r7 + 0x2e)) & 1) != 0)) {
            uVar7 = 0x5a278583;
          }
        }
        else if (uVar7 == 0x6804d6f1) {
LAB_0c6ff706:
          uVar7 = 0xf43e3054;
        }
        else if (uVar7 == 0x6af5b609) {
          *(int *)register0x00000054 = unaff_r10;
          uVar8 = unaff_r7[1];
          *(int *)((int)register0x00000054 + -8) = unaff_r6;
          uVar5 = *unaff_r7;
          *(undefined4 *)((int)register0x00000054 + -0x18) = uVar8;
          *(undefined4 *)((int)register0x00000054 + -0x20) = uVar5;
          piVar11 = (int *)((int)register0x00000054 + -0x30);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *(undefined4 *)(unaff_r10 + 4);
          uVar8 = *(undefined4 *)(unaff_r6 + 4);
          *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
          *piVar11 = uVar8;
          uVar7 = 0x5a278583;
        }
        goto LAB_0c6ff6c6;
      }
      if (uVar7 == 0x1fd80be2) {
        param_1 = *(undefined4 *)unaff_r7[9];
        goto code_r0x0c6ff9b0;
      }
      if (0x1fd80be2 < uVar7) goto LAB_0c6ff70a;
      if (uVar7 != 0x182f537a) {
        if (uVar7 == 0x1e417f14) {
          iVar2 = FUN_0c70276c(*unaff_r4,*unaff_r5);
          uVar7 = 0x74697673;
          if (iVar2 != 0) {
            uVar7 = 0x91aa063c;
          }
        }
        else if (uVar7 == 0xd49f415) {
          FUN_0c7006c0(*(undefined4 *)unaff_r7[9]);
          uVar8 = *(undefined4 *)unaff_r7[7];
          goto LAB_0c6ff912;
        }
        goto LAB_0c6ff6c6;
      }
      iVar2 = FUN_0c70266c(*unaff_r5,*(undefined4 *)unaff_r7[6]);
      uVar7 = 0x3921e7db;
      uVar9 = 0xd3acbb17;
      goto LAB_0c6ff9ba;
    }
    if (uVar7 == 0xbf6edcfb) {
LAB_0c6ff7cc:
      uVar7 = 0xc3101e83;
      goto LAB_0c6ff6c6;
    }
    if (0xbf6edcfb < uVar7) {
      if (uVar7 == 0xe24d4fcb) {
        FUN_0c702ab0(*unaff_r4,0);
        uVar8 = 1;
LAB_0c6ff912:
        *(undefined4 *)unaff_r7[4] = uVar8;
        uVar7 = 0x2110cd20;
      }
      else if (uVar7 < 0xe24d4fcc) {
        if (uVar7 == 0xc3101e83) {
          *unaff_r5 = *unaff_r4;
          uVar7 = 0xe8b995fe;
        }
        else if (uVar7 == 0xd3acbb17) {
          puVar10 = (undefined4 *)*unaff_r5;
          puVar6 = (undefined4 *)unaff_r7[8];
          puVar10[1] = *(undefined4 *)unaff_r7[6];
          unaff_r7[3] = *(undefined4 *)unaff_r7[5];
          puVar3 = (undefined4 *)unaff_r7[3];
          unaff_r7[2] = *unaff_r11;
          *(int *)register0x00000054 = *unaff_r8;
          FUN_0c6ff430(*puVar10,*puVar3,*puVar6,*(undefined4 *)unaff_r7[2]);
          puVar10[3] = *(uint *)(unaff_r7[3] + 0xc) ^ *(uint *)(unaff_r7[2] + 0xc);
          uVar7 = 0x1e417f14;
          if (puVar10 == (undefined4 *)*unaff_r4) {
            uVar7 = 0x91aa063c;
          }
        }
      }
      else {
        if (uVar7 == 0xe8b995fe) goto LAB_0c6ff718;
        if (uVar7 == 0xf43e3054) {
          *(bool *)(unaff_r7 + 0xb) = *unaff_r4 == *unaff_r11;
          uVar7 = 0xbb5e28a9;
        }
      }
      goto LAB_0c6ff6c6;
    }
    if (uVar7 != 0x91aa063c) {
      if (uVar7 < 0x91aa063d) {
        if (uVar7 == 0x7e6e0b6a) goto LAB_0c6ff706;
        if (uVar7 == 0x883186b2) {
          *(int *)unaff_r7[6] = *(int *)unaff_r7[8] + *unaff_r8;
          FUN_0c7005f4(*(undefined4 *)unaff_r7[9]);
          uVar7 = 0x1fd80be2;
          if (*unaff_r4 != *(int *)unaff_r7[5]) {
            uVar7 = 0x6804d6f1;
          }
        }
        else if (uVar7 == 0x7dcfed8c) {
          *unaff_r5 = *unaff_r4;
          goto LAB_0c6ff7cc;
        }
      }
      else {
        if (uVar7 == 0xa1f8e5b4) goto LAB_0c6ff9f8;
        if (uVar7 == 0xbb5e28a9) {
          bVar1 = *(byte *)(unaff_r7 + 0xb);
          uVar7 = 0xbf6edcfb;
          uVar9 = 0x1fd80be2;
          goto LAB_0c6ff8f2;
        }
      }
      goto LAB_0c6ff6c6;
    }
    *(undefined4 *)unaff_r7[7] = 1;
  }
LAB_0c6ff9f8:
  uVar7 = 0xd49f415;
  goto LAB_0c6ff6c6;
LAB_0c6ff70a:
  if (uVar7 == 0x2110cd20) {
    return *(undefined4 *)unaff_r7[4];
  }
  if (uVar7 == 0x2f8811f8) {
LAB_0c6ff718:
    uVar7 = 0x182f537a;
  }
  goto LAB_0c6ff6c6;
}


