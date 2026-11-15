//  @ 0xc149f58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c149f58(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  byte bVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int *unaff_r5;
  int unaff_r6;
  uint *puVar18;
  char *pcVar19;
  int *piVar20;
  undefined4 uVar21;
  int *unaff_r11;
  undefined1 *puVar22;
  uint *puVar23;
  bool bVar24;
  
  puVar3 = (undefined1 *)register0x00000054;
  do {
    puVar22 = puVar3;
    iVar9 = (int)param_4 >> 0xe;
    pcVar17 = (char *)(param_4 >> 0x10);
    puVar23 = (uint *)(puVar22 + 0x130);
    if ((char *)0x64 < pcVar17) goto LAB_0c149f14;
    puVar23 = (uint *)(puVar22 + 0x244);
    if ((char *)0x64 < pcVar17) goto LAB_0c149fec;
    puVar23 = (uint *)(puVar22 + 0x53c);
    puVar3 = puVar22 + 0x53c;
  } while (pcVar17 < (char *)0x66);
LAB_0c149f98:
  func_0x0c475238(param_1);
LAB_0c149f9e:
  if (*(int *)(pcVar17 + 0x244) != 0) {
    puVar23[2] = *(int *)(pcVar17 + 0x244);
    puVar23[1] = 0x27fb;
    *puVar23 = 0x2c65b083;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(pcVar17 + 0x248) != 0) {
    puVar23[2] = *(int *)(pcVar17 + 0x248);
    puVar23[1] = 0x27fc;
    *puVar23 = 0x2c65b09e;
    quickapp_context_free(unaff_r6,1);
  }
  puVar23[2] = *(undefined4 *)(pcVar17 + 0x260);
  puVar23[1] = 0x2796;
  param_4 = 0x2c65b0b3;
  iVar9 = 1;
LAB_0c149fec:
  *puVar23 = param_4;
  quickapp_context_free(unaff_r6,iVar9);
  puVar23[2] = (uint)(byte)pcVar17[0x275];
  puVar23[1] = 0x88;
  *puVar23 = 0x2c65b0c7;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = (uint)(byte)pcVar17[0x1bd];
  puVar23[1] = 0x89;
  *puVar23 = 0x2c65b0e5;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = *(uint *)(pcVar17 + 0x268);
  puVar23[1] = 0x8a;
  *puVar23 = 0x2c65b0fe;
  quickapp_context_free(unaff_r6,0);
  if (*(uint *)(pcVar17 + 0x90) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x90);
    puVar23[1] = 0x8b;
    *puVar23 = 0x2c65b115;
    quickapp_context_free(unaff_r6,0);
    puVar23[2] = *(uint *)(pcVar17 + 0x94);
    puVar23[1] = 0x8c;
    *puVar23 = 0x2c65b127;
    quickapp_context_free(unaff_r6,1);
  }
  puVar23[2] = *(uint *)(pcVar17 + 0x264);
  puVar23[1] = 0x27a3;
  *puVar23 = 0x2c65b13e;
  quickapp_context_free(unaff_r6,1);
  if (pcVar17[0x276] != '\0') {
    puVar23[1] = 0x96;
    puVar23[2] = 0;
    *puVar23 = 0x2c65b15e;
    quickapp_context_free(unaff_r6);
  }
  if (pcVar17[0x277] != '\0') {
    puVar23[1] = 0x9e;
    puVar23[2] = 0;
    *puVar23 = 0x2c65b17a;
    quickapp_context_free(unaff_r6,0);
    puVar23[1] = 0x9d;
    *puVar23 = 0x2c65b198;
    puVar23[2] = 0;
    quickapp_context_free(unaff_r6,0);
  }
  if (pcVar17[0x27b] == '\0') {
    *puVar23 = 0x2c65b1b7;
    puVar23[1] = 0xd5;
    puVar23[2] = 1;
    *(undefined4 *)(puVar22 + 0x3c4) = 0;
    quickapp_context_free(unaff_r6);
    uVar10 = *(undefined4 *)(puVar22 + 0x3c4);
    if (*(uint *)(pcVar17 + 0x27c) == 0) goto LAB_0c14a142;
    puVar23[2] = *(uint *)(pcVar17 + 0x27c);
    puVar23[1] = 0xd6;
    *puVar23 = 0x2c65b1cd;
    quickapp_context_free(unaff_r6,uVar10);
    puVar23[2] = *(uint *)(pcVar17 + 0x27c);
    puVar23[1] = 0xd7;
    uVar10 = *(undefined4 *)(puVar22 + 0x3c4);
    *puVar23 = 0x2c65b1e2;
  }
  else {
    uVar10 = 0;
    *puVar23 = 0x2c65b1b7;
    puVar23[1] = 0xd5;
    puVar23[2] = 0;
  }
  quickapp_context_free(unaff_r6,uVar10);
LAB_0c14a142:
  if (*(uint *)(pcVar17 + 0x270) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x270);
    puVar23[1] = 0xb2;
    *puVar23 = 0x2c65b1f8;
    quickapp_context_free(unaff_r6,0);
  }
  if (*(uint *)(pcVar17 + 0xe8) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xe8);
    puVar23[1] = 0x27ca;
    *puVar23 = 0x2c65b20d;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(pcVar17 + 0xec) != 0) {
    *puVar23 = *(int *)(pcVar17 + 0xec);
    on_resume(unaff_r6);
  }
  puVar23[2] = (uint)(byte)pcVar17[0xf4];
  puVar23[1] = 0x122;
  *puVar23 = 0x2c65b231;
  quickapp_context_free(unaff_r6,0);
  if (pcVar17[0x28] != '\0') {
    puVar23[1] = 0xbc;
    puVar23[2] = 1;
    *puVar23 = 0x2c65b24f;
    quickapp_context_free(unaff_r6,0);
  }
  if (*(uint *)(pcVar17 + 0x1e4) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x1e4);
    puVar23[1] = 0x9f;
    *puVar23 = 0x2c65b264;
    quickapp_context_free(unaff_r6,0);
  }
  if (pcVar17[0x30] != '\0') {
    puVar23[2] = *(uint *)(pcVar17 + 0x2c);
    puVar23[1] = 0x284e;
    *puVar23 = 0x2c65b27b;
    quickapp_context_free(unaff_r6,1);
  }
  if (pcVar17[0x38] != '\0') {
    puVar23[2] = *(uint *)(pcVar17 + 0x34);
    puVar23[1] = 0x284f;
    *puVar23 = 0x2c65b291;
    quickapp_context_free(unaff_r6,1);
  }
  bVar13 = pcVar17[0x280];
  if (bVar13 != 0) {
    bVar13 = (byte)((uint)(*(int *)(*(int *)(puVar22 + 0x3c8) + 0x10) << 0x1d) >> 0x1f);
  }
  *(byte *)(unaff_r11 + 0x41) = bVar13;
  unaff_r11[0x3e] = (int)(unaff_r11 + 0x22);
  unaff_r11[0x3f] = (int)(unaff_r11 + 0x2a);
  unaff_r11[0x40] = (int)(puVar22 + 0x3f4);
  unaff_r11[0x3c] = (int)unaff_r5;
  unaff_r11[0x3d] = (int)pcVar17;
  puVar23[2] = (uint)&UNK_0c1c0b79;
  puVar23[1] = 0x4e6f;
  *puVar23 = 0x2c65b2ad;
  quickapp_context_free(unaff_r6,0);
  puVar23[1] = 0x272d;
  *puVar23 = 0x2c65b2c4;
  puVar23[2] = (uint)unaff_r11;
  iVar9 = quickapp_context_free(unaff_r6,0);
  if (*(int *)(pcVar17 + 0x210) != 0) {
    *puVar23 = *(int *)(pcVar17 + 0x210);
    iVar9 = on_resume(unaff_r6);
  }
  if (*(int *)(pcVar17 + 0x214) != 0) {
    *puVar23 = *(int *)(pcVar17 + 0x214);
    iVar9 = on_resume(unaff_r6);
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x11 < 0) {
    if (*(uint *)(pcVar17 + 0xc0) != 0) {
      puVar23[2] = *(uint *)(pcVar17 + 0xc0);
      puVar23[1] = 0x27dc;
      *puVar23 = 0x2c65b2fa;
      iVar9 = quickapp_context_free(unaff_r6,1);
    }
    if (*(uint *)(pcVar17 + 0xc4) != 0) {
      puVar23[2] = *(uint *)(pcVar17 + 0xc4);
      puVar23[1] = 0x27dd;
      *puVar23 = 0x2c65b313;
      iVar9 = quickapp_context_free(unaff_r6,1);
    }
    if (*(uint *)(pcVar17 + 200) != 0) {
      puVar23[2] = *(uint *)(pcVar17 + 200);
      puVar23[1] = 0x27de;
      *puVar23 = 0x2c65b32c;
      iVar9 = quickapp_context_free(unaff_r6,1);
    }
    if (*(uint *)(pcVar17 + 0xcc) != 0) {
      puVar23[2] = *(uint *)(pcVar17 + 0xcc);
      puVar23[1] = 0x280b;
      *puVar23 = 0x2c65b341;
      iVar9 = quickapp_context_free(unaff_r6,1);
    }
    if (*(uint *)(pcVar17 + 0xd0) != 0) {
      puVar23[2] = *(uint *)(pcVar17 + 0xd0);
      puVar23[1] = 0x280c;
      *puVar23 = 0x2c65b360;
      iVar9 = quickapp_context_free(unaff_r6,1);
    }
    if (*(uint *)(pcVar17 + 0xd4) != 0) {
      puVar23[2] = *(uint *)(pcVar17 + 0xd4);
      puVar23[1] = 0x280d;
      *puVar23 = 0x2c65b37f;
      iVar9 = quickapp_context_free(unaff_r6,1);
    }
  }
  if (*(uint *)(pcVar17 + 0x28c) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x28c);
    puVar23[1] = 0xd2;
    *puVar23 = 0x2c65b39a;
    iVar9 = quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0xf0) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xf0);
    puVar23[1] = 0x27e9;
    *puVar23 = 0x2c65b3b4;
    iVar9 = quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0xf8) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xf8);
    puVar23[1] = 0x2831;
    *puVar23 = 0x2c65b3c6;
    iVar9 = quickapp_context_free(unaff_r6,1);
  }
  if (pcVar17[0xfc] != '\0') {
    puVar23[1] = 0xda;
    puVar23[2] = 1;
    *puVar23 = 0x2c65b3db;
    iVar9 = quickapp_context_free(unaff_r6,0);
  }
  if (pcVar17[0x29c] != '\0') {
    puVar23[1] = 0xe2;
    puVar23[2] = 0;
    *puVar23 = 0x2c65887e;
    iVar9 = quickapp_context_free(unaff_r6);
  }
  if (*(uint *)(pcVar17 + 0x2a0) != 0) {
    cVar7 = pcVar17[0x2a4];
    puVar23[2] = *(uint *)(pcVar17 + 0x2a0);
    if (cVar7 == '\0') {
      puVar23[1] = 0x27f7;
      uVar10 = 0x2c65b408;
    }
    else {
      puVar23[1] = 0x2818;
      uVar10 = 0x2c65b3eb;
    }
    *puVar23 = uVar10;
    iVar9 = quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x3c) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x3c);
    puVar23[1] = 0x27fe;
    *puVar23 = 0x2c65b421;
    iVar9 = quickapp_context_free(unaff_r6,1);
  }
  uVar10 = *(undefined4 *)(pcVar17 + 0x2a8);
  uVar21 = *(undefined4 *)(pcVar17 + 0x2ac);
  iVar5 = func_0x0c4865f8(uVar10,uVar21,0,0);
  if (iVar5 != 0) {
    func_0x0c4860d8(uVar10,uVar21,0,0x408f4000);
    uVar6 = func_0x0c486638();
    puVar23[1] = 0xe3;
    puVar23[2] = uVar6;
    *puVar23 = 0x2c65b43a;
    iVar9 = quickapp_context_free(unaff_r6,1);
  }
  if (pcVar17[0x274] != '\0') {
    puVar23[1] = 0xf2;
    puVar23[2] = 1;
    *puVar23 = 0x2c65b458;
    iVar9 = quickapp_context_free(unaff_r6,0);
  }
  if (*(uint *)(pcVar17 + 0x2b4) != 200) {
    puVar23[2] = *(uint *)(pcVar17 + 0x2b4);
    puVar23[1] = 0x10f;
    *puVar23 = 0x2c65b470;
    iVar9 = quickapp_context_free(unaff_r6,0);
  }
  if (pcVar17[0x2b8] != '\0') {
    puVar23[1] = 0x112;
    puVar23[2] = 1;
    *puVar23 = 0x2c65b492;
    iVar9 = quickapp_context_free(unaff_r6,0);
  }
  if (pcVar17[0x2b9] != '\0') {
    puVar23[1] = 0x116;
    puVar23[2] = 1;
    *puVar23 = 0x2c65b4aa;
    iVar9 = quickapp_context_free(unaff_r6,0);
  }
  if (*(uint *)(pcVar17 + 0x14) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x14);
    puVar23[1] = 0x282f;
    *puVar23 = 0x2c65b4cb;
    iVar9 = quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x18) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x18);
    puVar23[1] = 0x283c;
    *puVar23 = 0x2c65b4da;
    iVar9 = quickapp_context_free(unaff_r6,1);
  }
  iVar5 = 1000;
  if (*(int *)(pcVar17 + 600) != 0) {
    iVar5 = *(int *)(pcVar17 + 600) * 1000;
  }
  unaff_r11[5] = iVar5;
  unaff_r11[4] = *(int *)(pcVar17 + 0x250);
  unaff_r11[6] = iVar5;
  FUN_0c147288(puVar22 + 0x3cc);
  iVar5 = *(int *)(puVar22 + 0x3d0);
  iVar12 = *(int *)(puVar22 + 0x3d4);
  iVar16 = *(int *)(puVar22 + 0x3d8);
  unaff_r11[8] = *(int *)(puVar22 + 0x3cc);
  unaff_r11[9] = iVar5;
  unaff_r11[10] = iVar12;
  unaff_r11[0xb] = iVar16;
  if (*(int *)(pcVar17 + 0x2f4) + 1U < *(uint *)(puVar22 + 0x3b4)) {
    *(uint *)(pcVar17 + 0x2f4) = *(int *)(pcVar17 + 0x2f4) + 1U;
  }
  else {
    pcVar17[0x2f0] = '\0';
    pcVar17[0x2f1] = '\0';
    pcVar17[0x2f2] = '\0';
    pcVar17[0x2f3] = '\0';
    pcVar17[0x2f4] = '\0';
    pcVar17[0x2f5] = '\0';
    pcVar17[0x2f6] = '\0';
    pcVar17[0x2f7] = '\0';
    FUN_0c142d50(*(undefined4 *)(pcVar17 + 0x2d8));
    pcVar17[0x2d8] = '\0';
    pcVar17[0x2d9] = '\0';
    pcVar17[0x2da] = '\0';
    pcVar17[0x2db] = '\0';
    *(int *)(pcVar17 + 0x2ec) = *(int *)(pcVar17 + 0x2ec) + 1;
    func_0x0c070790(*(undefined4 *)(pcVar17 + 0x2e4));
    pcVar17[0x2e4] = '\0';
    pcVar17[0x2e5] = '\0';
    pcVar17[0x2e6] = '\0';
    pcVar17[0x2e7] = '\0';
  }
