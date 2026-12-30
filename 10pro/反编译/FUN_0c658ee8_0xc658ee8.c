// FUN_0c658ee8 @ 0xc658ee8  (thumb)

uint FUN_0c658ee8(uint param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  char *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint unaff_r11;
  
  while (param_1 != 0) {
    unaff_r11 = unaff_r11 + 1;
    if (unaff_r11 == 4) goto LAB_0c658efa;
    param_1 = FUN_0c658a5c(6,unaff_r7 + 2);
  }
  param_1 = (uint)*(byte *)(iRam201272cc + 3);
  if (param_1 == 0) {
    if (*unaff_r5 == '\x01') {
      FUN_0c656108(*(undefined4 *)(unaff_r5 + 4),iRam201272cc + unaff_r7[1],unaff_r5[8]);
    }
    else if (*unaff_r5 == '\x02') {
      unaff_r7[1] = unaff_r6 + 7;
      FUN_0c6560fc(unaff_r6 + 7,0);
      FUN_0c656108(unaff_r7[1],iRam201272cc + 8);
      if (unaff_r5[2] == '\x01') {
        bVar2 = **(byte **)(unaff_r5 + 4);
        bVar1 = *(byte *)(unaff_r6 + *unaff_r7);
        pbVar9 = (byte *)(unaff_r6 + *unaff_r7);
        if (bVar2 == (bVar1 & 1)) goto LAB_0c658efa;
        if (bVar2 == 1) {
          *pbVar9 = bVar1 | 1;
        }
        else if (bVar2 == 0) {
          *pbVar9 = bVar1 & 0xfe;
        }
      }
      else {
        if (unaff_r5[2] != '\x02') goto LAB_0c658efa;
        iVar6 = *unaff_r7;
        iVar3 = FUN_0c6560f0(iVar6 + unaff_r6,*(undefined4 *)(unaff_r5 + 4),unaff_r5[8]);
        if (iVar3 == 0) goto LAB_0c658efa;
        FUN_0c656108(iVar6 + unaff_r6,*(undefined4 *)(unaff_r5 + 4),unaff_r5[8]);
      }
      if (unaff_r8 == 1) {
        uVar8 = 0;
        pbVar9 = (byte *)unaff_r7[1];
        do {
          pbVar9 = pbVar9 + 1;
          bVar2 = *pbVar9 ^ (byte)uVar8;
          if (*pbVar9 == uVar8) {
            uVar8 = 0;
          }
          else {
            uVar4 = (uint)(bVar2 >> 1);
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              uVar4 = uVar4 ^ 0xa1;
              if ((int)(uVar4 << 0x1f) < 0) {
LAB_0c659152:
                uVar5 = uVar4 >> 1 ^ 0xa1;
                uVar8 = uVar5;
                if (-1 < (int)((uVar4 >> 1) << 0x1f)) goto LAB_0c65919c;
                uVar8 = (uVar5 << 0x17) >> 0x18;
                if ((int)(uVar5 << 0x1e) < 0) goto LAB_0c659166;
                uVar8 = (uVar5 << 0x16) >> 0x18;
                if ((int)(uVar5 << 0x1d) < 0) goto LAB_0c65912a;
                uVar4 = (uVar5 << 0x15) >> 0x18;
                if (-1 < (int)(uVar5 << 0x1c)) {
                  uVar8 = (uVar5 << 0x14) >> 0x18;
                  goto LAB_0c659218;
                }
LAB_0c6591d8:
                uVar8 = (uVar4 << 0x17) >> 0x18;
                uVar7 = uVar8 ^ 0xa1;
                if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c659184;
                uVar8 = uVar7 >> 1;
              }
              else {
                uVar8 = (uVar4 << 0x17) >> 0x18;
                if ((int)(uVar4 << 0x1e) < 0) {
LAB_0c65919c:
                  uVar4 = (uVar8 << 0x17) >> 0x18;
                  uVar5 = uVar4 ^ 0xa1;
                  uVar8 = uVar5;
                  if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c659166;
                  uVar8 = uVar5 >> 1;
                  if ((int)(uVar5 << 0x1e) < 0) goto LAB_0c65912a;
                  uVar4 = (uVar5 << 0x16) >> 0x18;
                  if ((int)(uVar5 << 0x1d) < 0) goto LAB_0c6591d8;
                  uVar7 = (uVar5 << 0x15) >> 0x18;
                  if ((int)(uVar5 << 0x1c) < 0) goto LAB_0c659184;
                  uVar8 = (uVar5 << 0x14) >> 0x18;
                }
                else {
                  uVar8 = uVar4 >> 2;
                  if ((int)(uVar4 << 0x1d) < 0) {
LAB_0c659166:
                    uVar4 = (uVar8 << 0x17) >> 0x18;
                    uVar8 = uVar4 ^ 0xa1;
                    if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c65912a;
                    uVar4 = uVar8 >> 1;
                    if ((int)(uVar8 << 0x1e) < 0) goto LAB_0c6591d8;
                    uVar7 = (uVar8 << 0x16) >> 0x18;
                    if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c659184;
                    uVar8 = (uVar8 << 0x15) >> 0x18;
                  }
                  else {
                    uVar8 = uVar4 >> 3;
                    if ((int)(uVar4 << 0x1c) < 0) {
LAB_0c65912a:
                      uVar8 = (uVar8 << 0x17) >> 0x18;
                      uVar4 = uVar8 ^ 0xa1;
                      if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c6591d8;
                      uVar7 = uVar4 >> 1;
                      if (-1 < (int)(uVar4 << 0x1e)) {
                        uVar8 = (uVar4 << 0x16) >> 0x18;
                        goto LAB_0c659142;
                      }
                    }
                    else {
                      uVar8 = uVar4 >> 4;
LAB_0c65920a:
                      uVar4 = uVar8;
                      if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c6591d8;
                      uVar8 = (uVar8 << 0x17) >> 0x18;
                      if (uVar8 == 0) goto LAB_0c6590f0;
LAB_0c659218:
                      uVar7 = uVar8;
                      if (-1 < (int)(uVar8 << 0x1f)) {
                        uVar8 = (uVar8 << 0x17) >> 0x18;
                        if (uVar8 == 0) goto LAB_0c6590f0;
                        goto LAB_0c659142;
                      }
                    }
LAB_0c659184:
                    uVar8 = (uVar7 << 0x17) >> 0x18 ^ 0xa1;
                  }
                }
              }
LAB_0c659142:
              uVar8 = ((int)(uVar8 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar8 >> 1) & 0xff;
            }
            else if (uVar4 == 0) {
              uVar8 = 0;
            }
            else {
              if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c659152;
              uVar8 = (uint)(bVar2 >> 2);
              if (uVar8 != 0) {
                if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65919c;
                uVar8 = (uint)(bVar2 >> 3);
                if (uVar8 != 0) {
                  if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c659166;
                  uVar8 = (uint)(bVar2 >> 4);
                  if (uVar8 != 0) {
                    if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65912a;
                    uVar8 = (uint)(bVar2 >> 5);
                    if (uVar8 != 0) goto LAB_0c65920a;
                  }
                }
              }
            }
          }
LAB_0c6590f0:
        } while (pbVar9 != (byte *)(unaff_r6 + 0x15));
        *(char *)(unaff_r6 + 7) = (char)uVar8;
      }
      do {
        uVar8 = unaff_r11 & 0xff;
        iVar3 = FUN_0c658a5c();
        unaff_r11 = uVar8 + 1;
        if (iVar3 == 0) break;
      } while (uVar8 != 3);
      param_1 = (uint)*(byte *)(iRam201272cc + 3);
    }
  }
LAB_0c658efa:
  FUN_0c6560e0();
  return param_1;
}


