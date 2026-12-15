// FUN_0c963a98 @ 0xc963a98  (thumb)

undefined4 FUN_0c963a98(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint *puVar6;
  byte bVar7;
  code *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *unaff_r8;
  undefined4 uVar11;
  bool bVar12;
  float fVar13;
  float unaff_s16;
  undefined8 uVar14;
  byte abStack_40 [4];
  byte abStack_3c [4];
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  pcVar8 = (code *)0x0;
  puVar6 = (uint *)(param_1 + 0x270);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar2 = *puVar6;
  while( true ) {
    bVar12 = uVar2 == 0x7fffffff;
    if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(puVar6), bVar12)) {
      *puVar6 = uVar3;
    }
    if (((bVar12) || (iVar4 = FUN_0ca67ca8(puVar6), -1 < iVar4)) ||
       ((iVar4 != -4 && (iVar4 != -0x7d)))) break;
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar6;
  }
  if (*(char *)(param_1 + 0x180) == '\0') {
    if (*(char *)(param_1 + 0x1b8) != '\0') {
LAB_0c963ade:
      if (*(char *)(param_1 + 0x19d) != *(char *)(param_1 + 0x1a4)) {
        if (*(char *)(param_1 + 0x1a4) == '\0') {
          *(undefined4 *)(param_1 + 0x1a8) = 0;
          *(undefined4 *)(param_1 + 400) = 0;
          uVar3 = 0;
        }
        else {
          bVar7 = *(byte *)(*(int *)**(undefined4 **)(param_1 + 0x150) + 3);
          FUN_0c961f7c(param_1,0x43,&uStack_38);
          uStack_38._0_1_ = (byte)uStack_38 & 0xf8 | bVar7 & 7;
          FUN_0c961bd4(param_1,0x43,&uStack_38);
          puVar10 = *(undefined4 **)(param_1 + 0x150);
          uVar14 = FUN_0ca9d35c(*(undefined4 *)
                                 ((uint)*(byte *)(*(int *)*puVar10 + 3) * 4 + 0x2ce0e46c));
          FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xa2529d39,0x3f91df46);
          uVar11 = FUN_0ca9d9fc();
          *(undefined4 *)(param_1 + 0xb8) = uVar11;
          bVar7 = *(byte *)(*(int *)*puVar10 + 4);
          FUN_0c961f7c(param_1,0x42,&uStack_38);
          uStack_38 = CONCAT31(uStack_38._1_3_,
                               (byte)((bVar7 & 3) << 4) |
                               *(char *)(*(int *)**(undefined4 **)(param_1 + 0x150) + 5) << 7 |
                               (byte)uStack_38 & 0x4f);
          FUN_0c961bd4(param_1,0x42,&uStack_38);
          FUN_0ca61a5c(2,&uStack_38);
          iVar4 = iStack_34 +
                  ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                   (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
          uVar3 = iStack_30 / 1000;
          *(uint *)(param_1 + 600) = uStack_38 * 1000000 + uVar3;
          *(uint *)(param_1 + 0x25c) =
               iStack_34 +
               (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
               (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
               (uint)CARRY4(uStack_38 * 999999,uStack_38) +
               ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3);
          uVar3 = (uint)*(byte *)(param_1 + 0x1a4);
        }
        FUN_0c961f7c(param_1,0x7d,&uStack_38);
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfd | (byte)((uVar3 & 1) << 1));
        FUN_0c961bd4(param_1,0x7d,&uStack_38);
        *(undefined1 *)(param_1 + 0x19d) = *(undefined1 *)(param_1 + 0x1a4);
      }
      cVar1 = *(char *)(param_1 + 0x1f0);
      *(undefined1 *)(param_1 + 0x1b8) = 0;
      goto LAB_0c963b26;
    }
    if (*(char *)(param_1 + 0x1f0) == '\0') goto LAB_0c963b98;
    cVar5 = *(char *)(param_1 + 0x1d5);
LAB_0c963d4e:
    if (*(char *)(param_1 + 0x1dc) != cVar5) {
      if (*(char *)(param_1 + 0x1dc) != '\0') {
        *(undefined1 *)(param_1 + 0x280) = 0;
      }
      FUN_0c963820(param_1);
      cVar5 = *(char *)(param_1 + 0x1dc);
      *(char *)(param_1 + 0x1d5) = cVar5;
    }
    *(undefined1 *)(param_1 + 0x1f0) = 0;
    iVar4 = *(int *)(param_1 + 0x150);
    pcVar8 = *(code **)(*(int *)(iVar4 + 8) + 8);
    if (cVar5 != '\0') goto LAB_0c963d7e;
LAB_0c963b3e:
    if ((*(char *)(param_1 + 0x165) == '\0') && (*(char *)(param_1 + 0x19d) == '\0')) {
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(*(undefined4 *)(iVar4 + 4),cVar5);
        goto LAB_0c963b56;
      }
      goto LAB_0c96408e;
    }
    if (pcVar8 != (code *)0x0) goto LAB_0c963b50;
