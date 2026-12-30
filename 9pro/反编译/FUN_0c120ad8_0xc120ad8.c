// FUN_0c120ad8 @ 0xc120ad8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c120ad8(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puStack_1bc;
  undefined2 uStack_1b8;
  ushort uStack_1b6;
  uint auStack_1b4 [3];
  undefined1 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined1 uStack_190;
  undefined1 auStack_18f [57];
  char acStack_156 [2];
  undefined4 uStack_154;
  undefined4 auStack_150 [75];
  
  FUN_0c110834(1);
  iVar7 = _FUN_0c120e10;
  switch(*param_1) {
  case 1:
    if (param_1[1] == 0) {
      piVar8 = (int *)0x0;
      uVar17 = 0;
      bVar14 = false;
    }
    else {
      iVar7 = func_0x0c434c78(param_1[1],0x2c651b27);
      bVar14 = iVar7 == 0;
      iVar7 = func_0x0c434888(param_1[1]);
      uVar17 = (uint)(iVar7 << 0xf) >> 0x10;
      uVar15 = FUN_0c071170(uVar17);
      piVar8 = (int *)FUN_0c2c8974(param_1[1],uVar15);
      FUN_0c070790(param_1[1]);
      param_1[1] = 0;
    }
    uVar16 = uVar17 + 0xc & 0xffff;
    piVar9 = (int *)FUN_0c071170(uVar16);
    func_0x0c4349c0(0x200bd498,0,0xff);
    uRam200bd598 = 0xff;
    iVar7 = FUN_0c110cc0(0x200a19d5,0xf,0x200bd498,0x800,0x200bd598,10000);
    if (((iVar7 == 0) && (*(char *)(uRam200bd598 + 0x200bd497) == '\0')) &&
       (*(char *)(uRam200bd598 + 0x200bd496) == -0x70)) {
      func_0x0c4349c0(0x200bd498,0,0xff);
      func_0x0c4349c0(piVar9,0,uVar16);
      func_0x0c4349f0(piVar9,0x200a19ee,4);
      *(char *)(piVar9 + 1) = (char)uVar17 + '\x06';
      *(char *)((int)piVar9 + 6) = (char)uVar17;
      *(undefined1 *)((int)piVar9 + 5) = 0x4f;
      func_0x0c4349f0((int)piVar9 + 7,piVar8,uVar17);
      func_0x0c4349f0(uVar17 + 7 + (int)piVar9,0x200a19f2,4);
      *(undefined1 *)((int)piVar9 + (uVar16 - 1)) = 0;
      if ((uVar16 == uVar17 + 0xc) &&
         (iVar7 = FUN_0c110cc0(piVar9,uVar16,0x200bd498,0x800,0x200bd598,10000), iVar7 == 0)) {
        if (!bVar14) {
          piVar5 = (int *)FUN_0c071170(0xc);
          piVar5[2] = 1;
          *(ushort *)(piVar5 + 1) = uRam200bd598;
          iVar7 = FUN_0c071170();
          *piVar5 = iVar7;
          func_0x0c4349f0(iVar7,0x200bd498,(short)piVar5[1]);
          break;
        }
        uVar17 = (uint)uRam200bd598;
        on_item_scroll_end(0x200bd498,uVar17);
        if (*(char *)(uVar17 + 0x200bd497) == '\0') {
          if (*(char *)(uVar17 + 0x200bd496) == -0x70) {
            if (cRam200bd49e == '\0') {
              FUN_0c06b0e8(4,0x2c651bff,0x2c6537cb);
              func_0x0c4349c0(0x200bd498,0,0xff);
              puVar13 = (undefined4 *)0x2c65364c;
              puVar12 = &uStack_154;
              do {
                uVar15 = *puVar13;
                uVar10 = puVar13[1];
                puVar13 = puVar13 + 2;
                *puVar12 = uVar15;
                puVar12[1] = uVar10;
                puVar12 = puVar12 + 2;
              } while (puVar13 != (undefined4 *)0x2c65365c);
              *puVar12 = uRam2c65365c;
              FUN_0c110cc0(&uStack_154,0x14,0x200bd498,0x800,0x200bd598,10000);
              on_item_scroll_end(0x200bd498,uRam200bd598);
              goto LAB_0c121160;
            }
            uVar15 = 0x2c651c2c;
          }
          else {
code_r0x0c121198:
            uVar15 = 0x2c651c7e;
          }
        }
        else {
          if ((*(char *)(uVar17 + 0x200bd497) != -0x78) || (*(char *)(uVar17 + 0x200bd496) != 'j'))
          goto code_r0x0c121198;
          uVar15 = 0x2c651c5b;
        }
        FUN_0c06b0e8(4,uVar15,0x2c6537cb);
      }
    }
    goto LAB_0c121160;
  case 2:
    piVar9 = (int *)FUN_0c071170(0x40);
    func_0x0c4349f0(piVar9,_FUN_0c121298,5);
    func_0x0c4349c0(0x200bd498,0,0xff);
    iVar7 = FUN_0c110cc0(piVar9,5,0x200bd498,0x800,0x200bd598,10000);
    if (iVar7 == 0) {
      func_0x0c4349c0(piVar9,0,5);
      if ((*(char *)(uRam200bd598 + 0x200bd497) == '\0') &&
         (*(char *)(uRam200bd598 + 0x200bd496) == -0x70)) {
        func_0x0c4349f0(piVar9,0x200a19e4,5);
        func_0x0c4349c0(0x200bd498,0,0xff);
        iVar7 = FUN_0c110cc0(piVar9,5,0x200bd498,0x800,0x200bd598,10000);
        if ((iVar7 == 0) &&
           ((*(char *)(uRam200bd598 + 0x200bd497) == '\0' &&
            (*(char *)(uRam200bd598 + 0x200bd496) == -0x70)))) {
          piVar5 = (int *)FUN_0c071170(0xc);
          piVar5[2] = 2;
          *(ushort *)(piVar5 + 1) = (ushort)bRam200bd49a;
          iVar7 = FUN_0c071170();
          *piVar5 = iVar7;
          func_0x0c4349f0(iVar7,0x200bd49b,(short)piVar5[1]);
          piVar8 = (int *)0x0;
          break;
        }
      }
    }
    goto LAB_0c121168;
  default:
    piVar5 = (int *)0x0;
    piVar9 = piVar5;
    piVar8 = piVar5;
    break;
  case 5:
    bVar14 = false;
    goto code_r0x0c120b08;
  case 6:
    bVar14 = true;
code_r0x0c120b08:
    uStack_154 = 0;
    func_0x0c4349c0(auStack_150,0,0x3c);
    uStack_194 = 0;
    func_0x0c4349c0(iVar7,0,0xff);
    uRam200bd598 = 0xff;
    iVar3 = FUN_0c110cc0(0x200a19d5,0xf,iVar7,0x800,0x200bd598,6000);
    if (((iVar3 == 0) && (1 < uRam200bd598)) &&
       (iVar3 = (uint)uRam200bd598 + iVar7,
       (ushort)((ushort)*(byte *)(iVar3 + -1) + (ushort)*(byte *)(iVar3 + -2) * 0x100) == -0x7000))
    {
      puStack_1bc = (undefined4 *)0x6;
      iVar3 = 0;
      do {
        func_0x0c4349c0(&uStack_154,0,0x40);
        bVar1 = *(byte *)(param_1 + 2);
        if ((bVar1 & 1) == 0) {
          if ((bVar1 & 8) != 0) {
            FUN_0c0669c8(&uStack_154,0x2c650420,0x40);
            iVar3 = iVar3 + 8;
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xf7 | (byte)((bVar1 & 1) << 3);
            goto code_r0x0c120b9e;
          }
          if ((bVar1 & 4) != 0) {
            FUN_0c0669c8(&uStack_154,0x2c650462,0x40);
            iVar3 = iVar3 + 4;
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfb;
            goto code_r0x0c120b9e;
          }
          if ((bVar1 & 2) != 0) {
            FUN_0c0669c8(&uStack_154,0x2c650483,0x40);
            iVar3 = iVar3 + 2;
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfd;
            goto code_r0x0c120b9e;
          }
          if ((bVar1 & 0x10) != 0) {
            FUN_0c0669c8(&uStack_154,0x2c651b27,0x40);
            iVar3 = iVar3 + 0x10;
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xef;
            goto code_r0x0c120b9e;
          }
          if ((int)((uint)bVar1 << 0x1a) < 0) {
            FUN_0c0669c8(&uStack_154,0x2c651b42,0x40);
            iVar3 = iVar3 + 0x20;
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xdf;
            goto code_r0x0c120b9e;
          }
        }
        else {
          FUN_0c0669c8(&uStack_154,0x2c650441,0x40);
          iVar3 = iVar3 + 1;
          *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
code_r0x0c120b9e:
          if (bVar14) {
            FUN_0c06b0e8(4,0x2c651b5f,0x2c6537ee);
            uVar15 = 0x200a19f6;
          }
          else {
            FUN_0c06b0e8(4,0x2c651b7a,0x2c6537ee);
            uVar15 = 0x200a19ea;
          }
          iVar4 = FUN_0c452e40(uVar15,&uStack_154,0,&uStack_194);
          if (iVar4 != 0) {
            FUN_0c110cc0(iVar4,uStack_194 & 0xffff,iVar7,0xff,0x200bd598,6000);
            FUN_0c070790(iVar4);
          }
        }
        puStack_1bc = (undefined4 *)((int)puStack_1bc + -1);
      } while (puStack_1bc != (undefined4 *)0x0);
      if (!bVar14) {
        iVar3 = 0;
      }
      FUN_0c417d64(0x2c651b97,iVar3);
      if (param_1[1] != 0) {
        FUN_0c070790();
        param_1[1] = 0;
      }
    }
    goto LAB_0c120c00;
  case 7:
    iVar7 = 0;
    auStack_1b4[1] = 0x4a400;
    uStack_194 = 0;
    func_0x0c4349c0(&uStack_190,0,0x3c);
    uStack_154 = 0;
    func_0x0c4349c0(auStack_150,0,0x128);
    uStack_1b6 = 300;
    auStack_1b4[2] = uRam2c651ca8;
    uStack_1a8 = uRam2c651cac;
    uStack_1a4 = uRam2c65363c;
    uStack_1a0 = uRam2c653640;
    uStack_19c = uRam2c653644;
    uStack_198 = uRam2c653648;
    auStack_1b4[0] = 0;
    puStack_1bc = &uStack_1a4;
    do {
      func_0x0c4349c0(&uStack_194,0,0x40);
      uVar15 = *puStack_1bc;
      iVar3 = func_0x0c434888(uVar15);
      uVar17 = (uint)(iVar3 << 0x17) >> 0x18;
      iVar4 = FUN_0c2c8974(uVar15,0);
      if (iVar4 == 0) {
        FUN_0c06b0e8(3,0x2c64fef1,0x2c6537ee,0x2c651baf);
      }
      else {
        func_0x0c4349f0(&uStack_194,auStack_1b4 + 1,4);
        uStack_190 = (undefined1)((uint)(iVar3 << 0x17) >> 0x18);
        func_0x0c4349f0(auStack_18f,iVar4,uVar17);
        FUN_0c110cc0(&uStack_194,uVar17 + 5,&uStack_154,0x800,&uStack_1b6,6000);
        uVar17 = (uint)uStack_1b6;
        on_item_scroll_end(&uStack_154);
        if (((uVar17 < 2) || (acStack_156[uVar17] != -0x70)) || (acStack_156[uVar17 + 1] != '\0')) {
          if (*(char *)((int)param_1 + 9) == '\0') {
            puVar11 = auStack_1b4;
          }
          else {
            puVar11 = (uint *)0x200bd0cf;
          }
          media_data_get_song_memory(0,uVar15,puVar11);
        }
        else {
          func_0x0c4349c0(&uStack_194,0,0x40);
          func_0x0c4349c0(&uStack_154,0,300);
          uStack_1b6 = 300;
          FUN_0c110cc0(auStack_1b4 + 2,5,&uStack_154,0x800,&uStack_1b6,6000);
          uVar17 = (uint)uStack_1b6;
          if (((uVar17 < 2) || (acStack_156[uVar17] != -0x70)) || (acStack_156[uVar17 + 1] != '\0'))
          {
            cVar2 = *(char *)((int)param_1 + 9);
            if (cVar2 == '\0') goto code_r0x0c120f74;
            puVar11 = (uint *)0x200bd0cf;
            cVar2 = '\0';
          }
          else {
            uStack_1b8 = 0x8fdf;
            for (iVar3 = 0; iVar3 < (int)(uVar17 - 2); iVar3 = iVar3 + 1) {
              iVar6 = FUN_0c06674e((int)auStack_150 + iVar3 + -4,&uStack_1b8,2);
              if (iVar6 == 0) {
                cVar2 = *(char *)((int)auStack_150 + iVar3 + -2);
                goto code_r0x0c120f34;
              }
            }
            cVar2 = '\0';
code_r0x0c120f34:
            if (*(char *)((int)param_1 + 9) == '\0') {
code_r0x0c120f74:
              puVar11 = auStack_1b4;
            }
            else {
              puVar11 = (uint *)0x200bd0cf;
            }
          }
          media_data_get_song_memory(cVar2,uVar15,puVar11);
          FUN_0c110cc0(_FUN_0c121298,5,&uStack_154,0x800,&uStack_1b6,6000);
        }
        FUN_0c070790(iVar4);
      }
      iVar7 = iVar7 + 1;
      puStack_1bc = puStack_1bc + 1;
    } while (iVar7 != 4);
    uVar17 = auStack_1b4[0] >> 0x18;
    uVar18 = auStack_1b4[0] >> 0x10 & 0xff;
    uVar16 = auStack_1b4[0] & 0xff;
    uVar19 = auStack_1b4[0] >> 8 & 0xff;
    FUN_0c06b0e8(4,0x2c651bb8,0x2c6537ee,bRam200bd0d0,uVar19,bRam200bd0cf,uVar16,bRam200bd0d1,uVar18
                 ,bRam200bd0d2,uVar17);
    if (*(char *)((int)param_1 + 9) != '\0') goto LAB_0c120c00;
    if ((((uVar19 == bRam200bd0d0) || (bRam200bd0d0 == 0)) &&
        (((uVar18 == bRam200bd0d1 || (bRam200bd0d1 == 0)) &&
         ((uVar16 == bRam200bd0cf || (bRam200bd0cf == 0)))))) &&
       ((uVar17 == bRam200bd0d2 || (bRam200bd0d2 == 0)))) goto LAB_0c120c00;
    piVar5 = (int *)FUN_0c071170(0xc);
    piVar9 = piVar5;
    piVar8 = piVar5;
    if (piVar5 != (int *)0x0) {
      iVar7 = *param_1;
      *piVar5 = 0;
      piVar5[2] = iVar7;
      *(undefined2 *)(piVar5 + 1) = 0;
      piVar9 = (int *)0x0;
      piVar8 = (int *)0x0;
    }
  }
  iVar7 = FUN_0c11f9fc(0x200bd17c,0xd,piVar5);
  if (iVar7 < 0) {
    if (*piVar5 != 0) {
      FUN_0c070790();
      *piVar5 = 0;
    }
    FUN_0c070790(piVar5);
  }
LAB_0c121160:
  if (piVar8 != (int *)0x0) {
    FUN_0c070790(piVar8);
  }
LAB_0c121168:
  if (piVar9 != (int *)0x0) {
    FUN_0c070790(piVar9);
  }
LAB_0c120c00:
  FUN_0c110cc0(0x200a19fa,5,_FUN_0c120e10,0x800,0x200bd598,10000);
  func_0x0c4349c0(_FUN_0c120e10,0,0xff);
  if ((*param_1 != 7) || (*(char *)((int)param_1 + 9) == '\0')) {
    FUN_0c110834(0);
  }
  return;
}