LAB_0c147f8c:
  func_0x0c070790(*(undefined4 *)(pcVar17 + 0x2dc));
  pcVar11 = *(char **)(puVar22 + 0x3bc);
  pcVar17[0x2dc] = '\0';
  pcVar17[0x2dd] = '\0';
  pcVar17[0x2de] = '\0';
  pcVar17[0x2df] = '\0';
  if ((*pcVar11 == '\0') || (iVar9 != 0)) {
    **(undefined1 **)(puVar22 + 0x3bc) = 0;
    FUN_0c1432a0(pcVar17);
    if (iVar9 != 0) {
      return iVar9;
    }
    while (**(char **)(puVar22 + 0x3bc) == '\0') {
      unaff_r5[0x10] = *(int *)(unaff_r5[0x10] + 0x2cc);
      pcVar17 = (char *)unaff_r5[0x10];
      if (pcVar17 == (char *)0x0) {
        return 0;
      }
      **(undefined1 **)(puVar22 + 0x3bc) = 0;
      if ((*(int *)(pcVar17 + 0x110) == 0) || (*(int *)(*(int *)(pcVar17 + 0x110) + 4) == 0)) {
        FUN_0c1410e8(unaff_r5[2],0x2c65a029);
        return 2;
      }
      if (*(int *)(pcVar17 + 0x148) == 0) {
        iVar9 = 0;
        if (*(int *)(pcVar17 + 0x150) == 0) {
          if (pcVar17[0x1b5] != '\0') {
            iVar9 = *(int *)(pcVar17 + 0x124);
            if (iVar9 == 0) goto LAB_0c147de8;
            if (pcVar17[0x1b6] != '\0') goto LAB_0c147dec;
          }
          uVar10 = share_device_start_searching();
          *(undefined4 *)(puVar22 + 0x414) = 0;
          iVar9 = alarm_daily_light_sleep_handler(uVar10,0x40002d,puVar22 + 0x414);
          if (iVar9 != 0) {
            work_cb(uVar10);
            return iVar9;
          }
          if (**(char **)(puVar22 + 0x414) == '\b') {
LAB_0c147d92:
            *(undefined4 *)(puVar22 + 0x3c4) = 0;
          }
          else {
            iVar9 = func_0x0c12c280(0x2c65a03c);
            if (iVar9 == 0) {
              iVar9 = func_0x0c12c280(0x2c65a04b);
              if (iVar9 == 0) {
                iVar9 = func_0x0c12c280(0x2c65a058);
                if (iVar9 == 0) goto LAB_0c147d92;
                iVar5 = func_0x0c06756c();
                *(int *)(pcVar17 + 0x148) = iVar5;
                if (iVar5 == 0) goto LAB_0c147d2c;
                *(undefined4 *)(puVar22 + 0x3c4) = 0;
              }
              else {
                iVar5 = func_0x0c06756c();
                *(int *)(pcVar17 + 0x150) = iVar5;
                if (iVar5 == 0) {
                  func_0x0c1235e8(iVar9);
                  work_cb(uVar10);
                  FUN_0c1410e8(unaff_r5[2],0x2c6581f8);
                  return 0x1b;
                }
                *(undefined4 *)(puVar22 + 0x3c4) = 1;
              }
            }
            else {
              iVar5 = func_0x0c06756c();
              *(int *)(pcVar17 + 0x148) = iVar5;
              if (iVar5 == 0) {
LAB_0c147d2c:
                func_0x0c1235e8(iVar9);
                work_cb(uVar10);
                FUN_0c1409b0();
                return 0x1b;
              }
              *(undefined4 *)(puVar22 + 0x3c4) = 0;
            }
            func_0x0c1235e8(iVar9);
          }
          work_cb(uVar10);
        }
        else {
LAB_0c147de8:
          *(int *)(puVar22 + 0x3c4) = iVar9;
        }
      }
      else {
LAB_0c147dec:
        *(undefined4 *)(puVar22 + 0x3c4) = 0;
      }
      *(uint *)(puVar22 + 0x3a8) = (uint)*(byte *)((int)unaff_r5 + 5);
      *(uint *)(puVar22 + 0x3a0) = (uint)*(byte *)((int)unaff_r5 + 6);
      *(undefined4 *)(puVar22 + 0x3c0) = *(undefined4 *)(pcVar17 + 0x2e0);
      **(undefined1 **)(puVar22 + 0x3bc) = 0;
      if (*(int *)(pcVar17 + 0x48) != 0) {
        if (pcVar17[0x1b4] == '\0') {
          cVar7 = '\x04';
        }
        else {
          if (*(int *)(puVar22 + 0x3c0) != 0) goto LAB_0c147e12;
          uVar10 = func_0x0c06756c();
          *(undefined4 *)(puVar22 + 0x3c0) = uVar10;
          *(undefined4 *)(pcVar17 + 0x2e0) = uVar10;
          func_0x0c070790(*(undefined4 *)(pcVar17 + 0x48));
          iVar9 = *(int *)(puVar22 + 0x3c0);
          pcVar17[0x48] = '\0';
          pcVar17[0x49] = '\0';
          pcVar17[0x4a] = '\0';
          pcVar17[0x4b] = '\0';
          if (iVar9 == 0) {
            FUN_0c1409b0();
            iVar9 = 0x1b;
            goto LAB_0c147de0;
          }
          cVar7 = pcVar17[0x104] + '\x01';
        }
        iVar9 = FUN_0c142c30(pcVar17,cVar7,pcVar17 + 0x218);
        if (iVar9 != 0) {
          iVar9 = 2;
LAB_0c147de0:
          FUN_0c1432a0(pcVar17);
          return iVar9;
        }
      }
LAB_0c147e12:
      if (*(int *)(pcVar17 + 0x2d0) == 0) {
        *(undefined4 *)(pcVar17 + 0x2d0) = *(undefined4 *)(pcVar17 + 0x110);
        pcVar17[0x2e8] = '\x01';
        pcVar17[0x2e9] = '\0';
        pcVar17[0x2ea] = '\0';
        pcVar17[0x2eb] = '\0';
      }
      while( true ) {
        while( true ) {
          iVar9 = *(int *)(pcVar17 + 0x2d0);
          *(int *)(puVar22 + 0x3c8) = iVar9;
          if (iVar9 == 0) {
            iVar9 = 0;
            goto LAB_0c147f8c;
          }
          iVar9 = *(int *)(pcVar17 + 0x2d4);
          *(int *)(puVar22 + 0x3dc) = iVar9;
          if (*(int *)(*(int *)(puVar22 + 0x3c8) + 4) != 0) break;
          func_0x0c070790();
          iVar9 = *(int *)(puVar22 + 0x3c8);
          *(undefined4 *)(iVar9 + 8) = 0;
          func_0x0c070790(*(undefined4 *)(iVar9 + 0xc));
          puVar14 = *(undefined4 **)(puVar22 + 0x3c8);
          puVar14[3] = 0;
          puVar14[4] = 0;
          uVar10 = *puVar14;
          pcVar17[0x2ec] = '\0';
          pcVar17[0x2ed] = '\0';
          pcVar17[0x2ee] = '\0';
          pcVar17[0x2ef] = '\0';
          *(undefined4 *)(pcVar17 + 0x2d0) = uVar10;
          if (cRam200bdc30 == '\0') {
            battery_aod_mode(*(undefined4 *)(pcVar17 + 0x2c4),0x2c65a066);
            cRam200bdc30 = '\x01';
          }
        }
        if ((*(int *)(*(int *)(puVar22 + 0x3c8) + 8) != 0) && (*(int *)(pcVar17 + 0x2dc) == 0)) {
          *(int *)(puVar22 + 0x3b8) = iVar9;
          iVar5 = func_0x0c06756c();
          iVar9 = *(int *)(puVar22 + 0x3b8);
          *(int *)(pcVar17 + 0x2dc) = iVar5;
          if (iVar5 == 0) goto LAB_0c147e9c;
        }
        iVar5 = *(int *)(*(int *)(puVar22 + 0x3c8) + 0xc);
        if (((pcVar17[0x1b3] == '\0') && (iVar5 != 0)) && (iVar9 == 0)) {
          iVar9 = 0;
          if (*unaff_r5 != 0) {
            iVar9 = unaff_r5[2];
          }
          iVar9 = FUN_0c143c64(puVar22 + 0x3dc,iVar5,pcVar17 + 0x2e8,iVar9);
          if (iVar9 != 0) goto LAB_0c147f8c;
          *(undefined4 *)(pcVar17 + 0x2d4) = *(undefined4 *)(puVar22 + 0x3dc);
        }
        if (((*(int *)(pcVar17 + 0x2ec) != 0) || (iVar5 != 0)) && (*(int *)(pcVar17 + 0x2e4) == 0))
        {
          if (*(int *)(puVar22 + 0x3dc) == 0) {
            if (*(int *)(pcVar17 + 0x2ec) == 0) {
              iVar9 = func_0x0c06756c(iVar5);
              *(int *)(pcVar17 + 0x2e4) = iVar9;
              if (iVar9 == 0) goto LAB_0c147e9c;
            }
          }
          else {
            iVar9 = battery_screen_timeout(pcVar17 + 0x2e4);
            if (iVar9 == 0x1b) goto LAB_0c147e9c;
            if (iVar9 != 0) goto LAB_0c147f8c;
          }
        }
        iVar9 = *(int *)(pcVar17 + 0x2f0);
        *(int *)(puVar22 + 0x3b4) = iVar9;
        if (iVar9 == 0) {
          if (pcVar17[0x1b3] == '\0') {
            iVar9 = *unaff_r5;
            if (iVar9 != 0) {
              iVar9 = unaff_r5[2];
            }
            iVar9 = FUN_0c143c64(pcVar17 + 0x2d8,*(undefined4 *)(*(int *)(puVar22 + 0x3c8) + 4),
                                 pcVar17 + 0x2f0,iVar9);
            if (iVar9 != 0) goto LAB_0c147f8c;
            uVar10 = *(undefined4 *)(pcVar17 + 0x2f0);
          }
          else {
            uVar10 = 1;
          }
          *(undefined4 *)(puVar22 + 0x3b4) = uVar10;
        }
        if (*(uint *)(pcVar17 + 0x2ec) < *(uint *)(pcVar17 + 0x2e8)) break;
        func_0x0c070790(*(undefined4 *)(*(int *)(puVar22 + 0x3c8) + 8));
        iVar9 = *(int *)(puVar22 + 0x3c8);
        *(undefined4 *)(iVar9 + 8) = 0;
        func_0x0c070790(*(undefined4 *)(iVar9 + 0xc));
        iVar9 = *(int *)(puVar22 + 0x3c8);
        *(undefined4 *)(iVar9 + 0xc) = 0;
        *(undefined4 *)(iVar9 + 0x10) = 0;
        FUN_0c142d50(*(undefined4 *)(pcVar17 + 0x2d8));
        pcVar17[0x2d8] = '\0';
        pcVar17[0x2d9] = '\0';
        pcVar17[0x2da] = '\0';
        pcVar17[0x2db] = '\0';
        pcVar17[0x2f0] = '\0';
        pcVar17[0x2f1] = '\0';
        pcVar17[0x2f2] = '\0';
        pcVar17[0x2f3] = '\0';
        func_0x0c070790(*(undefined4 *)(pcVar17 + 0x2dc));
        pcVar17[0x2dc] = '\0';
        pcVar17[0x2dd] = '\0';
        pcVar17[0x2de] = '\0';
        pcVar17[0x2df] = '\0';
        func_0x0c070790(*(undefined4 *)(pcVar17 + 0x2e4));
        pcVar17[0x2e4] = '\0';
        pcVar17[0x2e5] = '\0';
        pcVar17[0x2e6] = '\0';
        pcVar17[0x2e7] = '\0';
        if (*(int *)(pcVar17 + 0x2d4) != 0) {
          FUN_0c142d50();
          pcVar17[0x2d4] = '\0';
          pcVar17[0x2d5] = '\0';
          pcVar17[0x2d6] = '\0';
          pcVar17[0x2d7] = '\0';
        }
        *(undefined4 *)(pcVar17 + 0x2d0) = **(undefined4 **)(puVar22 + 0x3c8);
        pcVar17[0x2ec] = '\0';
        pcVar17[0x2ed] = '\0';
        pcVar17[0x2ee] = '\0';
        pcVar17[0x2ef] = '\0';
      }
      func_0x0c4349c0(puVar22 + 0x3f4,0,0x20);
      iVar9 = func_0x0c06f4ac();
      *(int *)(puVar22 + 0x3fc) = iVar9 + 0x138;
      iVar9 = *(int *)(pcVar17 + 0x194);
      if (iVar9 != 0) {
        *(undefined4 *)(puVar22 + 0x414) = 0;
        iVar9 = func_0x0c064ea8(iVar9,0x2c65c306);
        if ((iVar9 == 0) && (*(int *)(pcVar17 + 400) == 0)) {
          FUN_0c1409b0();
          iVar9 = 0x1a;
          goto LAB_0c147f8c;
        }
        iVar5 = quickapp_install_file_recv_progress(puVar22 + 0x414,iVar9);
        if ((iVar5 == 0) && (*(int *)(puVar22 + 0x414) != 0)) {
          *(int *)(puVar22 + 0x3b8) = *(int *)(puVar22 + 0x414);
          iVar5 = FUN_0c137094(0x2c65a09c);
          func_0x0c070790(*(undefined4 *)(puVar22 + 0x3b8));
          *(undefined4 *)(puVar22 + 0x414) = 0;
        }
        else {
          iVar5 = FUN_0c137094(0x2c65a0ae);
        }
        if (iVar5 == 0) {
          if (iVar9 != 0) {
            func_0x0c06a1e0(iVar9);
          }
          goto LAB_0c147e9c;
        }
        iVar12 = read_cb(pcVar17 + 0x1f8,iVar5);
        func_0x0c070790(iVar5);
        if (iVar9 != 0) {
          func_0x0c06a1e0(iVar9);
        }
        if (iVar12 != 0) goto LAB_0c147ea2;
      }
      if ((*(int *)(pcVar17 + 400) == 0) ||
         (iVar9 = func_0x0c434c78(*(int *)(pcVar17 + 400),0x2c62b0ac), iVar9 == 0))
      goto LAB_0c1480bc;
      iVar9 = func_0x0c064ea8(*(undefined4 *)(pcVar17 + 400),0x2c65c164);
      if (iVar9 != 0) goto LAB_0c1480ac;
      battery_aod_mode();
      func_0x0c070790(*(undefined4 *)(pcVar17 + 0x2dc));
      pcVar17[0x2dc] = '\0';
      pcVar17[0x2dd] = '\0';
      pcVar17[0x2de] = '\0';
      pcVar17[0x2df] = '\0';
      FUN_0c142d50(*(undefined4 *)(pcVar17 + 0x2d8));
    }
  }
  return 0;