LAB_0c963b66:
    FUN_0c961f7c(param_1,0x7d,&uStack_38);
    uStack_38 = uStack_38 | 8;
    FUN_0c961bd4(param_1,0x7d,&uStack_38);
  }
  else {
    if (*(char *)(param_1 + 0x165) != *(char *)(param_1 + 0x16c)) {
      if (*(char *)(param_1 + 0x16c) == '\0') {
        *(undefined4 *)(param_1 + 0x170) = 0;
        *(undefined4 *)(param_1 + 0x158) = 0;
        uVar3 = 0;
      }
      else {
        FUN_0c9626dc(param_1,**(undefined1 **)**(undefined4 **)(param_1 + 0x150));
        bVar7 = *(byte *)(*(int *)**(undefined4 **)(param_1 + 0x150) + 1);
        FUN_0c961f7c(param_1,0x40,&uStack_38);
        uStack_38._0_1_ = (byte)uStack_38 & 0x8f | (byte)((bVar7 & 7) << 4);
        FUN_0c961bd4(param_1,0x40,&uStack_38);
        bVar7 = *(byte *)(*(int *)**(undefined4 **)(param_1 + 0x150) + 2);
        FUN_0c961f7c(param_1,0x40,&uStack_38);
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0x7f | (byte)((bVar7 & 1) << 7));
        FUN_0c961bd4(param_1,0x40);
        uVar3 = (uint)*(byte *)(param_1 + 0x16c);
        if (**(byte **)**(undefined4 **)(param_1 + 0x150) < 4) {
          uVar11 = *(undefined4 *)
                    ((uint)**(byte **)**(undefined4 **)(param_1 + 0x150) * 4 + 0x2ce0e444);
        }
        else {
          uVar11 = 0xffffffea;
        }
        *(undefined4 *)(param_1 + 0x17c) = uVar11;
        *(undefined4 *)(param_1 + 0x168) = uVar11;
      }
      FUN_0c961f7c(param_1,0x7d,&uStack_38);
      uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfb | (byte)((uVar3 & 1) << 2));
      FUN_0c961bd4(param_1,0x7d,&uStack_38);
      *(undefined1 *)(param_1 + 0x165) = *(undefined1 *)(param_1 + 0x16c);
    }
    *(undefined1 *)(param_1 + 0x180) = 0;
    if (*(char *)(param_1 + 0x1b8) != '\0') goto LAB_0c963ade;
    cVar1 = *(char *)(param_1 + 0x1f0);
LAB_0c963b26:
    cVar5 = *(char *)(param_1 + 0x1d5);
    if (cVar1 != '\0') goto LAB_0c963d4e;
    iVar4 = *(int *)(param_1 + 0x150);
    pcVar8 = *(code **)(*(int *)(iVar4 + 8) + 8);
    if (cVar5 == '\0') goto LAB_0c963b3e;
LAB_0c963d7e:
    if (pcVar8 != (code *)0x0) {
LAB_0c963b50:
      (*pcVar8)(*(undefined4 *)(iVar4 + 4),1);
    }
LAB_0c963b56:
    if ((*(char *)(param_1 + 0x165) != '\0') || (*(char *)(param_1 + 0x19d) != '\0'))
    goto LAB_0c963b66;
LAB_0c96408e:
    FUN_0c961f7c(param_1,0x7d,&uStack_38);
    uStack_38 = uStack_38 & 0xfffffff7;
    FUN_0c961bd4(param_1,0x7d,&uStack_38);
  }
  unaff_r8 = &uStack_38;
  FUN_0c983d1c(0x2ce0e518,0x2cced724,*(undefined1 *)(param_1 + 0x165),
               *(undefined1 *)(param_1 + 0x19d),*(undefined1 *)(param_1 + 0x1d5));
