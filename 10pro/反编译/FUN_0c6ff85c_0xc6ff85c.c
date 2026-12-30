// FUN_0c6ff85c @ 0xc6ff85c  (thumb)

undefined4 FUN_0c6ff85c(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 *puVar9;
  uint unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  uint in_r12;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint in_lr;
  
code_r0x0c6ff85c:
  if (param_1 != param_4) goto LAB_0c6ff6c6;
  *(bool *)(unaff_r7 + 0xb) = *unaff_r4 == *unaff_r11;
  param_1 = 0xbb5e28a9;
LAB_0c6ff6b8:
  param_2 = 0xc3101e83;
  in_r12 = 0xbb5e28a9;
  in_lr = 0x7dcfed8c;
  unaff_r9 = 0x3921e7db;
LAB_0c6ff6c6:
  if (param_1 != 0x74697673) {
    if (param_1 < 0x74697674) {
      if (param_1 == unaff_r9) goto LAB_0c6ff9f8;
      if (param_1 <= unaff_r9) {
        if (param_1 == 0x1fd80be2) {
          iVar2 = FUN_0c700818(*(undefined4 *)unaff_r7[9]);
          param_1 = 0xa1f8e5b4;
          uVar8 = 0x2f8811f8;
          *unaff_r5 = iVar2;
        }
        else {
          if (0x1fd80be2 < param_1) {
            if (param_1 == 0x2110cd20) {
              return *(undefined4 *)unaff_r7[4];
            }
            if (param_1 == 0x2f8811f8) goto LAB_0c6ff718;
            goto LAB_0c6ff6c6;
          }
          if (param_1 != 0x182f537a) {
            if (param_1 == 0x1e417f14) {
              iVar2 = FUN_0c70276c(*unaff_r4,*unaff_r5);
              param_1 = 0x74697673;
              if (iVar2 != 0) {
                param_1 = 0x91aa063c;
              }
              goto LAB_0c6ff6b8;
            }
            if (param_1 == 0xd49f415) {
              FUN_0c7006c0(*(undefined4 *)unaff_r7[9]);
              uVar7 = *(undefined4 *)unaff_r7[7];
              goto LAB_0c6ff912;
            }
            goto LAB_0c6ff6c6;
          }
          iVar2 = FUN_0c70266c(*unaff_r5,*(undefined4 *)unaff_r7[6]);
          param_1 = 0x3921e7db;
          uVar8 = 0xd3acbb17;
        }
        if (iVar2 != 0) {
          param_1 = uVar8;
        }
        goto LAB_0c6ff6b8;
      }
      if (param_1 == 0x5ee0e09f) {
        bVar1 = *(byte *)((int)unaff_r7 + 0x2d);
        param_1 = 0x4862c69d;
        uVar8 = 0xe24d4fcb;
LAB_0c6ff8f2:
        if ((bVar1 & 1) != 0) {
          param_1 = uVar8;
        }
        goto LAB_0c6ff6b8;
      }
      if (param_1 < 0x5ee0e0a0) {
        if (param_1 == 0x4862c69d) {
          param_1 = 0x883186b2;
          if (*unaff_r8 == 0) {
            param_1 = 0xe24d4fcb;
          }
          goto LAB_0c6ff6b8;
        }
        if (param_1 == 0x5a278583) {
          unaff_r4 = (int *)((int)register0x00000054 + -8);
          piVar11 = (int *)((int)register0x00000054 + -0x18);
          unaff_r11 = (int *)((int)register0x00000054 + -0x18);
          unaff_r7[4] = register0x00000054;
          unaff_r7[5] = (int *)((int)register0x00000054 + -0x10);
          unaff_r7[9] = (int *)((int)register0x00000054 + -0x20);
          unaff_r7[7] = (int *)((int)register0x00000054 + -0x28);
          piVar12 = (int *)((int)register0x00000054 + -0x40);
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
          *piVar11 = unaff_r6;
          *piVar4 = iVar2;
          *piVar12 = *(undefined4 *)(unaff_r6 + 4);
          *(bool *)((int)unaff_r7 + 0x2d) = iVar2 == 0;
          param_1 = 0x5ee0e09f;
          goto LAB_0c6ff6b8;
        }
        if (param_1 == 0x41c5c59f) {
          param_1 = 0x6af5b609;
          if (((*(byte *)((int)unaff_r7 + 0x2f) ^ *(byte *)((int)unaff_r7 + 0x2e) |
               *(byte *)((int)unaff_r7 + 0x2f) & *(byte *)((int)unaff_r7 + 0x2e)) & 1) != 0) {
            param_1 = 0x5a278583;
          }
          goto LAB_0c6ff6b8;
        }
        goto LAB_0c6ff6c6;
      }
      if (param_1 == 0x6804d6f1) {
LAB_0c6ff706:
        param_1 = 0xf43e3054;
        goto LAB_0c6ff6b8;
      }
      if (param_1 == 0x6af5b609) goto code_r0x0c6ff76e;
      goto LAB_0c6ff6c6;
    }
    if (param_1 == 0xbf6edcfb) {
LAB_0c6ff7cc:
      param_1 = 0xc3101e83;
      goto LAB_0c6ff6b8;
    }
    if (0xbf6edcfb < param_1) {
      if (param_1 == 0xe24d4fcb) {
        FUN_0c702ab0(*unaff_r4,0);
        uVar7 = 1;
LAB_0c6ff912:
        *(undefined4 *)unaff_r7[4] = uVar7;
        param_1 = 0x2110cd20;
        goto LAB_0c6ff6b8;
      }
      if (0xe24d4fcb < param_1) {
        if (param_1 == 0xe8b995fe) {
LAB_0c6ff718:
          param_1 = 0x182f537a;
          goto LAB_0c6ff6b8;
        }
        param_4 = 0xf43e3054;
        goto code_r0x0c6ff85c;
      }
      if (param_1 == param_2) {
        *unaff_r5 = *unaff_r4;
        param_1 = 0xe8b995fe;
        goto LAB_0c6ff6b8;
      }
      if (param_1 == 0xd3acbb17) {
        puVar9 = (undefined4 *)*unaff_r5;
        puVar6 = (undefined4 *)unaff_r7[8];
        puVar9[1] = *(undefined4 *)unaff_r7[6];
        unaff_r7[3] = *(undefined4 *)unaff_r7[5];
        puVar3 = (undefined4 *)unaff_r7[3];
        unaff_r7[2] = *unaff_r11;
        *(int *)register0x00000054 = *unaff_r8;
        FUN_0c6ff430(*puVar9,*puVar3,*puVar6,*(undefined4 *)unaff_r7[2]);
        puVar9[3] = *(uint *)(unaff_r7[3] + 0xc) ^ *(uint *)(unaff_r7[2] + 0xc);
        param_1 = 0x1e417f14;
        if (puVar9 == (undefined4 *)*unaff_r4) {
          param_1 = 0x91aa063c;
        }
        goto LAB_0c6ff6b8;
      }
      goto LAB_0c6ff6c6;
    }
    if (param_1 != 0x91aa063c) {
      if (param_1 < 0x91aa063d) {
        if (param_1 == 0x7e6e0b6a) goto LAB_0c6ff706;
        if (param_1 == 0x883186b2) {
          *(int *)unaff_r7[6] = *(int *)unaff_r7[8] + *unaff_r8;
          FUN_0c7005f4(*(undefined4 *)unaff_r7[9]);
          param_1 = 0x1fd80be2;
          if (*unaff_r4 != *(int *)unaff_r7[5]) {
            param_1 = 0x6804d6f1;
          }
          goto LAB_0c6ff6b8;
        }
        if (param_1 == in_lr) {
          *unaff_r5 = *unaff_r4;
          goto LAB_0c6ff7cc;
        }
      }
      else {
        if (param_1 == 0xa1f8e5b4) goto LAB_0c6ff9f8;
        if (param_1 == in_r12) {
          bVar1 = *(byte *)(unaff_r7 + 0xb);
          param_1 = 0xbf6edcfb;
          uVar8 = 0x1fd80be2;
          goto LAB_0c6ff8f2;
        }
      }
      goto LAB_0c6ff6c6;
    }
    *(undefined4 *)unaff_r7[7] = 1;
  }
LAB_0c6ff9f8:
  param_1 = 0xd49f415;
  goto LAB_0c6ff6b8;
code_r0x0c6ff76e:
  *(int *)register0x00000054 = unaff_r10;
  uVar7 = unaff_r7[1];
  *(int *)((int)register0x00000054 + -8) = unaff_r6;
  uVar5 = *unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar7;
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar5;
  piVar10 = (int *)((int)register0x00000054 + -0x30);
  *(undefined4 *)((int)register0x00000054 + -0x10) = *(undefined4 *)(unaff_r10 + 4);
  uVar7 = *(undefined4 *)(unaff_r6 + 4);
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  *piVar10 = uVar7;
  param_1 = 0x5a278583;
  goto LAB_0c6ff6b8;
}


