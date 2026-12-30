// FUN_0c1abb9c @ 0xc1abb9c  (thumb)

void FUN_0c1abb9c(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  int unaff_r7;
  undefined4 *unaff_r10;
  int unaff_r11;
  bool bVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  
  uVar18 = uRam200be6c8;
  if (param_2 == 0x2c67305c) {
    if (*(char *)((int)unaff_r10 + 0xd) == '\x03') {
      if (iRam200a1ab4 != 0) {
        FUN_0c1a67c4();
        on_destroy_failure();
      }
      FUN_0c1a668c(unaff_r11 + 0x1f0);
      func_0x0c4349c0(0x200be6c8,0,0x38);
      uVar18 = create_worldclock_list();
    }
  }
  else if (param_2 == 0x2c6763f0) {
    if (iRam200a1ab4 == 2) {
      func_0x0c4349f0(unaff_r7 + 0xf8);
      cVar7 = *(char *)((int)unaff_r10 + 0x12);
      *(undefined4 *)(unaff_r7 + 0x28) = unaff_r10[0xb];
      *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)((int)unaff_r10 + 0x33);
      bVar1 = *(byte *)(unaff_r10 + 10);
      *(undefined4 *)(unaff_r7 + 0x20) = unaff_r10[0x10];
      *(uint *)(unaff_r7 + 0x18) = (uint)bVar1;
      uVar16 = unaff_r10[2];
      uVar15 = unaff_r10[3];
      fVar14 = (float)unaff_r10[7];
      uVar17 = unaff_r10[9];
      sVar6 = *(short *)((int)unaff_r10 + 0x16);
      uVar2 = *(undefined1 *)(unaff_r10 + 8);
      uVar3 = *(undefined1 *)(unaff_r10 + 0xc);
      uVar4 = *(undefined1 *)((int)unaff_r10 + 0x31);
      cVar5 = *(char *)((int)unaff_r10 + 0x32);
      FUN_0c06b0e8(6,0x2c6795fc,0x2c676d30);
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        uVar18 = create_worldclock_list();
        *(undefined8 *)(unaff_r11 + 0x2d8) = uVar18;
        if (cVar7 != 0) {
          *(float *)(unaff_r11 + 0x2e0) = (float)(longlong)(int)cVar7;
        }
        bVar12 = fVar14 != 0.0;
        if (bVar12) {
          *(undefined1 *)(unaff_r11 + 0x2e8) = uVar2;
        }
        *(short *)(unaff_r11 + 0x2f8) = sVar6 + *(short *)(unaff_r11 + 0x2f8);
        psVar10 = (short *)(unaff_r11 + 0x2ea);
        if (bVar12) {
          *(float *)(unaff_r11 + 0x2e4) = fVar14;
        }
        if (bVar12) {
          *(undefined4 *)(unaff_r11 + 0x2fc) = uVar17;
        }
        *(undefined2 *)(unaff_r11 + 0x2ea) = 0;
        psVar11 = psVar10;
        do {
          psVar11 = psVar11 + 1;
          *(short *)(unaff_r11 + 0x2ea) = *(short *)(unaff_r11 + 0x2ea) + *psVar11;
          FUN_0c06b0e8(6,0x2c67960c,0x2c676d30);
        } while ((short *)(unaff_r11 + 0x2f8) != psVar11);
        uVar8 = 0;
        do {
          psVar10 = psVar10 + 1;
          uVar8 = uVar8 + *psVar10;
        } while ((short *)(unaff_r11 + 0x2f8) != psVar10);
        if (uVar8 < 0xd2) {
          cVar7 = '\0';
        }
        else if (uVar8 < 0x1ea) {
          cVar7 = '\x01';
        }
        else {
          bVar12 = uVar8 < 0x3d4;
          if (bVar12) {
            uVar8 = 2;
          }
          cVar7 = (char)uVar8;
          if (!bVar12) {
            cVar7 = '\x03';
          }
        }
        *(char *)(unaff_r11 + 0x2fa) = cVar7 + '\x01';
        uVar17 = *(undefined4 *)(unaff_r7 + 0x28);
        *(undefined1 *)(unaff_r11 + 0x304) = uVar3;
        *(undefined4 *)(unaff_r11 + 0x300) = uVar17;
        *(undefined1 *)(unaff_r11 + 0x305) = uVar4;
        if ((cVar5 != '\0') && (*(short *)(unaff_r11 + 0x210) == 1)) {
          uVar2 = *(undefined1 *)(unaff_r11 + 0x315);
          *(char *)(unaff_r11 + 0x315) = cVar5;
          *(undefined1 *)(unaff_r11 + 0x314) = uVar2;
          *(char *)(unaff_r11 + 0x316) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
        }
        sVar6 = *(short *)(unaff_r7 + 300);
        *(undefined4 *)(unaff_r11 + 0x308) = *(undefined4 *)(unaff_r7 + 0x20);
        iVar9 = 0;
        do {
          if (sVar6 != 0) {
            *(undefined2 *)(unaff_r11 + 0x30c + iVar9 * 2) =
                 *(undefined2 *)(unaff_r7 + iVar9 * 2 + 300);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 4);
        *(undefined4 *)(unaff_r11 + 0x318) = uVar16;
        *(undefined4 *)(unaff_r11 + 0x31c) = uVar15;
        (**(code **)(*piRam200be704 + 4))();
      }
      else {
        uVar15 = *(undefined4 *)(unaff_r7 + 0x28);
        *(undefined1 *)(unaff_r11 + 0x304) = uVar3;
        *(undefined4 *)(unaff_r11 + 0x300) = uVar15;
        *(undefined1 *)(unaff_r11 + 0x305) = uVar4;
      }
      FUN_0c1a84f8();
      uVar18 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
    }
  }
  else if (param_2 == 0x2c6784b8) {
    uVar15 = *unaff_r10;
    uVar16 = unaff_r10[1];
    fVar14 = (float)unaff_r10[4];
    fVar13 = fVar14 - (float)*(uint *)(param_1 + 0x2b4);
    iVar9 = (uint)(0.0 < fVar13) * (int)fVar13;
    fVar13 = (float)unaff_r10[7];
    *(short *)(param_1 + 0x98) = *(short *)(param_1 + 0x98) + (short)iVar9;
    *(uint *)(param_1 + 0x2b4) = (uint)(0.0 < fVar14) * (int)fVar14;
    iRam200be6d0 = iRam200be6d0 + iVar9;
    FUN_0c486028(fVar14);
    FUN_0c06b0e8(7,0x2c67961f,0x2c676d30);
    if (iRam200a1ab4 == 0) {
      *(int *)(unaff_r11 + 0x214) = *(int *)(unaff_r11 + 0x214) + iVar9;
      *(int *)(unaff_r11 + 0x250) = *(int *)(unaff_r11 + 0x250) + iVar9;
      *(int *)(unaff_r11 + 0x278) = *(int *)(unaff_r11 + 0x278) + iVar9;
    }
    bVar12 = cRam200be441 == '\x01';
    *(char *)(unaff_r11 + 0xd) = cRam200be441;
    uVar18 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
    if (bVar12) {
      FUN_0c446d98((fVar13 * 1000.0) / 60.0,*(undefined4 *)(unaff_r11 + 0x2c),0,uVar15,uVar16);
      uVar18 = CONCAT44(uRam200be6c8._4_4_,(undefined4)uRam200be6c8);
    }
  }
  uRam200be6c8._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uRam200be6c8._0_4_ = (undefined4)uVar18;
  return;
}