LAB_0c963b98:
  if (*(char *)(param_1 + 0x181) == '\0') {
    if (*(char *)(param_1 + 0x1b9) == '\0') goto LAB_0c963bcc;
    uVar3 = *(uint *)(param_1 + 400);
    goto LAB_0c963e14;
  }
  if (*(char *)(param_1 + 0x165) != '\0') {
    uVar3 = *(uint *)(param_1 + 0x158);
    if (*(uint *)(param_1 + 0x170) == uVar3) goto LAB_0c964176;
    unaff_r8 = &uStack_38;
    unaff_s16 = 1e+06 / (float)*(uint *)(param_1 + 0x170);
    FUN_0c961f7c(param_1,0x7d,unaff_r8);
    uStack_38 = uStack_38 & 0xfffffffb;
    FUN_0c961bd4(param_1,0x7d,unaff_r8);
    if (-1 < (int)((uint)(unaff_s16 < 25.1) << 0x1f)) goto LAB_0c964514;
    bVar7 = 6;
    goto LAB_0c964116;
  }
  *(undefined1 *)(param_1 + 0x181) = 0;
  do {
    uVar3 = *(uint *)(param_1 + 400);
    if (*(char *)(param_1 + 0x1b9) != '\0') {
LAB_0c963e14:
      if (*(char *)(param_1 + 0x19d) == '\0') {
        *(undefined1 *)(param_1 + 0x1b9) = 0;
      }
      else {
        if (*(uint *)(param_1 + 0x1a8) != uVar3) {
          unaff_r8 = &uStack_38;
          unaff_s16 = 1e+06 / (float)*(uint *)(param_1 + 0x1a8);
          FUN_0c961f7c(param_1,0x7d,unaff_r8);
          uStack_38._0_1_ = (byte)uStack_38 & 0xfd;
          FUN_0c961bd4(param_1,0x7d,unaff_r8);
          if ((int)((uint)(unaff_s16 < 25.1) << 0x1f) < 0) {
            iVar4 = 0;
LAB_0c963e6a:
            bVar7 = *(byte *)(iVar4 * 8 + 0x2ce0e480) & 0xf;
          }
          else {
            if ((int)((uint)(unaff_s16 < 50.1) << 0x1f) < 0) {
              iVar4 = 1;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(unaff_s16 < 100.1) << 0x1f) < 0) {
              iVar4 = 2;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(unaff_s16 < 200.1) << 0x1f) < 0) {
              iVar4 = 3;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(unaff_s16 < 400.1) << 0x1f) < 0) {
              iVar4 = 4;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
              iVar4 = 5;
              goto LAB_0c963e6a;
            }
            bVar7 = 0xb;
          }
          FUN_0c961f7c(param_1,0x42,unaff_r8);
          uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar7;
          FUN_0c961bd4(param_1,0x42,unaff_r8);
          FUN_0c961f7c(param_1,0x7d,unaff_r8);
          uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 2;
          FUN_0c961bd4(param_1,0x7d,unaff_r8);
          *(undefined4 *)(param_1 + 0x1c0) = 0;
          *(undefined4 *)(param_1 + 0x1c4) = 0;
          uVar3 = *(uint *)(param_1 + 0x1a8);
        }
        *(uint *)(param_1 + 400) = uVar3;
        *(uint *)(param_1 + 0x1bc) = uVar3;
        *(undefined1 *)(param_1 + 0x1b9) = 0;
        if ((*(char *)(param_1 + 0x4c) != '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
          *(char *)(param_1 + 0x50) = (char)(*(uint *)(param_1 + 0x40) / uVar3);
          if (*(char *)(param_1 + 100) != '\0') {
            *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x40);
            *(undefined1 *)(param_1 + 100) = 0;
          }
        }
        if ((*(char *)(param_1 + 0xbc) != '\0') && (*(char *)(param_1 + 0xbf) != '\0')) {
          *(char *)(param_1 + 0xc0) = (char)(*(uint *)(param_1 + 0xb0) / uVar3);
          if (*(char *)(param_1 + 0xd4) != '\0') {
            *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xb0);
            *(undefined1 *)(param_1 + 0xd4) = 0;
          }
        }
        if ((*(char *)(param_1 + 300) != '\0') && (*(char *)(param_1 + 0x12f) != '\0')) {
          *(char *)(param_1 + 0x130) = (char)(*(uint *)(param_1 + 0x120) / uVar3);
          if (*(char *)(param_1 + 0x144) != '\0') {
            *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x120);
            *(undefined1 *)(param_1 + 0x144) = 0;
          }
        }
      }
    }
    FUN_0c983d1c(0x2ce0e518,0x2cced740,*(undefined4 *)(param_1 + 0x158),uVar3);