LAB_0c1480ac:
  uVar10 = *(undefined4 *)(pcVar17 + 400);
  *(int *)(puVar22 + 0x3fc) = iVar9;
  *(undefined4 *)(puVar22 + 0x3f4) = uVar10;
  *(undefined2 *)(puVar22 + 0x3fa) = 0x101;
LAB_0c1480bc:
  unaff_r6 = share_device_start_searching();
  if ((unaff_r6 == 0) || (unaff_r11 = (int *)func_0x0c07110c(0x150,1), unaff_r11 == (int *)0x0)) {
    work_cb(unaff_r6);
    if (puVar22[0x3fb] != '\0') {
      func_0x0c06a1e0(*(undefined4 *)(puVar22 + 0x3fc));
    }
    goto LAB_0c147ea2;
  }
  piVar20 = unaff_r11;
  if (piRam200bdc28 != (int *)0x0) {
    *piRam200bdc2c = (int)unaff_r11;
    unaff_r11[1] = (int)piRam200bdc2c;
    piVar20 = piRam200bdc28;
  }
  piRam200bdc28 = piVar20;
  bVar24 = 0xfffffffe < uRam200bdb18;
  uRam200bdb18 = uRam200bdb18 + 1;
  iRam200bdb1c = iRam200bdb1c + (uint)bVar24;
  iRam200bdb14 = iRam200bdb14 + 1;
  iVar9 = *(int *)(puVar22 + 0x3f8);
  iVar5 = *(int *)(puVar22 + 0x3fc);
  iVar12 = *(int *)(puVar22 + 0x400);
  piRam200bdc2c = unaff_r11;
  unaff_r11[0x32] = *(int *)(puVar22 + 0x3f4);
  unaff_r11[0x33] = iVar9;
  unaff_r11[0x34] = iVar5;
  unaff_r11[0x35] = iVar12;
  iVar9 = *(int *)(puVar22 + 0x408);
  iVar5 = *(int *)(puVar22 + 0x40c);
  iVar12 = *(int *)(puVar22 + 0x410);
  unaff_r11[0x36] = *(int *)(puVar22 + 0x404);
  unaff_r11[0x37] = iVar9;
  unaff_r11[0x38] = iVar5;
  unaff_r11[0x39] = iVar12;
  if (*(int *)(pcVar17 + 0x2e4) != 0) {
    iVar9 = func_0x0c06756c();
    unaff_r11[0x51] = iVar9;
    if (iVar9 == 0) {
      work_cb(unaff_r6);
      goto LAB_0c147ea2;
    }
    iVar9 = FUN_0c142c30(pcVar17,5,pcVar17 + 0x218);
    if (iVar9 != 0) {
      func_0x0c070790(unaff_r11[0x51]);
      unaff_r11[0x51] = 0;
      work_cb(unaff_r6);
      iVar9 = 2;
      goto LAB_0c147f8c;
    }
  }
  **(undefined1 **)(puVar22 + 0x3bc) = 1;
  unaff_r11[2] = (int)pcVar17;
  unaff_r11[3] = unaff_r6;
  unaff_r11[0xd] = *(int *)(*(int *)(puVar22 + 0x3c8) + 0x14);
  iVar9 = func_0x0c06f4ac();
  unaff_r11[0x2c] = iVar9 + 0x138;
  if ((*(int *)(pcVar17 + 0x84) != 0) &&
     (iVar9 = func_0x0c434c78(*(int *)(pcVar17 + 0x84),0x2c62b0ac), iVar9 != 0)) {
    if (unaff_r11[1] == 0) {
      uVar10 = 0x2c65c164;
    }
    else {
      uVar10 = 0x2c74bcb5;
    }
    iVar9 = func_0x0c064ea8(*(undefined4 *)(pcVar17 + 0x84),uVar10);
    if (iVar9 == 0) {
      battery_aod_mode();
      goto LAB_0c148174;
    }
    iVar5 = *(int *)(pcVar17 + 0x84);
    unaff_r11[0x2c] = iVar9;
    unaff_r11[0x2a] = iVar5;
    *(undefined2 *)((int)unaff_r11 + 0xae) = 0x101;
  }
  unaff_r11[0xe] = 0;
  *(undefined1 *)(unaff_r11 + 0xf) = 0;
  unaff_r11[0x10] = 0;
  iVar9 = func_0x0c06f4ac();
  unaff_r11[0x24] = iVar9 + 0x138;
  if (*(int *)(pcVar17 + 0x2d8) == 0) {
    if (*(int *)(pcVar17 + 0x2f4) != 0) {
      unaff_r11[0xc] = 0;
      iVar9 = 0;
      goto LAB_0c147f8c;
    }
    iVar9 = func_0x0c06756c(*(undefined4 *)(*(int *)(puVar22 + 0x3c8) + 4));
    unaff_r11[0xc] = iVar9;
    if (iVar9 == 0) goto LAB_0c147ea2;
  }
  else {
    iVar9 = battery_screen_timeout(unaff_r11 + 0xc);
    if ((iVar9 != 0) || (unaff_r11[0xc] == 0)) goto LAB_0c147f8c;
  }
  if (*(int *)(pcVar17 + 0x2dc) != 0) {
    iVar9 = func_0x0c06756c();
    unaff_r11[0xe] = iVar9;
    if (iVar9 == 0) goto LAB_0c147ea2;
  }
  if ((*(int *)(*(int *)(puVar22 + 0x3c8) + 0x10) << 0x1d < 0) ||
     ((unaff_r11[0xe] != 0 && (iVar9 = func_0x0c434c78(0x2c62b0ac), iVar9 != 0)))) {
    iVar9 = unaff_r11[0xe];
    *(int *)(puVar22 + 0x3b0) = iVar9;
    if (iVar9 == 0) {
      iVar5 = unaff_r11[0xc];
      iVar9 = func_0x0c06683a(iVar5,0x2c65006e);
      if (iVar9 != 0) {
        iVar5 = iVar9 + 3;
      }
      uVar6 = func_0x0c066682(iVar5,0x5c);
      uVar15 = func_0x0c066682(iVar5,0x2f);
      if (uVar6 == 0) {
        uVar8 = uVar15;
        if (uVar15 != 0) goto LAB_0c1486ec;
        iVar9 = 0x2c62996e;
      }
      else {
        uVar8 = uVar6;
        if ((uVar15 != 0) && (uVar8 = uVar15, uVar15 < uVar6)) {
          uVar8 = uVar6;
        }
LAB_0c1486ec:
        iVar9 = uVar8 + 1;
      }
      pcVar11 = (char *)func_0x0c06756c(iVar9);
      unaff_r11[0xe] = (int)pcVar11;
      if (pcVar11 == (char *)0x0) {
LAB_0c147e9c:
        FUN_0c1409b0();
        goto LAB_0c147ea2;
      }
      if ((*pcVar11 == '\0') && (pcVar17[0x280] == '\0')) {
        FUN_0c1409b0();
        goto LAB_0c148174;
      }
    }
    else {
      iVar9 = *(int *)(pcVar17 + 0x2d8);
      *(int *)(puVar22 + 0x3b8) = iVar9;
      if (iVar9 != 0) {
        *(undefined4 *)(puVar22 + 0x3e0) = *(undefined4 *)(puVar22 + 0x3b0);
        uVar10 = 0;
        *(undefined4 *)(puVar22 + 0x3e4) = 0;
        *(undefined4 *)(puVar22 + 1000) = 0;
        unaff_r11[0xe] = 0;
        *(undefined4 *)(puVar22 + 0x3ec) = 0;
        *(undefined4 *)(puVar22 + 0x3f0) = 0x2800;
        pcVar11 = (char *)0x2c62996e;
        do {
          pcVar19 = *(char **)(puVar22 + 0x3e0);
          cVar7 = *pcVar19;
          if (cVar7 == '\0') {
            iVar9 = on_create(puVar22 + 0x3e4,0x2c62996e);
            if (iVar9 == 0) {
              unaff_r11[0xe] = *(int *)(puVar22 + 0x3e4);
              iVar9 = 0;
              goto LAB_0c148862;
            }
            break;
          }
          *(char **)(puVar22 + 0x3ac) = pcVar19 + 1;
          if ((((cVar7 == '#') && ((byte)pcVar19[1] - 0x30 < 10)) &&
              (uVar6 = func_0x0c0657ec(*(undefined4 *)(puVar22 + 0x3ac),puVar22 + 0x3e0,10),
              uVar6 != 0)) &&
             (uVar15 = *(uint *)(*(int *)(puVar22 + 0x3b8) + 0xaf0),
             *(uint *)(puVar22 + 0x3a4) = uVar15, uVar6 < uVar15)) {
            iVar9 = 0;
            do {
              iVar5 = iVar9 * 0x1c;
              if (*(int *)(*(int *)(puVar22 + 0x3b8) + 4 + iVar5) == uVar6 - 1) {
                cVar7 = *(char *)(*(int *)(puVar22 + 0x3b8) + iVar5);
                iVar5 = *(int *)(puVar22 + 0x3b8) + iVar5;
                if (cVar7 == '\x02') {
                  uVar10 = 1;
                  puVar22[0x414] = *(undefined1 *)(iVar5 + 10);
                  puVar22[0x415] = 0;
                }
                else {
                  if (cVar7 != '\x03') {
                    if (cVar7 != '\x01') {
                      iVar9 = func_0x0c06f4ac();
                      FUN_0c1386ec(iVar9 + 0x1ac,0x2c659463,cVar7);
                      FUN_0c13bf3c(puVar22 + 0x3e4);
                      iVar9 = 2;
                      goto LAB_0c148862;
                    }
                    pcVar19 = pcVar11;
                    if (*(int *)(iVar5 + 8) != 0) {
                      pcVar19 = *(char **)(*(int *)(iVar5 + 8) + *(int *)(iVar5 + 0x10) * 4);
                      uVar10 = func_0x0c434888(pcVar19);
                    }
                    goto LAB_0c1487e8;
                  }
                  *puVar23 = *(undefined4 *)(iVar5 + 0x14);
                  FUN_0c13665c(puVar22 + 0x414,0x12,0x2c65948e,*(undefined4 *)(iVar5 + 0x10));
                  uVar10 = func_0x0c434888(puVar22 + 0x414);
                }
                pcVar19 = puVar22 + 0x414;
                goto LAB_0c1487e8;
              }
              iVar9 = iVar9 + 1;
            } while (*(int *)(puVar22 + 0x3a4) != iVar9);
          }
          uVar10 = 1;
          *(undefined4 *)(puVar22 + 0x3e0) = *(undefined4 *)(puVar22 + 0x3ac);
LAB_0c1487e8:
          iVar9 = on_create(puVar22 + 0x3e4,pcVar19,uVar10);
          pcVar11 = pcVar19;
        } while (iVar9 == 0);
        iVar9 = 0x1b;
LAB_0c148862:
        func_0x0c070790(*(undefined4 *)(puVar22 + 0x3b0));
        if (iVar9 != 0) {
          battery_aod_mode();
          goto LAB_0c147f8c;
        }
        if (*(char *)unaff_r11[0xe] == '\0') {
          battery_aod_mode();
          goto LAB_0c148174;
        }
      }
    }
    pcVar11 = *(char **)(pcVar17 + 0x80);
    if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
      iVar9 = FUN_0c137094(0x2c70ab86,pcVar11,unaff_r11[0xe]);
      if (iVar9 == 0) goto LAB_0c148174;
      func_0x0c070790(unaff_r11[0xe]);
      unaff_r11[0xe] = iVar9;
    }
    iVar9 = unaff_r11[0xe];
    if (pcVar17[0x1bb] != '\0') {
      iVar12 = unaff_r5[2];
      uVar10 = func_0x0c434888(iVar9);
      *(undefined4 *)(puVar22 + 0x3b8) = uVar10;
      iVar5 = func_0x0c06756c(iVar9);
      if (iVar5 == 0) goto LAB_0c147ea2;
      puVar3 = (undefined1 *)func_0x0c071170(*(int *)(puVar22 + 0x3b8) + 1);
      if (puVar3 == (undefined1 *)0x0) {
        func_0x0c070790(iVar5);
        goto LAB_0c147ea2;
      }
      *puVar3 = 0;
      iVar9 = func_0x0c0669a4(iVar5,0x2c65f041);
      while (iVar9 != 0) {
        *(int *)(puVar22 + 0x3ac) = iVar9;
        iVar9 = func_0x0c0669a4(0,0x2c65f041);
        *(int *)(puVar22 + 0x3b0) = iVar9;
        if (iVar9 == 0) break;
        *(undefined4 *)(puVar22 + 0x3ac) = *(undefined4 *)(puVar22 + 0x3ac);
        iVar9 = func_0x0c434888(puVar3);
        iVar16 = *(int *)(puVar22 + 0x3ac);
        if (iVar9 == 0) {
          if (iVar16 != iVar5) {
            *puVar23 = iVar16;
            iVar2 = *(int *)(puVar22 + 0x3b8);
            puVar4 = puVar3;
            goto LAB_0c1489c0;
          }
          func_0x0c0669b4(puVar3,iVar5);
        }
        else {
          iVar2 = *(int *)(puVar22 + 0x3b8);
          *puVar23 = iVar16;
          iVar2 = iVar2 - iVar9;
          puVar4 = puVar3 + iVar9;
LAB_0c1489c0:
          FUN_0c13665c(puVar4,iVar2,0x2c77db45,0x2c65f041);
        }
        iVar9 = func_0x0c2fe248(puVar3,0x1e8);
        if (((iVar9 == -1) && (piVar20 = (int *)func_0x0c064120(), *piVar20 != 0xd)) &&
           (piVar20 = (int *)func_0x0c064120(), *piVar20 != 0x11)) {
          piVar20 = (int *)func_0x0c064120();
          iVar9 = *piVar20;
          if (iVar9 == 0x1e) {
            uVar10 = 0x2c65a220;
          }
          else if (iVar9 < 0x1f) {
            if (iVar9 == 0xd) {
              uVar10 = 0x2c65a1d3;
            }
            else if (iVar9 == 0x1c) {
              uVar10 = 0x2c65a248;
            }
            else {
LAB_0c148a08:
              uVar10 = 0x2c65a2cb;
            }
          }
          else if (iVar9 == 0x24) {
            uVar10 = 0x2c65a1fc;
          }
          else {
            if (iVar9 != 0x7a) goto LAB_0c148a08;
            uVar10 = 0x2c65a28e;
          }
          FUN_0c1386ec(iVar12,uVar10,puVar3);
          iVar9 = 0x17;
          goto LAB_0c148992;
        }
        iVar9 = *(int *)(puVar22 + 0x3b0);
      }
      iVar9 = 0;
LAB_0c148992:
      func_0x0c070790(puVar3);
      func_0x0c070790(iVar5);
      if (iVar9 != 0) goto LAB_0c147f8c;
    }
    if (pcVar17[0x25] != '\0') {
      iVar9 = func_0x0c2ffc38(unaff_r11[0xe],puVar22 + 0x414);
      if (iVar9 == 0) {
        uVar10 = *(undefined4 *)(puVar22 + 0x42c);
        uVar21 = *(undefined4 *)(puVar22 + 0x430);
      }
      else {
        uVar10 = 0;
        uVar21 = 0;
      }
      *(undefined4 *)(pcVar17 + 0x40) = uVar10;
      *(undefined4 *)(pcVar17 + 0x44) = uVar21;
    }
    if (*(int *)(pcVar17 + 0x40) == 0 && *(int *)(pcVar17 + 0x44) == 0) {
      unaff_r11[0x24] = 0;
    }
    else {
      iVar9 = func_0x0c064ea8(unaff_r11[0xe],0x2c74bcb5);
      if (iVar9 == 0) {
        FUN_0c1409b0();
LAB_0c148174:
        iVar9 = 0x17;
        goto LAB_0c147f8c;
      }
      unaff_r11[0x24] = iVar9;
      *(undefined1 *)((int)unaff_r11 + 0x8f) = 1;
      iVar9 = *(int *)(pcVar17 + 0x44);
      unaff_r11[0x28] = *(int *)(pcVar17 + 0x40);
      unaff_r11[0x29] = iVar9;
    }
    unaff_r11[0x22] = unaff_r11[0xe];
    *(undefined1 *)((int)unaff_r11 + 0x8e) = 1;
  }
  if ((unaff_r11[0x51] == 0) || (iVar9 = FUN_0c13d3a0(), iVar9 != 0)) {
    if (unaff_r11[0x51] != 0) {
      iVar9 = FUN_0c13d3a0();
      if (iVar9 != 0) {
        iVar9 = 0;
        uVar6 = 0;
        do {
          uVar15 = uVar6 & 0xff;
          uVar6 = uVar6 + 1;
          if ((int)((*(uint *)(pcVar17 + 0x20) >> uVar15) << 0x1f) < 0) {
            if (iVar9 == 1) {
              iVar9 = 2;
              break;
            }
            iVar9 = 1;
          }
        } while (uVar6 != 0x20);
        if ((pcVar17[0x1c2] != '\0') || (iVar9 == 2)) {
          battery_aod_mode();
        }
        iVar9 = func_0x0c434c78(unaff_r11[0x51],0x2c62b00f);
        if ((iVar9 == 0) && (iVar9 = func_0x0c451b20(unaff_r11[0x10]), iVar9 < 0)) {
          *(int *)(puVar22 + 0x3b8) = unaff_r11[0x10];
          puVar14 = (undefined4 *)func_0x0c064120();
          func_0x0c068494(*puVar14);
          battery_aod_mode();
        }
      }
      goto LAB_0c148356;
    }
  }
  else {
    iVar12 = unaff_r11[0xc];
    iVar9 = func_0x0c06683a(iVar12,0x2c65006e);
    iVar16 = unaff_r11[0x51];
    iVar5 = share_device_start_searching();
    *(int *)(puVar22 + 0x3b8) = iVar5;
    if (iVar5 == 0) goto LAB_0c147ea2;
    iVar5 = iVar12;
    if (iVar9 != 0) {
      iVar5 = iVar9 + 3;
    }
    iVar5 = func_0x0c066682(iVar5,0x2f);
    iVar9 = iVar12;
    if (iVar5 == 0) {
LAB_0c1482e6:
      iVar1 = func_0x0c066682(iVar16,0x2f);
      iVar2 = iVar1;
      if (iVar1 == 0) {
        iVar2 = iVar16;
      }
      *(int *)(puVar22 + 0x3b0) = iVar1;
      iVar2 = func_0x0c066682(iVar2,0x5c);
      if (iVar2 == 0) {
        if (*(int *)(puVar22 + 0x3b0) != 0) {
          iVar16 = *(int *)(puVar22 + 0x3b0) + 1;
        }
      }
      else {
        iVar16 = iVar2 + 1;
      }
      iVar16 = func_0x0c451f24(iVar16,0);
      if (iVar16 != 0) {
        *(int *)(puVar22 + 0x3b0) = iVar16;
        if (iVar5 == 0) {
          uVar10 = 0x2c70ab86;
        }
        else {
          uVar10 = 0x2c77db45;
        }
        iVar9 = FUN_0c137094(uVar10,iVar12,iVar16);
        func_0x0c1235e8(*(undefined4 *)(puVar22 + 0x3b0));
        if (iVar9 != 0) {
          func_0x0c070790(iVar12);
        }
      }
    }
    else if (*(char *)(iVar5 + 1) == '\0') {
      iVar5 = iVar5 + 1;
      goto LAB_0c1482e6;
    }
    work_cb(*(undefined4 *)(puVar22 + 0x3b8));
    if (iVar9 == 0) goto LAB_0c147ea2;
    unaff_r11[0xc] = iVar9;
LAB_0c148356:
    if ((unaff_r11[0x51] != 0) && (pcVar17[0x25] != '\0')) {
      pcVar17[0x40] = -1;
      pcVar17[0x41] = -1;
      pcVar17[0x42] = -1;
      pcVar17[0x43] = -1;
      pcVar17[0x44] = -1;
      pcVar17[0x45] = -1;
      pcVar17[0x46] = -1;
      pcVar17[0x47] = -1;
    }
  }
  iVar9 = unaff_r11[0xc];
  if ((((unaff_r11[0x51] == 0) || (iVar5 = alarm_del_cb(iVar9,0x2c650017,7), iVar5 != 0)) ||
      (iVar9 = alarm_del_cb(iVar9,0x2c65001f,8), iVar9 != 0)) && (unaff_r11[0x24] != 0)) {
    uVar10 = func_0x0c064a56();
    iVar9 = func_0x0c06873c(uVar10,puVar22 + 0x414);
    if (iVar9 < 0) goto LAB_0c148b14;
    *(undefined1 *)((int)unaff_r5 + 6) = 1;
    *(undefined1 *)((int)unaff_r5 + 5) = 1;
    *(undefined1 *)(unaff_r11 + 0x11) = 1;
  }
  else {
LAB_0c148b14:
    uVar10 = *(undefined4 *)(puVar22 + 0x3a8);
    *(char *)((int)unaff_r5 + 5) = (char)uVar10;
    *(char *)(unaff_r11 + 0x11) = (char)uVar10;
    *(char *)((int)unaff_r5 + 6) = (char)*(undefined4 *)(puVar22 + 0x3a0);
  }
  if (*(int *)(puVar22 + 0x3c0) != 0) {
    iVar12 = unaff_r11[0xc];
    iVar5 = func_0x0c06683a(iVar12,0x2c65006e);
    iVar9 = iVar12;
    if (iVar5 != 0) {
      iVar9 = iVar5 + 3;
    }
    iVar9 = func_0x0c066682(iVar9,0x2f);
    if (iVar9 == 0) {
      iVar9 = FUN_0c137094(0x2c65b4e7,iVar12,*(undefined4 *)(puVar22 + 0x3c0));
    }
    else {
      func_0x0c0667a4(iVar9,0x3f);
      iVar9 = FUN_0c137094(0x2c74aa71,iVar12);
    }
    if (iVar9 == 0) {
LAB_0c147ea2:
      iVar9 = 0x1b;
      goto LAB_0c147f8c;
    }
    func_0x0c070790(unaff_r11[0xc]);
    unaff_r11[0xc] = iVar9;
  }
  if (unaff_r5[2] == 0) {
    iVar9 = func_0x0c06f4ac();
    unaff_r5[2] = iVar9 + 0x1ac;
  }
  if (unaff_r11[0xe] != 0) {
    func_0x0c434c78(unaff_r11[0xe],0x2c62b0ac);
  }
  uVar6 = unaff_r11[0xe];
  if (uVar6 != 0) {
    iVar9 = func_0x0c434c78(uVar6,0x2c62b0ac);
    uVar6 = (uint)(iVar9 == 0);
  }
  pcVar17[0x1b8] = (char)uVar6;
  iVar9 = FUN_0c138714(unaff_r6,0x2774);
  if (iVar9 != 0) goto LAB_0c147f8c;
  iVar5 = unaff_r11[0xc];
  iVar9 = reminder_on_backpressed();
  if (iVar9 == 0) {
    uVar6 = 0;
  }
  else {
    if ((iVar5 == 0) || (iVar5 = FUN_0c13752c(iVar9,0,iVar5,0x208), iVar5 != 0)) {
LAB_0c148468:
      uVar6 = 0;
    }
    else {
      *(undefined4 *)(puVar22 + 0x414) = 0;
      iVar5 = oxygen_btn(iVar9,1,puVar22 + 0x414,4);
      uVar6 = 0;
      if (iVar5 == 0) {
        iVar5 = *(int *)(puVar22 + 0x414);
        if (iVar5 == 0) goto LAB_0c148468;
        for (piVar20 = (int *)0x2c65d900; *piVar20 != 0; piVar20 = piVar20 + 2) {
          iVar12 = free_incoming_data(iVar5);
          if (iVar12 != 0) {
            uVar6 = piVar20[1];
            goto LAB_0c148b6e;
          }
        }
        uVar6 = 0;
LAB_0c148b6e:
        func_0x0c1235e8(iVar5);
      }
    }
    share_control_result_cb(iVar9);
  }
  if (pcVar17[0x24c] == '\0') {
    puVar23[1] = 0x79;
    *puVar23 = 0x2c658896;
    puVar23[2] = 0;
    quickapp_context_free(unaff_r6);
  }
  if (pcVar17[0x24d] != '\0') {
    puVar23[1] = 0xf4;
    puVar23[2] = 1;
    *puVar23 = 0x2c65a399;
    quickapp_context_free(unaff_r6,0);
  }
  puVar23[1] = 0x2711;
  *puVar23 = 0x2c65a3ae;
  puVar23[2] = (uint)unaff_r11;
  quickapp_context_free(unaff_r6,0);
  puVar23[1] = 0x27d3;
  *puVar23 = 0x2c65a3c0;
  puVar23[2] = (uint)unaff_r11;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = (uint)&UNK_0c1c1019;
  puVar23[1] = 0x4e2b;
  *puVar23 = 0x2c65a3d7;
  quickapp_context_free(unaff_r6,0);
  unaff_r11[0x3b] = (int)pcVar17;
  puVar23[1] = 0x2719;
  *puVar23 = 0x2c65a3ed;
  puVar23[2] = (uint)(unaff_r11 + 0x3a);
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = (uint)&UNK_0c1beb15;
  puVar23[1] = 0x4e2c;
  *puVar23 = 0x2c65a3fe;
  quickapp_context_free(unaff_r6,0);
  puVar23[1] = 0x27b8;
  *puVar23 = 0x2c65a413;
  puVar23[2] = (uint)(unaff_r11 + 0x3a);
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = (uint)&UNK_0c1c1919;
  puVar23[1] = 0x4ec7;
  *puVar23 = 0x2c65a424;
  quickapp_context_free(unaff_r6,0);
  uVar15 = *(uint *)(pcVar17 + 0x228);
  if ((uVar15 == 0 && *(int *)(pcVar17 + 0x22c) == 0) ||
     ((int)(uint)(uVar15 < 0x19000) <= *(int *)(pcVar17 + 0x22c))) {
    uVar15 = 0x19000;
  }
  puVar23[2] = uVar15;
  *puVar23 = 0x2c65a439;
  puVar23[1] = 0x62;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = unaff_r11[0xc];
  puVar23[1] = 0x2712;
  *puVar23 = 0x2c65a44c;
  quickapp_context_free(unaff_r6,1);
  puVar23[2] = (uint)*(byte *)((int)unaff_r5 + 5);
  puVar23[1] = 0x2b;
  *puVar23 = 0x2c65a458;
  quickapp_context_free(unaff_r6,0);
  if (pcVar17[0x104] != '\0') {
    puVar23[1] = 0x2c;
    puVar23[2] = 1;
    *puVar23 = 0x2c65a46b;
    quickapp_context_free(unaff_r6,0);
  }
  if (*(uint *)(pcVar17 + 0x298) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x298);
    puVar23[1] = 0x27ec;
    *puVar23 = 0x2c65a47a;
    quickapp_context_free(unaff_r6,1);
  }
  puVar23[2] = *(uint *)(pcVar17 + 0xdc);
  puVar23[1] = 0x2714;
  *puVar23 = 0x2c65a491;
  iVar9 = quickapp_context_free(unaff_r6,1);
  if (*(int *)(pcVar17 + 0xdc) != 0) {
    if (iVar9 != 0) {
      FUN_0c1409b0();
      iVar9 = 4;
      pcVar17[0x2b1] = '\x01';
      goto LAB_0c147f8c;
    }
    puVar23[1] = *(uint *)(pcVar17 + 0xe0);
    *puVar23 = 0x2c65da50;
    func_0x0c4752ec(unaff_r6);
  }
  puVar23[2] = *(uint *)(pcVar17 + 0xd8);
  puVar23[1] = 0x2716;
  *puVar23 = 0x2c65a4dc;
  quickapp_context_free(unaff_r6,1);
  puVar23[2] = (uint)(byte)pcVar17[0xfd];
  puVar23[1] = 0x3d;
  *puVar23 = 0x2c65a4f1;
  quickapp_context_free(unaff_r6,0);
  if (*(uint *)(pcVar17 + 0x238) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x238);
    puVar23[1] = 0x2816;
    *puVar23 = 0x2c65a509;
    quickapp_context_free(unaff_r6,1);
  }
  if (pcVar17[0x1c2] == '\0') {
    if (pcVar17[0x1be] != '\0') {
      uVar15 = 4;
      goto LAB_0c148c44;
    }
    if (pcVar17[0x1bf] != '\0') {
      uVar15 = 8;
      goto LAB_0c148c44;
    }
    if (pcVar17[0x1c0] != '\0') {
      uVar15 = 2;
      goto LAB_0c148c44;
    }
    if (pcVar17[0x1c1] != '\0') {
      uVar15 = 1;
      goto LAB_0c148c44;
    }
  }
  else {
    uVar15 = 0xffffffef;
LAB_0c148c44:
    puVar23[1] = uVar15;
    *puVar23 = 0x2c65d9d8;
    func_0x0c475238(unaff_r6);
  }
  puVar23[2] = *(uint *)(pcVar17 + 0xe4);
  puVar23[1] = 0x27c1;
  *puVar23 = 0x2c65a52d;
  quickapp_context_free(unaff_r6,1);
  puVar23[2] = (uint)(byte)pcVar17[0x2b0];
  puVar23[1] = 0x109;
  *puVar23 = 0x2c65a53d;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = (uint)(byte)pcVar17[0x101];
  puVar23[1] = 0x2d;
  *puVar23 = 0x2c65a55e;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = *(uint *)(pcVar17 + 0x1a8);
  puVar23[1] = 0x281a;
  *puVar23 = 0x2c65a572;
  quickapp_context_free(unaff_r6,0);
  uVar15 = unaff_r11[0x51];
  if (uVar15 != 0) {
    uVar15 = 1;
  }
  puVar23[2] = uVar15;
  puVar23[1] = 0x2e;
  *puVar23 = 0x2c65a589;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = (uint)(byte)pcVar17[0x105];
  puVar23[1] = 0x30;
  *puVar23 = 0x2c65a598;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = (uint)(byte)pcVar17[0xfe];
  puVar23[1] = 0x32;
  *puVar23 = 0x2c65a5ac;
  quickapp_context_free(unaff_r6,0);
  if (pcVar17[0x108] == '\0') {
    if ((pcVar17[0x109] != '\0') || (uVar15 = *(uint *)(pcVar17 + 0x10c), uVar15 != 0)) {
      uVar15 = 2;
    }
  }
  else {
    uVar15 = 1;
  }
  *puVar23 = 0x2c65db28;
  puVar23[1] = uVar15;
  func_0x0c4752ec(unaff_r6);
  if (*(uint *)(pcVar17 + 0x10c) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x10c);
    puVar23[1] = 0x2786;
    *puVar23 = 0x2c65a5c9;
    quickapp_context_free(unaff_r6,1);
  }
  puVar23[2] = (uint)(byte)pcVar17[0xff];
  puVar23[1] = 0x35;
  *puVar23 = 0x2c65a5dc;
  quickapp_context_free(unaff_r6,0);
  if (*(uint *)(pcVar17 + 0xbc) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xbc);
    puVar23[1] = 0x27f0;
    *puVar23 = 0x2c65a5f1;
    quickapp_context_free(unaff_r6,1);
  }
  puVar23[2] = *(uint *)(pcVar17 + 0xb8);
  puVar23[1] = 0x2715;
  *puVar23 = 0x2c65a607;
  quickapp_context_free(unaff_r6,1);
  puVar23[2] = *(uint *)(pcVar17 + 0x9c);
  puVar23[1] = 0x2717;
  *puVar23 = 0x2c65a617;
  quickapp_context_free(unaff_r6,1);
  if ((char)unaff_r5[0xb] == '\0') {
    unaff_r11[0x52] = 0x200bdb28;
    puVar23[2] = 0x200bdb28;
    puVar23[1] = 0x271a;
    *puVar23 = 0x2c65a625;
    quickapp_context_free(unaff_r6);
  }
  func_0x0c4860d8(*(undefined4 *)(pcVar17 + 0x60),*(undefined4 *)(pcVar17 + 100),0,0x408f4000);
  uVar15 = func_0x0c486638();
  puVar23[1] = 0x9b;
  puVar23[2] = uVar15;
  *puVar23 = 0x2c65a639;
  iVar9 = quickapp_context_free(unaff_r6,0);
  if (pcVar17[0x218] == '\x03') {
    func_0x0c12bf74(*(undefined4 *)(pcVar17 + 0x208));
    pcVar17[0x208] = '\0';
    pcVar17[0x209] = '\0';
    pcVar17[0x20a] = '\0';
    pcVar17[0x20b] = '\0';
    iVar9 = FUN_0c142ffa(unaff_r6,*(undefined4 *)(pcVar17 + 0x200),pcVar17 + 0x208);
    if (iVar9 != 0) goto LAB_0c147f8c;
    iVar9 = FUN_0c138714(unaff_r6,0x281d,*(undefined4 *)(pcVar17 + 0x208));
    *(undefined4 *)(puVar22 + 0x414) = 0;
    if (iVar9 != 0) goto LAB_0c147f8c;
    if (unaff_r5[8] != 0) {
      iVar9 = func_0x0c47533c(*(undefined4 *)(unaff_r5[0x10] + 0x200),puVar22 + 0x414);
      if (iVar9 != 0) goto LAB_0c147f8c;
      iVar9 = FUN_0c1433c6(0x200bd7fc,0x2c65a68c,0x2c65a67b,*(undefined4 *)(puVar22 + 0x414));
      goto LAB_0c148e56;
    }
  }
  else {
    if (pcVar17[0x218] == '\x04') {
      puVar23[2] = *(uint *)(pcVar17 + 0x48);
      puVar23[1] = 0x271f;
      *puVar23 = 0x2c65a64c;
      quickapp_context_free(unaff_r6,1);
      uVar15 = *(uint *)(pcVar17 + 0x54);
      puVar23[2] = *(uint *)(pcVar17 + 0x50);
      puVar23[3] = uVar15;
      puVar23[1] = 0x75a8;
      *puVar23 = 0x2c65a65f;
      iVar9 = quickapp_context_free(unaff_r6,0);
    }
LAB_0c148e56:
    if (iVar9 != 0) goto LAB_0c147f8c;
  }
  if (*(uint *)(pcVar17 + 0x26c) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x26c);
    puVar23[1] = 0x13b;
    *puVar23 = 0x2c65a6af;
    quickapp_context_free(unaff_r6,0);
  }
  if (*(uint *)(pcVar17 + 0x20) != 0) {
    puVar23[1] = *(uint *)(pcVar17 + 0x20);
    *puVar23 = 0x2c65d9d8;
    func_0x0c475238(unaff_r6);
  }
  *puVar23 = *(undefined4 *)(pcVar17 + 0x1f8);
  on_resume(unaff_r6);
  if ((_FUN_0c148f30 & uRam200bdb20) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x58);
    puVar23[1] = 0x2720;
    *puVar23 = 0x2c65a6e8;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 4);
    puVar23[1] = 0x2722;
    *puVar23 = 0x2c65a6f8;
    quickapp_context_free(unaff_r6,1);
  }
  if ((int)(uRam200bdb20 << 0x1f) < 0) {
    puVar23[2] = (uint)(byte)pcVar17[0x106];
    puVar23[1] = 0x34;
    *puVar23 = 0x2c65a70a;
    quickapp_context_free(unaff_r6,0);
    puVar23[2] = (uint)(byte)pcVar17[0x107];
    puVar23[1] = 0x69;
    *puVar23 = 0x2c65a721;
    quickapp_context_free(unaff_r6,0);
    puVar23[2] = (uint)(byte)pcVar17[0x100];
    puVar23[1] = 0x3a;
    *puVar23 = 0x2c65a73b;
    quickapp_context_free(unaff_r6,0);
    if (*(int *)(pcVar17 + 0x1fc) != 0) {
      *puVar23 = *(int *)(pcVar17 + 0x1fc);
      on_resume(unaff_r6);
      puVar23[1] = 0xe5;
      puVar23[2] = 1;
      *puVar23 = 0x2c65a763;
      quickapp_context_free(unaff_r6,0);
    }
    puVar23[2] = *(uint *)(pcVar17 + 0x70);
    puVar23[1] = 0x44;
    *puVar23 = 0x2c65a775;
    quickapp_context_free(unaff_r6,0);
    uVar15 = *(uint *)(pcVar17 + 0x1ac);
    if (uVar15 == 0) {
      if (*(int *)(iRam200bdb24 + 0x10) << 0xf < 0) {
        uVar15 = 4;
        goto LAB_0c149010;
      }
    }
    else {
LAB_0c149010:
      puVar23[1] = uVar15;
      *puVar23 = 0x2c65daf0;
      func_0x0c4752ec(unaff_r6);
    }
    uVar15 = (uint)(byte)pcVar17[0x278];
    if (pcVar17[0x279] != '\0') {
      uVar15 = uVar15 | 2;
    }
    if (pcVar17[0x27a] != '\0') {
      uVar15 = uVar15 | 4;
    }
    puVar23[2] = uVar15;
    puVar23[1] = 0xa1;
    *puVar23 = 0x2c65a79c;
    quickapp_context_free(unaff_r6,0);
    if (pcVar17[0x1d] != '\0') {
      puVar23[2] = 0x2c62996e;
      puVar23[1] = 0x2776;
      *puVar23 = 0x2c65a7ae;
      quickapp_context_free(unaff_r6,1);
    }
    if (pcVar17[0x1e] != '\0') {
      puVar23[1] = 0xcf;
      puVar23[2] = 1;
      *puVar23 = 0x2c65a7c6;
      quickapp_context_free(unaff_r6,0);
    }
    puVar23[2] = (uint)(byte)pcVar17[0x1b0];
    puVar23[1] = 0x11d;
    *puVar23 = 0x2c65a7e0;
    iVar9 = quickapp_context_free(unaff_r6,0);
    if (iVar9 != 0) {
      FUN_0c1409b0();
      return iVar9;
    }
  }
  puVar23[2] = *(uint *)(pcVar17 + 0x88);
  puVar23[1] = 0x2721;
  *puVar23 = 0x2c65a821;
  quickapp_context_free(unaff_r6,1);
  puVar23[2] = *(uint *)(pcVar17 + 0xa0);
  puVar23[1] = 0x13;
  *puVar23 = 0x2c65a831;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = *(uint *)(pcVar17 + 0xa4);
  puVar23[1] = 0x14;
  *puVar23 = 0x2c65a849;
  quickapp_context_free(unaff_r6,0);
  uVar15 = *(uint *)(pcVar17 + 0x224);
  puVar23[2] = *(uint *)(pcVar17 + 0x220);
  puVar23[3] = uVar15;
  puVar23[1] = 0x75c1;
  *puVar23 = 0x2c65a860;
  quickapp_context_free(unaff_r6,0);
  uVar15 = *(uint *)(pcVar17 + 0x22c);
  puVar23[2] = *(uint *)(pcVar17 + 0x228);
  puVar23[3] = uVar15;
  puVar23[1] = 0x75c2;
  *puVar23 = 0x2c65a87d;
  quickapp_context_free(unaff_r6,0);
  if (pcVar17[0x24] == '\0') {
    *puVar23 = 0x2c65a89a;
    puVar23[1] = 0x75a4;
    puVar23[2] = 0;
    puVar23[3] = 0;
  }
  else {
    uVar15 = *(uint *)(pcVar17 + 0x40);
    uVar8 = *(uint *)(pcVar17 + 0x44);
    *puVar23 = 0x2c65a89a;
    puVar23[1] = 0x75a4;
    puVar23[2] = uVar15;
    puVar23[3] = uVar8;
  }
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = *(uint *)(pcVar17 + 0x178);
  puVar23[1] = 0x272a;
  *puVar23 = 0x2c65a8b4;
  quickapp_context_free(unaff_r6,1);
  puVar23[2] = *(uint *)(pcVar17 + 0x17c);
  puVar23[1] = 0x2812;
  *puVar23 = 0x2c65a8c6;
  quickapp_context_free(unaff_r6,1);
  if ((uVar6 & 0x30) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x168);
    puVar23[1] = 0x27a9;
    *puVar23 = 0x2c65a8de;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x180);
    puVar23[1] = 0x27a8;
    *puVar23 = 0x2c65a8fa;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x184);
    puVar23[1] = 0x27b2;
    *puVar23 = 0x2c65a915;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x188);
    puVar23[1] = 0x2847;
    *puVar23 = 0x2c65a935;
    quickapp_context_free(unaff_r6,1);
    if (pcVar17[0x2b2] != '\0') {
      puVar23[1] = 0x10c;
      puVar23[2] = 1;
      *puVar23 = 0x2c65a958;
      quickapp_context_free(unaff_r6,0);
    }
  }
  if (*(uint *)(pcVar17 + 0x148) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x148);
    puVar23[1] = 0x2751;
    *puVar23 = 0x2c65a970;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x14c) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x14c);
    puVar23[1] = 0x2806;
    *puVar23 = 0x2c65a97f;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x150) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x150);
    puVar23[1] = 0x2771;
    *puVar23 = 0x2c65a994;
    iVar9 = quickapp_context_free(unaff_r6,1);
    if (iVar9 == 4) {
      battery_aod_mode();
    }
    else if (iVar9 != 0) goto LAB_0c147f8c;
  }
  uVar15 = *(uint *)(pcVar17 + 0x154);
  if ((uVar15 != 0) || (uVar15 = *(uint *)(pcVar17 + 0x150), uVar15 != 0)) {
    puVar23[2] = uVar15;
    puVar23[1] = 0x2807;
    *puVar23 = 0x2c65a9ca;
    iVar9 = quickapp_context_free(unaff_r6,1);
    if (iVar9 == 4) {
      if (*(int *)(pcVar17 + 0x154) != 0) {
        battery_aod_mode();
      }
    }
    else if (iVar9 != 0) goto LAB_0c147f8c;
  }
  if (*(uint *)(pcVar17 + 0x158) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x158);
    puVar23[1] = 0x27b9;
    *puVar23 = 0x2c65aa12;
    quickapp_context_free(unaff_r6,1);
  }
  uVar15 = *(uint *)(pcVar17 + 0x15c);
  if ((uVar15 != 0) || (uVar15 = *(uint *)(pcVar17 + 0x158), uVar15 != 0)) {
    puVar23[2] = uVar15;
    puVar23[1] = 0x2814;
    *puVar23 = 0x2c65aa22;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x160) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x160);
    puVar23[1] = 0x27f6;
    *puVar23 = 0x2c65aa38;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x1a0) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x1a0);
    puVar23[1] = 0x283a;
    *puVar23 = 0x2c65aa50;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
    if (((*(int *)(pcVar17 + 0x138) != 0) && (*(int *)(pcVar17 + 0x140) == 0)) &&
       (iVar9 = FUN_0c142db8(), iVar9 != 0)) {
      uVar10 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(pcVar17 + 0x140) = uVar10;
    }
    if (((*(int *)(pcVar17 + 0x168) != 0) && (*(int *)(pcVar17 + 0x170) == 0)) &&
       (iVar9 = FUN_0c142db8(), iVar9 != 0)) {
      uVar10 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(pcVar17 + 0x170) = uVar10;
    }
    if (((*(int *)(pcVar17 + 0x13c) != 0) && (*(int *)(pcVar17 + 0x144) == 0)) &&
       (iVar9 = FUN_0c142db8(), iVar9 != 0)) {
      uVar10 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(pcVar17 + 0x144) = uVar10;
    }
    if (((*(int *)(pcVar17 + 0x16c) != 0) && (*(int *)(pcVar17 + 0x174) == 0)) &&
       (iVar9 = FUN_0c142db8(), iVar9 != 0)) {
      uVar10 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(pcVar17 + 0x174) = uVar10;
    }
    puVar23[2] = *(uint *)(pcVar17 + 0x138);
    puVar23[1] = 0x2729;
    *puVar23 = 0x2c65aa6a;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x13c);
    puVar23[1] = 0x280e;
    *puVar23 = 0x2c65aa7a;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x140);
    puVar23[1] = 0x2766;
    *puVar23 = 0x2c65aa90;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x144);
    puVar23[1] = 0x280f;
    *puVar23 = 0x2c65aaa4;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x168);
    puVar23[1] = 0x2767;
    *puVar23 = 0x2c65aabe;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x16c);
    puVar23[1] = 0x2810;
    *puVar23 = 0x2c65aacd;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x170);
    puVar23[1] = 0x2768;
    *puVar23 = 0x2c65aae2;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 0x174);
    puVar23[1] = 0x2811;
    *puVar23 = 0x2c65aaf5;
    quickapp_context_free(unaff_r6,1);
    puVar23[2] = *(uint *)(pcVar17 + 700);
    puVar23[1] = 0x2841;
    *puVar23 = 0x2c65ab0e;
    quickapp_context_free(unaff_r6,1);
    if (pcVar17[0x1b5] == '\0') {
      *puVar23 = 0x2c658839;
      puVar23[1] = 0x40;
      puVar23[2] = 1;
    }
    else {
      *puVar23 = 0x2c658839;
      puVar23[1] = 0x40;
      puVar23[2] = 0;
      quickapp_context_free(unaff_r6,0);
      puVar23[1] = 0x51;
      *puVar23 = 0x2c658850;
      puVar23[2] = 0;
    }
    quickapp_context_free(unaff_r6,0);
    if (pcVar17[0x1b6] != '\0') {
      puVar23[1] = 0x132;
      puVar23[2] = 0;
      *puVar23 = 0x2c65ab20;
      quickapp_context_free(unaff_r6,0);
      puVar23[1] = 0x133;
      *puVar23 = 0x2c65ab3b;
      puVar23[2] = 0;
      quickapp_context_free(unaff_r6,0);
    }
    if (pcVar17[0x1b7] == '\0') {
      *puVar23 = 0x2c6588aa;
      puVar23[1] = 0xf8;
      puVar23[2] = 1;
    }
    else {
      *puVar23 = 0x2c6588aa;
      puVar23[1] = 0xf8;
      puVar23[2] = 0;
      quickapp_context_free(unaff_r6,0);
      puVar23[1] = 0xf9;
      *puVar23 = 0x2c6588c7;
      puVar23[2] = 0;
    }
    quickapp_context_free(unaff_r6,0);
    if (pcVar17[0x1b9] != '\0') {
      puVar23[1] = 0xe8;
      puVar23[2] = 1;
      *puVar23 = 0x2c65ab56;
      quickapp_context_free(unaff_r6,0);
    }
    if (pcVar17[0x1ba] != '\0') {
      puVar23[1] = 0x134;
      puVar23[2] = 1;
      *puVar23 = 0x2c65ab6f;
      quickapp_context_free(unaff_r6,0);
    }
    if (pcVar17[0x2a5] != '\0') {
      puVar23[1] = 0xe9;
      puVar23[2] = 1;
      *puVar23 = 0x2c65ab8c;
      quickapp_context_free(unaff_r6,0);
    }
    puVar23[1] = *(uint *)(pcVar17 + 0x1d4) | *(uint *)(pcVar17 + 0x1d8);
    *puVar23 = 0x2c65db48;
    func_0x0c4752ec(unaff_r6);
    if (*(int *)(pcVar17 + 0xdc) != 0) {
      uVar15 = *(uint *)(pcVar17 + 0x1dc);
      *puVar23 = 0x2c65db48;
      puVar23[1] = uVar15;
      func_0x0c4752ec(unaff_r6);
    }
    uVar15 = (uint)(byte)pcVar17[0x293] << 3 | (uint)(byte)pcVar17[0x292] << 1 |
             (uint)(byte)pcVar17[0x290] | (uint)(byte)pcVar17[0x294] << 4 |
             (uint)(byte)pcVar17[0x295] << 5;
    if (uVar15 != 0) {
      puVar23[1] = uVar15;
      *puVar23 = 0x2c65da90;
      func_0x0c475238(unaff_r6);
    }
    uVar15 = (uint)(byte)pcVar17[0x291] | (uint)(byte)pcVar17[0x296] << 5;
    if (uVar15 != 0) {
      puVar23[1] = uVar15;
      *puVar23 = 0x2c65da90;
      func_0x0c475238(unaff_r6);
    }
  }
  if (pcVar17[0x2a6] != '\0') {
    puVar23[1] = 0xea;
    puVar23[2] = 1;
    *puVar23 = 0x2c65abea;
    quickapp_context_free(unaff_r6,0);
  }
  if (((uVar6 & 0x30) != 0) && (pcVar17[0x1b5] == '\0')) {
    uVar6 = server_recv_cb(0x2c65abfd);
    if (uVar6 == 0) {
      battery_aod_mode();
    }
    else {
      puVar23[1] = 0x27c7;
      puVar23[2] = uVar6;
      *puVar23 = 0x2c65ac0e;
      iVar9 = quickapp_context_free(unaff_r6,1);
      func_0x0c1235e8(uVar6);
      if ((iVar9 != 0x30) && (iVar9 != 0)) goto LAB_0c147f8c;
    }
  }
  if ((pcVar17[0x104] != '\0') || (*pcVar17 != '\0')) {
    puVar23[1] = 0x45;
    puVar23[2] = 1;
    *puVar23 = 0x2c65ac47;
    quickapp_context_free(unaff_r6,0);
  }
  puVar23[2] = (uint)(byte)pcVar17[0x198];
  puVar23[1] = 0x1b;
  *puVar23 = 0x2c65ac58;
  quickapp_context_free(unaff_r6,0);
  *puVar23 = *(undefined4 *)(pcVar17 + 0x1c8);
  on_resume(unaff_r6);
  *puVar23 = *(undefined4 *)(pcVar17 + 0x1cc);
  on_resume(unaff_r6);
  *puVar23 = *(undefined4 *)(pcVar17 + 0x1d0);
  on_resume(unaff_r6);
  if (*(int *)(pcVar17 + 8) != 0) {
    *(undefined4 *)(puVar22 + 0x414) = 0;
    *(undefined4 *)(puVar22 + 0x418) = 0;
    *(undefined4 *)(puVar22 + 0x41c) = 0;
    *(undefined4 *)(puVar22 + 0x420) = 0x1000;
    for (puVar14 = *(undefined4 **)(pcVar17 + 8); puVar14 != (undefined4 *)0x0;
        puVar14 = (undefined4 *)puVar14[1]) {
      if (*(undefined4 **)(pcVar17 + 8) == puVar14) {
        uVar10 = 0x2c64bb12;
      }
      else {
        uVar10 = 0x2c65ac96;
      }
      iVar9 = reinstall_app(puVar22 + 0x414,uVar10,*puVar14);
      if (iVar9 != 0) {
        battery_aod_mode();
        break;
      }
    }
    puVar23[2] = *(uint *)(puVar22 + 0x414);
    puVar23[1] = 0x2726;
    *puVar23 = 0x2c65acdd;
    quickapp_context_free(unaff_r6,1);
    FUN_0c13bf3c(puVar22 + 0x414);
  }
  for (puVar18 = *(uint **)(pcVar17 + 0x10); puVar18 != (uint *)0x0; puVar18 = (uint *)puVar18[1]) {
    uVar6 = *puVar18;
    puVar23[1] = 0x272f;
    puVar23[2] = uVar6;
    *puVar23 = 0x2c65acec;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0xc) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xc);
    puVar23[1] = 0x2762;
    *puVar23 = 0x2c65acff;
    quickapp_context_free(unaff_r6,1);
  }
  puVar23[2] = (uint)(byte)pcVar17[0x1c];
  puVar23[1] = 0x60;
  *puVar23 = 0x2c65ad11;
  quickapp_context_free(unaff_r6,0);
  puVar23[1] = (uint)(byte)pcVar17[0x1e8];
  *puVar23 = 0x2c65db90;
  func_0x0c4752ec(unaff_r6);
  uVar6 = *(uint *)(pcVar17 + 500);
  puVar23[2] = *(uint *)(pcVar17 + 0x1f0);
  puVar23[3] = uVar6;
  puVar23[1] = 0x763e;
  *puVar23 = 0x2c65ad3d;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = *(uint *)(pcVar17 + 0x19c);
  puVar23[1] = 0x2734;
  *puVar23 = 0x2c65ad55;
  quickapp_context_free(unaff_r6,1);
  bVar13 = pcVar17[0x218];
  iVar9 = *(int *)(pcVar17 + 0x19c);
  *(undefined4 *)(puVar22 + 0x414) = uRam2c65caf0;
  *(undefined4 *)(puVar22 + 0x418) = uRam2c65caf4;
  *(undefined4 *)(puVar22 + 0x41c) = uRam2c65caf8;
  *(undefined4 *)(puVar22 + 0x420) = uRam2c65cafc;
  *(undefined4 *)(puVar22 + 0x424) = uRam2c65cb00;
  *(undefined4 *)(puVar22 + 0x428) = uRam2c65cb04;
  if (iVar9 != 0) {
    uVar10 = *(undefined4 *)(puVar22 + (uint)bVar13 * 4 + 0x414);
    *(undefined4 *)(puVar22 + 0x3c4) = uVar10;
    iVar5 = free_incoming_data(iVar9,uVar10);
    if (iVar5 == 0) {
      iVar9 = free_incoming_data(iVar9,0x2c6a653e);
      if (iVar9 != 0) {
        battery_aod_mode(*(undefined4 *)(pcVar17 + 0x2c4),0x2c65ada8);
      }
    }
    else {
      FUN_0c140588(*(undefined4 *)(pcVar17 + 0x2c4),0x2c65ad6b,*(undefined4 *)(puVar22 + 0x3c4));
    }
  }
  puVar23[2] = unaff_r5[2];
  puVar23[1] = 0x2735;
  *puVar23 = 0x2c65ae1f;
  quickapp_context_free(unaff_r6,0);
  puVar23[2] = *(uint *)(pcVar17 + 0x8c);
  puVar23[1] = 0x274e;
  *puVar23 = 0x2c65ae2e;
  quickapp_context_free(unaff_r6,1);
  puVar23[2] = *(uint *)(pcVar17 + 0x1a4);
  puVar23[1] = 0x274f;
  *puVar23 = 0x2c65ae40;
  quickapp_context_free(unaff_r6,1);
  func_0x0c4349c0(unaff_r11 + 0x12,0,0x40);
  if (pcVar17[0x24] != '\0') {
    iVar9 = *(int *)(pcVar17 + 0x44);
    unaff_r11[0x1c] = *(int *)(pcVar17 + 0x40);
    unaff_r11[0x1d] = iVar9;
  }
  iVar9 = func_0x0c12c280(0x2c65ae51);
  if (iVar9 != 0) {
    iVar5 = func_0x0c065a9c(iVar9,puVar22 + 0x414,10);
    if (((*(int *)(puVar22 + 0x414) != iVar9) &&
        (iVar12 = func_0x0c434888(iVar9), *(int *)(puVar22 + 0x414) == iVar12 + iVar9)) &&
       (iVar5 - 0x15U < 0x26fb)) {
      unaff_r11[0x1a] = iVar5;
    }
    func_0x0c1235e8(iVar9);
  }
  if ((unaff_r11[0x1a] == 0) && (iVar9 = func_0x0c2fe1b4(0,0x10b,puVar22 + 0x414), iVar9 == 0)) {
    if (0x14 < *(ushort *)(puVar22 + 0x416)) {
      unaff_r11[0x1a] = (uint)*(ushort *)(puVar22 + 0x416);
    }
  }
  if (unaff_r11[0x1a] == 0) {
    iVar9 = 0x4f;
LAB_0c149c1a:
    unaff_r11[0x1a] = iVar9;
  }
  else if (0x100 < unaff_r11[0x1a]) {
    iVar9 = 0x100;
    goto LAB_0c149c1a;
  }
  unaff_r11[0x1b] = *(int *)(*(int *)(pcVar17 + 0x2c4) + 8);
  unaff_r11[0x1e] = 0x96;
  unaff_r11[0x20] = 1;
  if (((unaff_r5[7] == 1) && (*(char *)((int)unaff_r5 + 5) == '\0')) && ((char)unaff_r5[1] == '\0'))
  {
    puVar23[2] = (uint)&UNK_0c1c01c1;
    puVar23[1] = 0x4efb;
    *(undefined4 *)(puVar22 + 0x3c4) = 0;
    *puVar23 = 0x2c65ae59;
    uVar10 = 0;
  }
  else {
    if ((unaff_r11[0x51] == 0) || (iVar9 = func_0x0c434c78(unaff_r11[0x51],0x2c62b00f), iVar9 != 0))
    goto LAB_0c149c80;
    puVar23[1] = 0x2b;
    puVar23[2] = 0;
    *puVar23 = 0x2c65a458;
    *(undefined4 *)(puVar22 + 0x3c4) = 0;
    quickapp_context_free(unaff_r6,0);
    puVar23[2] = (uint)&UNK_0c1bb905;
    puVar23[1] = 0x4efb;
    uVar10 = *(undefined4 *)(puVar22 + 0x3c4);
    *puVar23 = 0x2c65ae59;
  }
  quickapp_context_free(unaff_r6,uVar10);
  puVar23[1] = 0x2749;
  *puVar23 = 0x2c65ae72;
  uVar10 = *(undefined4 *)(puVar22 + 0x3c4);
  puVar23[2] = (uint)unaff_r11;
  quickapp_context_free(unaff_r6,uVar10);
