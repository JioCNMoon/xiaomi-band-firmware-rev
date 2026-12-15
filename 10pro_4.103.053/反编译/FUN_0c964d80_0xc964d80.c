// FUN_0c964d80 @ 0xc964d80  (thumb)

/* WARNING: Instruction at (ram,0x0c964e94) overlaps instruction at (ram,0x0c964e92)
    */

undefined4
FUN_0c964d80(int param_1,undefined4 param_2,undefined4 param_3,byte param_4,undefined4 param_5,
            uint *param_6)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  float unaff_r5;
  byte bVar6;
  int iVar7;
  int unaff_r6;
  undefined4 uVar8;
  int iVar9;
  char cVar10;
  bool bVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uStack_30;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  byte abStack_1c [4];
  
  cVar10 = '\0';
  if (param_1 == 0) {
    uVar2 = FUN_0ca3dfe4(0x2cced500,0x1b06,0);
    if (cVar10 != '\0') {
      abStack_1c[0] = param_4 & 0xfc | 2;
      FUN_0c961bd4(0,0x7c,abStack_1c);
      FUN_0ca545cc(0x1c2);
      pcVar5 = (code *)0x0;
      uVar3 = *(uint *)(iRam200b8060 + 0x34);
      while( true ) {
        bVar11 = uRam00000270 == 0x7fffffff;
        if ((bVar11) && (bVar11 = (bool)hasExclusiveAccess(0x270), bVar11)) {
          uRam00000270 = uVar3;
        }
        if (((bVar11) || (iVar9 = FUN_0ca67ca8(0x270), -1 < iVar9)) ||
           ((iVar9 != -4 && (iVar9 != -0x7d)))) break;
        uVar3 = *(uint *)(iRam200b8060 + 0x34);
      }
      if (cRam00000180 == '\0') {
        if (cRam000001b8 != '\0') {
LAB_0c963ade:
          if (bRam0000019d != bRam000001a4) {
            if (bRam000001a4 == 0) {
              uRam000001a8 = 0;
              uRam00000190 = 0;
              uVar3 = 0;
            }
            else {
              bVar6 = *(byte *)(*(int *)*puRam00000150 + 3);
              FUN_0c961f7c(0,0x43,&uStack_28);
              uStack_28._0_1_ = (byte)uStack_28 & 0xf8 | bVar6 & 7;
              FUN_0c961bd4(0,0x43,&uStack_28);
              puVar1 = puRam00000150;
              uVar13 = FUN_0ca9d35c(*(undefined4 *)
                                     ((uint)*(byte *)(*(int *)*puRam00000150 + 3) * 4 + 0x2ce0e46c))
              ;
              FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xa2529d39,0x3f91df46);
              uRam000000b8 = FUN_0ca9d9fc();
              bVar6 = *(byte *)(*(int *)*puVar1 + 4);
              FUN_0c961f7c(0,0x42,&uStack_28);
              uStack_28 = CONCAT31(uStack_28._1_3_,
                                   (byte)((bVar6 & 3) << 4) |
                                   *(char *)(*(int *)*puRam00000150 + 5) << 7 |
                                   (byte)uStack_28 & 0x4f);
              FUN_0c961bd4(0,0x42,&uStack_28);
              FUN_0ca61a5c(2,&uStack_28);
              iVar9 = iStack_24 +
                      ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                       (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
                      (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
              uVar3 = iStack_20 / 1000;
              iRam00000258 = uStack_28 * 1000000 + uVar3;
              iRam0000025c = iStack_24 +
                             (((iVar9 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar9) -
                             (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                             (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                             ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar3);
              uVar3 = (uint)bRam000001a4;
            }
            FUN_0c961f7c(0,0x7d,&uStack_28);
            uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_28 & 0xfd | (byte)((uVar3 & 1) << 1));
            FUN_0c961bd4(0,0x7d,&uStack_28);
            bRam0000019d = bRam000001a4;
          }
          cRam000001b8 = '\0';
          goto LAB_0c963b26;
        }
        if (cRam000001f0 == '\0') goto LAB_0c963b98;
LAB_0c963d4e:
        if (cRam000001dc != cRam000001d5) {
          if (cRam000001dc != '\0') {
            uRam00000280 = 0;
          }
          FUN_0c963820(0);
          cRam000001d5 = cRam000001dc;
        }
        cRam000001f0 = '\0';
        pcVar5 = *(code **)(puRam00000150[2] + 8);
        if (cRam000001d5 != '\0') goto LAB_0c963d7e;
LAB_0c963b3e:
        if ((bRam00000165 == 0) && (bRam0000019d == 0)) {
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(puRam00000150[1],cRam000001d5);
            goto LAB_0c963b56;
          }
          goto LAB_0c96408e;
        }
        if (pcVar5 != (code *)0x0) goto LAB_0c963b50;
LAB_0c963b66:
        FUN_0c961f7c(0,0x7d,&uStack_28);
        uStack_28 = uStack_28 | 8;
        FUN_0c961bd4(0,0x7d,&uStack_28);
      }
      else {
        if (bRam00000165 != bRam0000016c) {
          if (bRam0000016c == 0) {
            uRam00000170 = 0;
            uRam00000158 = 0;
            uVar3 = 0;
          }
          else {
            FUN_0c9626dc(0,**(undefined1 **)*puRam00000150);
            bVar6 = *(byte *)(*(int *)*puRam00000150 + 1);
            FUN_0c961f7c(0,0x40,&uStack_28);
            uStack_28._0_1_ = (byte)uStack_28 & 0x8f | (byte)((bVar6 & 7) << 4);
            FUN_0c961bd4(0,0x40,&uStack_28);
            bVar6 = *(byte *)(*(int *)*puRam00000150 + 2);
            FUN_0c961f7c(0,0x40,&uStack_28);
            uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_28 & 0x7f | (byte)((bVar6 & 1) << 7));
            FUN_0c961bd4(0,0x40);
            uVar3 = (uint)bRam0000016c;
            if (**(byte **)*puRam00000150 < 4) {
              uRam00000168 = *(undefined4 *)((uint)**(byte **)*puRam00000150 * 4 + 0x2ce0e444);
              uRam0000017c = uRam00000168;
            }
            else {
              uRam00000168 = 0xffffffea;
              uRam0000017c = uRam00000168;
            }
          }
          FUN_0c961f7c(0,0x7d,&uStack_28);
          uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_28 & 0xfb | (byte)((uVar3 & 1) << 2));
          FUN_0c961bd4(0,0x7d,&uStack_28);
          bRam00000165 = bRam0000016c;
        }
        cRam00000180 = '\0';
        if (cRam000001b8 != '\0') goto LAB_0c963ade;
LAB_0c963b26:
        if (cRam000001f0 != '\0') goto LAB_0c963d4e;
        pcVar5 = *(code **)(puRam00000150[2] + 8);
        if (cRam000001d5 == '\0') goto LAB_0c963b3e;
LAB_0c963d7e:
        if (pcVar5 != (code *)0x0) {
LAB_0c963b50:
          (*pcVar5)(puRam00000150[1],1);
        }
LAB_0c963b56:
        if ((bRam00000165 != 0) || (bRam0000019d != 0)) goto LAB_0c963b66;
LAB_0c96408e:
        FUN_0c961f7c(0,0x7d,&uStack_28);
        uStack_28 = uStack_28 & 0xfffffff7;
        FUN_0c961bd4(0,0x7d,&uStack_28);
      }
      param_6 = &uStack_28;
      FUN_0c983d1c(0x2ce0e518,0x2cced724,bRam00000165,bRam0000019d,cRam000001d5);
LAB_0c963b98:
      if (cRam00000181 == '\0') {
        if (cRam000001b9 == '\0') goto LAB_0c963bcc;
        goto LAB_0c963e14;
      }
      if (bRam00000165 != 0) {
        if (uRam00000170 == uRam00000158) goto LAB_0c964176;
        param_6 = &uStack_28;
        unaff_r5 = 1e+06 / (float)uRam00000170;
        FUN_0c961f7c(0,0x7d,param_6);
        uStack_28 = uStack_28 & 0xfffffffb;
        FUN_0c961bd4(0,0x7d,param_6);
        if (-1 < (int)((uint)(unaff_r5 < 25.1) << 0x1f)) goto LAB_0c964514;
        bVar6 = 6;
        goto LAB_0c964116;
      }
      do {
        cRam00000181 = '\0';
        if (cRam000001b9 != '\0') {
LAB_0c963e14:
          if (bRam0000019d == 0) {
            cRam000001b9 = '\0';
          }
          else {
            if (uRam000001a8 != uRam00000190) {
              param_6 = &uStack_28;
              unaff_r5 = 1e+06 / (float)uRam000001a8;
              FUN_0c961f7c(0,0x7d,param_6);
              uStack_28._0_1_ = (byte)uStack_28 & 0xfd;
              FUN_0c961bd4(0,0x7d,param_6);
              if ((int)((uint)(unaff_r5 < 25.1) << 0x1f) < 0) {
                iVar9 = 0;
LAB_0c963e6a:
                bVar6 = *(byte *)(iVar9 * 8 + 0x2ce0e480) & 0xf;
              }
              else {
                if ((int)((uint)(unaff_r5 < 50.1) << 0x1f) < 0) {
                  iVar9 = 1;
                  goto LAB_0c963e6a;
                }
                if ((int)((uint)(unaff_r5 < 100.1) << 0x1f) < 0) {
                  iVar9 = 2;
                  goto LAB_0c963e6a;
                }
                if ((int)((uint)(unaff_r5 < 200.1) << 0x1f) < 0) {
                  iVar9 = 3;
                  goto LAB_0c963e6a;
                }
                if ((int)((uint)(unaff_r5 < 400.1) << 0x1f) < 0) {
                  iVar9 = 4;
                  goto LAB_0c963e6a;
                }
                if ((int)((uint)(unaff_r5 < 800.1) << 0x1f) < 0) {
                  iVar9 = 5;
                  goto LAB_0c963e6a;
                }
                bVar6 = 0xb;
              }
              FUN_0c961f7c(0,0x42,param_6);
              uStack_28._0_1_ = (byte)uStack_28 & 0xf0 | bVar6;
              FUN_0c961bd4(0,0x42,param_6);
              FUN_0c961f7c(0,0x7d,param_6);
              uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_28) | 2;
              FUN_0c961bd4(0,0x7d,param_6);
              uRam000001c0 = 0;
              uRam000001c4 = 0;
              uRam00000190 = uRam000001a8;
            }
            cRam000001b9 = '\0';
            if (((cRam0000004c != '\0') && (cRam0000004f != '\0')) &&
               (uRam00000050 = (undefined1)(uRam00000040 / uRam00000190), cRam00000064 != '\0')) {
              uRam00000060 = uRam00000040;
              cRam00000064 = '\0';
            }
            if (((cRam000000bc != '\0') && (cRam000000bf != '\0')) &&
               (uRam000000c0 = (undefined1)(uRam000000b0 / uRam00000190), cRam000000d4 != '\0')) {
              uRam000000d0 = uRam000000b0;
              cRam000000d4 = '\0';
            }
            uRam000001bc = uRam00000190;
            if ((cRam0000012c != '\0') && (cRam0000012f != '\0')) {
              uRam00000130 = (undefined1)(uRam00000120 / uRam00000190);
              if (cRam00000144 != '\0') {
                cRam00000144 = '\0';
                uRam00000140 = uRam00000120;
              }
            }
          }
        }
        FUN_0c983d1c(0x2ce0e518,0x2cced740,uRam00000158,uRam00000190);
LAB_0c963bcc:
        if ((cRam00000182 == '\0') && (cRam000001ba == '\0')) goto LAB_0c963ce8;
        uRam00000160 = (uint)bRam00000165;
        if (uRam00000160 != 0) {
          uRam00000160 = uRam00000174 / uRam00000170;
        }
        uRam00000198 = (uint)bRam0000019d;
        if (uRam00000198 != 0) {
          uRam00000198 = uRam000001ac / uRam000001a8;
        }
        if (cRam00000182 != '\0') {
          if (uRam00000160 == 0) {
            FUN_0c961f7c(0,0x49,&uStack_28);
            uStack_28 = uStack_28 & 0xffffffbf;
            FUN_0c961bd4(0,0x49,&uStack_28);
            cRam00000164 = '\0';
          }
          else if (cRam00000164 == '\0') {
            cRam00000164 = '\x01';
            FUN_0c961f7c(0,0x49,&uStack_28);
            uStack_28 = uStack_28 | 0x40;
            FUN_0c961bd4(0,0x49,&uStack_28);
          }
          cRam00000182 = '\0';
        }
        if (cRam000001ba != '\0') {
          if (uRam00000198 == 0) {
            FUN_0c961f7c(0,0x49,&uStack_28);
            uStack_28 = uStack_28 & 0xffffff7f;
            FUN_0c961bd4(0,0x49,&uStack_28);
            cRam0000019c = '\0';
          }
          else if (cRam0000019c == '\0') {
            cRam0000019c = '\x01';
            FUN_0c961f7c(0,0x49,&uStack_28);
            uStack_28 = uStack_28 | 0x80;
            FUN_0c961bd4(0,0x49,&uStack_28);
          }
          cRam000001ba = '\0';
        }
        uRam0000015c = uRam00000174;
        uRam00000194 = uRam000001ac;
        FUN_0c961f7c(0,0x58,&uStack_30);
        if ((cRam00000164 == '\0') && (cRam0000019c == '\0')) {
          cRam00000250 = cRam0000019c;
          FUN_0c961f7c(0,0x53,(int)&uStack_30 + 4);
          uStack_28 = uStack_28 | 1;
          FUN_0c961bd4(0,0x55,&uStack_28);
          uStack_30 = uStack_30 & 0xffffffe1ffffffff | 0x200000000;
          FUN_0c961bd4(0,0x53,(int)&uStack_30 + 4);
          uRam00000238 = 0;
          uStack_30 = uStack_30 & 0xfffffffffffffff4;
          FUN_0c961bd4(0,0x58,&uStack_30);
          FUN_0ca6c348(0,0x220);
          goto LAB_0c963cc4;
        }
        uStack_30 = uStack_30 & 0xfffffffffffffff4;
        FUN_0c961bd4(0,0x58,&uStack_30);
        uVar3 = uRam00000160;
        if (uRam00000198 < uRam00000160) {
          uVar3 = uRam00000198;
        }
        pcVar5 = (code *)((uRam00000160 + uRam00000198) * 7 - uVar3);
        uRam00000238 = CONCAT44(pcVar5,uRam00000160 + uRam00000198);
        if ((iRam0000024c != 0) || (iRam0000024c = FUN_0ca58054(0x802), iRam0000024c != 0)) {
          uStack_28 = CONCAT31(uStack_28._1_3_,
                               (byte)uStack_28 & 0xe0 | (byte)((uint)pcVar5 >> 8) & 0x1f);
          uStack_30._0_5_ = CONCAT14((char)pcVar5,(undefined4)uStack_30);
          FUN_0c961bd4(0,0x46,(int)&uStack_30 + 4);
          FUN_0c961bd4(0,0x47,&uStack_28);
          uStack_30 = uStack_30 & 0xfffffffffffffff4 | 0xb;
          FUN_0c961bd4(0,0x58,&uStack_30);
          uVar3 = uRam0000015c;
          if (uRam0000015c <= uRam00000194) {
            uVar3 = uRam00000194;
          }
          fVar12 = (float)uVar3 * 5.0;
          uRam00000240 = (uint)(0.0 < fVar12) * (int)fVar12;
          fVar12 = (float)uVar3 * 8.0;
          iRam00000244 = (uint)(0.0 < fVar12) * (int)fVar12;
          FUN_0ca6c144(0,0x220,0xc964d81,0,uRam00000240 / 100,0);
          if (cRam00000250 == '\0') {
            FUN_0c961f7c(0,0x53,(int)&uStack_30 + 4);
            uStack_28._0_1_ = (byte)uStack_28 | 1;
            FUN_0c961bd4(0,0x55,&uStack_28);
            uStack_30 = uStack_30 & 0xffffffe1ffffffff | 0xa00000000;
            FUN_0c961bd4(0,0x53,(int)&uStack_30 + 4);
            cRam00000250 = '\x01';
            FUN_0c961f7c(0,0x49,&uStack_28);
            uStack_30 = uStack_30 & 0xfffffffcffffffff | 0x100000000;
            uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_28) & 0xffffffec | 0x10;
            FUN_0c961bd4(0,0x48,(int)&uStack_30 + 4);
            FUN_0c961bd4(0,0x49,&uStack_28);
          }
LAB_0c963cc4:
          FUN_0c983d1c(0x2ce0e518,0x2cced75c,(undefined4)uRam00000238,uRam00000238._4_4_,
                       uRam0000015c,uRam00000160,uRam00000194,uRam00000198);
LAB_0c963ce8:
          if (cRam00000183 == '\0') {
            uVar8 = 0;
          }
          else {
            FUN_0c961f7c(0,0x7d,&uStack_28);
            uStack_28 = uStack_28 & 0xfffffffb;
            FUN_0c961bd4(0,0x7d,&uStack_28);
            switch(uRam0000017c) {
            case 2:
              uVar8 = FUN_0c9626dc(0,0);
              break;
            default:
              uVar8 = 0xffffffea;
              break;
            case 4:
              uVar8 = FUN_0c9626dc(0,1);
              break;
            case 8:
              uVar8 = FUN_0c9626dc(0,2);
              break;
            case 0x10:
              uVar8 = FUN_0c9626dc(0,3);
            }
            FUN_0c961f7c(0,0x7d,&uStack_28);
            uStack_28 = uStack_28 | 4;
            FUN_0c961bd4(0,0x7d,&uStack_28);
            cRam00000183 = '\0';
            uRam00000168 = uRam0000017c;
            FUN_0c983d1c(0x2ce0e518,0x2cced794);
          }
          if (cRam00000282 != '\0') {
            FUN_0c983d1c(0x2ce0e518,0x2cced7a8);
            uStack_28 = CONCAT31(uStack_28._1_3_,0xb0);
            FUN_0c961bd4(0,0x7e,&uStack_28);
            FUN_0ca61a5c(2,&uStack_28);
            cRam00000282 = '\0';
            iVar9 = iStack_24 +
                    ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                     (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
                    (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
            uVar3 = iStack_20 / 1000;
            iRam00000200 = uStack_28 * 1000000 + uVar3;
            iRam00000204 = iStack_24 +
                           (((iVar9 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar9) -
                           (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                           (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                           ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar3);
            uRam00000208 = 0;
            uRam0000020c = 0;
            uRam00000210 = 0;
            uRam00000214 = 0;
            uRam00000268 = 0;
            uRam0000026c = 0;
          }
          uRam00000260 = 0;
          iVar9 = FUN_0c96613c(0x288,cRam0000004c,cRam000000bc,iRam00000244);
          ExclusiveAccess(0x270);
          bVar11 = uRam00000270 != (uRam00000270 & 0x7fffffff);
          if (!bVar11) {
            uRam00000270 = 0x7fffffff;
            iVar9 = 0;
          }
          if (bVar11 || iVar9 != 0) {
            FUN_0ca67ffc(0x270);
          }
          iVar7 = 0;
          iVar9 = 0;
          do {
            if ((*(char *)(iVar9 + 0x4c) != '\0') && (*(int *)(iVar9 + 0x60) != 0)) {
              (**(code **)(iVar9 + 0x10))(*(undefined4 *)(iVar9 + 0x1c));
              FUN_0c983d1c(0x2ce0e518,0x2cced7b8,iVar7,*(undefined4 *)(iVar9 + 0x60));
            }
            iVar7 = iVar7 + 1;
            *(undefined4 *)(iVar9 + 0x60) = 0;
            iVar9 = iVar9 + 0x70;
          } while (iVar7 != 3);
          FUN_0c961f7c(0,0x7c,&uStack_28);
          uStack_28 = uStack_28 & 0xfffffffc | 3;
          FUN_0c961bd4(0,0x7c,&uStack_28);
          FUN_0ca545cc(0x1c2);
          return uVar8;
        }
        FUN_0ca3dfe4(0x2cced500,0xdf0,0);
LAB_0c964514:
        bVar6 = (byte)pcVar5;
        if ((int)((uint)(unaff_r5 < 50.1) << 0x1f) < 0) {
          bVar6 = 7;
LAB_0c964116:
          FUN_0c961f7c(0,0x40,param_6);
          uStack_28 = uStack_28 & 0xffffff7f;
          FUN_0c961bd4(0,0x40,param_6);
        }
        else {
          if ((int)((uint)(unaff_r5 < 100.1) << 0x1f) < 0) {
            bVar6 = 8;
            goto LAB_0c964116;
          }
          if ((int)((uint)(unaff_r5 < 200.1) << 0x1f) < 0) {
            bVar6 = 9;
            goto LAB_0c964116;
          }
          if ((int)((uint)(unaff_r5 < 400.1) << 0x1f) < 0) {
            bVar6 = 10;
            goto LAB_0c964116;
          }
          iVar9 = (uint)(unaff_r5 < 800.1) << 0x1f;
          if (iVar9 < 0) {
            bVar6 = 0xb;
          }
          if (-1 < iVar9) {
            bVar6 = 0xc;
          }
          FUN_0c961f7c(0,0x40,param_6);
          uStack_28 = uStack_28 | 0x80;
          FUN_0c961bd4(0,0x40,param_6);
        }
        FUN_0c961f7c(0,0x40,param_6);
        uStack_28._0_1_ = (byte)uStack_28 & 0xf0 | bVar6 & 0xf;
        FUN_0c961bd4(0,0x40,param_6);
        FUN_0c961f7c(0,0x7d,param_6);
        uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_28) | 4;
        FUN_0c961bd4(0,0x7d,param_6);
        uRam00000188 = 0;
        uRam0000018c = 0;
        uRam00000158 = uRam00000170;
LAB_0c964176:
        if (((cRam0000004c != '\0') && (cRam0000004e != '\0')) &&
           (uRam00000050 = (undefined1)(uRam00000040 / uRam00000158), cRam00000064 != '\0')) {
          uRam00000060 = uRam00000040;
          cRam00000064 = '\0';
        }
        if (((cRam000000bc != '\0') && (cRam000000be != '\0')) &&
           (uRam000000c0 = (undefined1)(uRam000000b0 / uRam00000158), cRam000000d4 != '\0')) {
          uRam000000d0 = uRam000000b0;
          cRam000000d4 = '\0';
        }
        uRam00000184 = uRam00000158;
        if ((cRam0000012c != '\0') && (cRam0000012e != '\0')) {
          uRam00000130 = (undefined1)(uRam00000120 / uRam00000158);
          if (cRam00000144 != '\0') {
            cRam00000144 = '\0';
            uRam00000140 = uRam00000120;
          }
        }
      } while( true );
    }
    *(undefined2 *)(unaff_r6 + 0xe) = uVar2;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x268);
    uVar3 = *(uint *)(param_1 + 0x26c);
    *(uint *)(param_1 + 0x268) = uVar4 + 1;
    *(uint *)(param_1 + 0x26c) = uVar3 + (0xfffffffe < uVar4);
    if ((uVar3 == 0 && (2 < uVar4) <= uVar3) || (*(char *)(param_1 + 0x282) != '\0')) {
      FUN_0c9627c4(param_1,1,uVar3 - (2 >= uVar4));
      goto LAB_0c964db6;
    }
  }
  FUN_0c9627c4();
LAB_0c964db6:
  if (*(int *)(param_1 + 0x260) != 0 || *(int *)(param_1 + 0x264) != 0) {
    FUN_0c961f7c(param_1,0x7c,&uStack_28);
    uStack_28 = uStack_28 & 0xfffffffc | 2;
    FUN_0c961bd4(param_1,0x7c,&uStack_28);
    FUN_0ca545cc(0x1c2);
    FUN_0c963a98(param_1);
  }
  uVar8 = *(undefined4 *)(param_1 + 0x244);
  FUN_0ca61a5c(2,&uStack_28);
  iVar9 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar3 = iStack_20 / 1000;
  uVar8 = FUN_0c966798(param_1 + 0x288,uVar8,uStack_28 * 1000000 + uVar3,
                       iStack_24 +
                       (((iVar9 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar9) -
                       (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                       (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                       ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar3));
  pcVar5 = *(code **)(*(int *)(*(int *)(param_1 + 0x150) + 8) + 0xc);
  if ((pcVar5 != (code *)0x0) &&
     (uVar8 = (*pcVar5)(*(undefined4 *)(*(int *)(param_1 + 0x150) + 4),&uStack_28),
     (uStack_28 & 0xff) != 0)) {
    FUN_0c983d1c(0x2ce0e518,0x2cced7f0);
    uStack_30 = 0;
    uVar8 = FUN_0ca6c144(0,param_1 + 0x220,0xc964d81,param_1);
    return uVar8;
  }
  return uVar8;
}