LAB_0c963bcc:
    if ((*(char *)(param_1 + 0x182) == '\0') && (*(char *)(param_1 + 0x1ba) == '\0'))
    goto LAB_0c963ce8;
    uVar3 = (uint)*(byte *)(param_1 + 0x165);
    if (uVar3 != 0) {
      uVar3 = *(uint *)(param_1 + 0x174) / *(uint *)(param_1 + 0x170);
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x19d);
    *(uint *)(param_1 + 0x160) = uVar3;
    if (uVar2 != 0) {
      uVar2 = *(uint *)(param_1 + 0x1ac) / *(uint *)(param_1 + 0x1a8);
    }
    *(uint *)(param_1 + 0x198) = uVar2;
    if (*(char *)(param_1 + 0x182) != '\0') {
      if (uVar3 == 0) {
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        uStack_38 = uStack_38 & 0xffffffbf;
        FUN_0c961bd4(param_1,0x49,&uStack_38);
        *(undefined1 *)(param_1 + 0x164) = 0;
      }
      else if (*(char *)(param_1 + 0x164) == '\0') {
        *(undefined1 *)(param_1 + 0x164) = 1;
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        uStack_38 = uStack_38 | 0x40;
        FUN_0c961bd4(param_1,0x49,&uStack_38);
      }
      *(undefined1 *)(param_1 + 0x182) = 0;
    }
    if (*(char *)(param_1 + 0x1ba) != '\0') {
      if (*(int *)(param_1 + 0x198) == 0) {
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        uStack_38 = uStack_38 & 0xffffff7f;
        FUN_0c961bd4(param_1,0x49,&uStack_38);
        *(undefined1 *)(param_1 + 0x19c) = 0;
      }
      else if (*(char *)(param_1 + 0x19c) == '\0') {
        *(undefined1 *)(param_1 + 0x19c) = 1;
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        uStack_38 = uStack_38 | 0x80;
        FUN_0c961bd4(param_1,0x49,&uStack_38);
      }
      *(undefined1 *)(param_1 + 0x1ba) = 0;
    }
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0x1ac);
    FUN_0c961f7c(param_1,0x58,abStack_40);
    if ((*(char *)(param_1 + 0x164) == '\0') && (*(char *)(param_1 + 0x19c) == '\0')) {
      *(undefined1 *)(param_1 + 0x250) = 0;
      FUN_0c961f7c(param_1,0x53,abStack_3c);
      uStack_38 = uStack_38 | 1;
      FUN_0c961bd4(param_1,0x55,&uStack_38);
      abStack_3c[0] = abStack_3c[0] & 0xe1 | 2;
      FUN_0c961bd4(param_1,0x53,abStack_3c);
      abStack_40[0] = abStack_40[0] & 0xf4;
      *(undefined8 *)(param_1 + 0x238) = 0;
      FUN_0c961bd4(param_1,0x58,abStack_40);
      FUN_0ca6c348(0,param_1 + 0x220);
      goto LAB_0c963cc4;
    }
    abStack_40[0] = abStack_40[0] & 0xf4;
    FUN_0c961bd4(param_1,0x58,abStack_40);
    uVar3 = *(uint *)(param_1 + 0x160);
    uVar2 = *(uint *)(param_1 + 0x198);
    iVar4 = uVar3 + uVar2;
    *(int *)(param_1 + 0x238) = iVar4;
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
    pcVar8 = (code *)(iVar4 * 7 - uVar3);
    *(code **)(param_1 + 0x23c) = pcVar8;
    if (*(int *)(param_1 + 0x24c) != 0) {
LAB_0c963f80:
      uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xe0 | (byte)((uint)pcVar8 >> 8) & 0x1f
                          );
      abStack_3c[0] = (byte)pcVar8;
      FUN_0c961bd4(param_1,0x46,abStack_3c);
      FUN_0c961bd4(param_1,0x47,&uStack_38);
      abStack_40[0] = abStack_40[0] & 0xf4 | 0xb;
      FUN_0c961bd4(param_1,0x58,abStack_40);
      uVar3 = *(uint *)(param_1 + 0x15c);
      if (uVar3 <= *(uint *)(param_1 + 0x194)) {
        uVar3 = *(uint *)(param_1 + 0x194);
      }
      fVar13 = (float)uVar3 * 5.0;
      uVar2 = (uint)(0.0 < fVar13) * (int)fVar13;
      fVar13 = (float)uVar3 * 8.0;
      *(uint *)(param_1 + 0x244) = (uint)(0.0 < fVar13) * (int)fVar13;
      *(uint *)(param_1 + 0x240) = uVar2;
      FUN_0ca6c144(0,param_1 + 0x220,&UNK_0c964d81,param_1,uVar2 / 100,0);
      if (*(char *)(param_1 + 0x250) == '\0') {
        FUN_0c961f7c(param_1,0x53,abStack_3c);
        uStack_38._0_1_ = (byte)uStack_38 | 1;
        FUN_0c961bd4(param_1,0x55,&uStack_38);
        abStack_3c[0] = abStack_3c[0] & 0xe1 | 10;
        FUN_0c961bd4(param_1,0x53,abStack_3c);
        *(undefined1 *)(param_1 + 0x250) = 1;
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        abStack_3c[0] = abStack_3c[0] & 0xfc | 1;
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) & 0xffffffec | 0x10;
        FUN_0c961bd4(param_1,0x48,abStack_3c);
        FUN_0c961bd4(param_1,0x49,&uStack_38);
      }