LAB_0c149c80:
  if (*(uint *)(pcVar17 + 0xa8) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xa8);
    puVar23[1] = 0x27e3;
    *puVar23 = 0x2c65ae87;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0xac) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xac);
    puVar23[1] = 0x27ed;
    *puVar23 = 0x2c65ae9b;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0xb0) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xb0);
    puVar23[1] = 0x27ee;
    *puVar23 = 0x2c65aeb1;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0xb4) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0xb4);
    puVar23[1] = 0x27ef;
    *puVar23 = 0x2c65aec7;
    quickapp_context_free(unaff_r6,1);
  }
  *puVar23 = *(undefined4 *)(pcVar17 + 0x20c);
  on_resume(unaff_r6);
  func_0x0c4860d8(*(undefined4 *)(pcVar17 + 0x68),*(undefined4 *)(pcVar17 + 0x6c),0,0x408f4000);
  uVar6 = func_0x0c486638();
  puVar23[1] = 0x9c;
  puVar23[2] = uVar6;
  *puVar23 = 0x2c65aef3;
  quickapp_context_free(unaff_r6,0);
  if (*(uint *)(pcVar17 + 0x124) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x124);
    puVar23[1] = 0x2827;
    *puVar23 = 0x2c65af0d;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x128) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x128);
    puVar23[1] = 0x2763;
    *puVar23 = 0x2c65af1d;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 300) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 300);
    puVar23[1] = 0x2813;
    *puVar23 = 0x2c65af35;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x130) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x130);
    puVar23[1] = 0x2824;
    *puVar23 = 0x2c65af53;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x134) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x134);
    puVar23[1] = 0x2825;
    *puVar23 = 0x2c65af69;
    quickapp_context_free(unaff_r6,1);
  }
  if (pcVar17[0x26] != '\0') {
    puVar23[1] = 0x55;
    puVar23[2] = 0;
    *puVar23 = 0x2c65af85;
    quickapp_context_free(unaff_r6);
  }
  if (pcVar17[0x27] != '\0') {
    puVar23[1] = 0x6a;
    puVar23[2] = 0;
    *puVar23 = 0x2c65af9a;
    quickapp_context_free(unaff_r6);
  }
  if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
    puVar23[2] = (uint)&UNK_0c1c1399;
    puVar23[1] = 0x4e7e;
    *puVar23 = 0x2c65afaf;
    quickapp_context_free(unaff_r6,0);
    puVar23[1] = 0x276f;
    *puVar23 = 0x2c65afc5;
    puVar23[2] = (uint)pcVar17;
    quickapp_context_free(unaff_r6,0);
    puVar23[1] = 0x29;
    puVar23[2] = 1;
    *puVar23 = 0x2c65afd7;
    quickapp_context_free(unaff_r6,0);
  }
  if (*(uint *)(pcVar17 + 0x18c) == 0) goto LAB_0c149e58;
  puVar23[2] = *(uint *)(pcVar17 + 0x18c);
  puVar23[1] = 0x2769;
  *puVar23 = 0x2c65b007;
  iVar9 = quickapp_context_free(unaff_r6,1);
  if (iVar9 == 0) goto LAB_0c149e58;
  goto LAB_0c147f8c;