LAB_0c963cc4:
      FUN_0c983d1c(0x2ce0e518,0x2cced75c,*(undefined4 *)(param_1 + 0x238),
                   *(undefined4 *)(param_1 + 0x23c),*(undefined4 *)(param_1 + 0x15c),
                   *(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x194),
                   *(undefined4 *)(param_1 + 0x198));
LAB_0c963ce8:
      if (*(char *)(param_1 + 0x183) == '\0') {
        uVar11 = 0;
      }
      else {
        FUN_0c961f7c(param_1,0x7d,&uStack_38);
        uStack_38 = uStack_38 & 0xfffffffb;
        FUN_0c961bd4(param_1,0x7d,&uStack_38);
        switch(*(undefined4 *)(param_1 + 0x17c)) {
        case 2:
          uVar11 = FUN_0c9626dc(param_1,0);
          break;
        default:
          uVar11 = 0xffffffea;
          break;
        case 4:
          uVar11 = FUN_0c9626dc(param_1,1);
          break;
        case 8:
          uVar11 = FUN_0c9626dc(param_1,2);
          break;
        case 0x10:
          uVar11 = FUN_0c9626dc(param_1,3);
        }
        FUN_0c961f7c(param_1,0x7d,&uStack_38);
        uStack_38 = uStack_38 | 4;
        FUN_0c961bd4(param_1,0x7d,&uStack_38);
        *(undefined1 *)(param_1 + 0x183) = 0;
        *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x17c);
        FUN_0c983d1c(0x2ce0e518,0x2cced794);
      }
      if (*(char *)(param_1 + 0x282) != '\0') {
        FUN_0c983d1c(0x2ce0e518,0x2cced7a8);
        uStack_38 = CONCAT31(uStack_38._1_3_,0xb0);
        FUN_0c961bd4(param_1,0x7e,&uStack_38);
        FUN_0ca61a5c(2,&uStack_38);
        *(undefined1 *)(param_1 + 0x282) = 0;
        iVar4 = iStack_34 +
                ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar3 = iStack_30 / 1000;
        *(uint *)(param_1 + 0x200) = uStack_38 * 1000000 + uVar3;
        *(uint *)(param_1 + 0x204) =
             iStack_34 +
             (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
             (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
             (uint)CARRY4(uStack_38 * 999999,uStack_38) +
             ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3);
        *(undefined4 *)(param_1 + 0x208) = 0;
        *(undefined4 *)(param_1 + 0x20c) = 0;
        *(undefined4 *)(param_1 + 0x210) = 0;
        *(undefined4 *)(param_1 + 0x214) = 0;
        *(undefined4 *)(param_1 + 0x268) = 0;
        *(undefined4 *)(param_1 + 0x26c) = 0;
      }
      *(undefined8 *)(param_1 + 0x260) = 0;
      iVar4 = FUN_0c96613c(param_1 + 0x288,*(undefined1 *)(param_1 + 0x4c),
                           *(undefined1 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0x244));
      ExclusiveAccess(puVar6);
      bVar12 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar12) {
        *puVar6 = 0x7fffffff;
        iVar4 = 0;
      }
      if (bVar12 || iVar4 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      iVar9 = 0;
      iVar4 = param_1;
      do {
        if ((*(char *)(iVar4 + 0x4c) != '\0') && (*(int *)(iVar4 + 0x60) != 0)) {
          (**(code **)(iVar4 + 0x10))(*(undefined4 *)(iVar4 + 0x1c));
          FUN_0c983d1c(0x2ce0e518,0x2cced7b8,iVar9,*(undefined4 *)(iVar4 + 0x60));
        }
        iVar9 = iVar9 + 1;
        *(undefined4 *)(iVar4 + 0x60) = 0;
        iVar4 = iVar4 + 0x70;
      } while (iVar9 != 3);
      FUN_0c961f7c(param_1,0x7c,&uStack_38);
      uStack_38 = uStack_38 & 0xfffffffc | 3;
      FUN_0c961bd4(param_1,0x7c,&uStack_38);
      FUN_0ca545cc(0x1c2);
      return uVar11;
    }
    iVar4 = FUN_0ca58054(0x802);
    *(int *)(param_1 + 0x24c) = iVar4;
    if (iVar4 != 0) goto LAB_0c963f80;
    FUN_0ca3dfe4(0x2cced500,0xdf0,0);
LAB_0c964514:
    bVar7 = (byte)pcVar8;
    if ((int)((uint)(unaff_s16 < 50.1) << 0x1f) < 0) {
      bVar7 = 7;
LAB_0c964116:
      FUN_0c961f7c(param_1,0x40,unaff_r8);
      uStack_38 = uStack_38 & 0xffffff7f;
      FUN_0c961bd4(param_1,0x40,unaff_r8);
    }
    else {
      if ((int)((uint)(unaff_s16 < 100.1) << 0x1f) < 0) {
        bVar7 = 8;
        goto LAB_0c964116;
      }
      if ((int)((uint)(unaff_s16 < 200.1) << 0x1f) < 0) {
        bVar7 = 9;
        goto LAB_0c964116;
      }
      if ((int)((uint)(unaff_s16 < 400.1) << 0x1f) < 0) {
        bVar7 = 10;
        goto LAB_0c964116;
      }
      iVar4 = (uint)(unaff_s16 < 800.1) << 0x1f;
      if (iVar4 < 0) {
        bVar7 = 0xb;
      }
      if (-1 < iVar4) {
        bVar7 = 0xc;
      }
      FUN_0c961f7c(param_1,0x40,unaff_r8);
      uStack_38 = uStack_38 | 0x80;
      FUN_0c961bd4(param_1,0x40,unaff_r8);
    }
    FUN_0c961f7c(param_1,0x40,unaff_r8);
    uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar7 & 0xf;
    FUN_0c961bd4(param_1,0x40,unaff_r8);
    FUN_0c961f7c(param_1,0x7d,unaff_r8);
    uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 4;
    FUN_0c961bd4(param_1,0x7d,unaff_r8);
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    uVar3 = *(uint *)(param_1 + 0x170);
LAB_0c964176:
    *(uint *)(param_1 + 0x158) = uVar3;
    *(uint *)(param_1 + 0x184) = uVar3;
    *(undefined1 *)(param_1 + 0x181) = 0;
    if ((*(char *)(param_1 + 0x4c) != '\0') && (*(char *)(param_1 + 0x4e) != '\0')) {
      *(char *)(param_1 + 0x50) = (char)(*(uint *)(param_1 + 0x40) / uVar3);
      if (*(char *)(param_1 + 100) != '\0') {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x40);
        *(undefined1 *)(param_1 + 100) = 0;
      }
    }
    if ((*(char *)(param_1 + 0xbc) != '\0') && (*(char *)(param_1 + 0xbe) != '\0')) {
      *(char *)(param_1 + 0xc0) = (char)(*(uint *)(param_1 + 0xb0) / uVar3);
      if (*(char *)(param_1 + 0xd4) != '\0') {
        *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xb0);
        *(undefined1 *)(param_1 + 0xd4) = 0;
      }
    }
    if ((*(char *)(param_1 + 300) != '\0') && (*(char *)(param_1 + 0x12e) != '\0')) {
      *(char *)(param_1 + 0x130) = (char)(*(uint *)(param_1 + 0x120) / uVar3);
      if (*(char *)(param_1 + 0x144) != '\0') {
        *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x120);
        *(undefined1 *)(param_1 + 0x144) = 0;
      }
    }
  } while( true );
}