LAB_0c149e58:
  puVar23[2] = (uint)(byte)pcVar17[0x1bc] << 1;
  puVar23[1] = 0x6e;
  *puVar23 = 0x2c65afe7;
  quickapp_context_free(unaff_r6,0);
  uVar6 = *(uint *)(pcVar17 + 0x7c);
  if (*(uint *)(pcVar17 + 0x78) != 0 || uVar6 != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x78);
    puVar23[3] = uVar6;
    puVar23[1] = 0x75a5;
    *puVar23 = 0x2c65b019;
    quickapp_context_free(unaff_r6,0);
  }
  puVar23[2] = *(uint *)(pcVar17 + 0x1e0);
  puVar23[1] = 0x71;
  *puVar23 = 0x2c65b033;
  quickapp_context_free(unaff_r6,0);
  if (pcVar17[0x231] == '\0') {
    if (pcVar17[0x230] == '\0') {
      if (pcVar17[0x232] == '\0') goto LAB_0c149ed0;
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 3;
  }
  puVar23[1] = uVar6;
  *puVar23 = 0x2c65dac8;
  func_0x0c4752ec(unaff_r6);
LAB_0c149ed0:
  if (pcVar17[0x233] != '\0') {
    puVar23[1] = *(uint *)(pcVar17 + 0x234);
    *puVar23 = 0x2c65da30;
    func_0x0c4752ec(unaff_r6);
  }
  if (*(uint *)(pcVar17 + 0x23c) != 0) {
    puVar23[2] = *(uint *)(pcVar17 + 0x23c);
    puVar23[1] = 0xb4;
    *puVar23 = 0x2c65b069;
    quickapp_context_free(unaff_r6,1);
  }
  if (*(uint *)(pcVar17 + 0x240) != 0) goto code_r0x0c149f10;
  goto LAB_0c149f9e;
code_r0x0c149f10:
  puVar23[1] = *(uint *)(pcVar17 + 0x240);
  param_4 = 0x2c65d9d8;
LAB_0c149f14:
  param_1 = unaff_r6;
  *puVar23 = param_4;
  unaff_r6 = param_1;
  goto LAB_0c149f98;
}


