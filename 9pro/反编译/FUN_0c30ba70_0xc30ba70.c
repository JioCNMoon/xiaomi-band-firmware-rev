//  @ 0xc30ba70  (thumb)

uint FUN_0c30ba70(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 unaff_d8;
  
  do {
    uVar2 = (uint)(unaff_r5 == *(int *)(unaff_r9 + 0xc));
LAB_0c30ba7a:
    do {
      FUN_0c307b8a();
      do {
        if (uVar2 == 1) {
          *(byte *)((int)unaff_r6 + 3) = *(byte *)((int)unaff_r6 + 3) | 2;
LAB_0c30bac8:
          if (1 < unaff_r11) {
            func_0x0c06b0e8(6,0x2c6f3916,unaff_r11);
            *(uint *)(unaff_r4 + 0xe6c) = *(int *)(unaff_r4 + 0xe6c) + -1 + unaff_r11;
          }
          return unaff_r10;
        }
        *(uint *)(unaff_r7 + 4) = unaff_r8 / *(uint *)(unaff_r4 + 0xc);
        iVar4 = FUN_0c307ac8();
        FUN_0c307bd4();
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          uVar5 = *(undefined4 *)(unaff_r7 + 4);
          *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) | 1;
          func_0x0c06b0e8(6,0x2c6f38f1,uVar5);
        }
LAB_0c30b9d2:
        FUN_0c30b790();
        FUN_0c307b0c();
        if (*(int *)(unaff_r4 + 0x150) < 0) {
          if (*(int *)(unaff_r4 + 0x14c) < 1) {
            func_0x0c06b0e8(6,0x2c6f381b);
          }
          else {
            for (uVar7 = *(uint *)(unaff_r4 + 0xf4); uVar7 <= *(uint *)(unaff_r4 + 0xf8);
                uVar7 = uVar7 + 1) {
              iVar4 = *(int *)(unaff_r4 + 0x158) + 1;
              *(int *)(unaff_r4 + 0x158) = iVar4;
              if ((iVar4 < *(int *)(unaff_r4 + 0xf4)) || ((int)*(uint *)(unaff_r4 + 0xf8) < iVar4))
              {
                *(int *)(unaff_r4 + 0x158) = *(int *)(unaff_r4 + 0xf4);
              }
              iVar4 = FUN_0c307ac8();
              if ((*(byte *)(iVar4 + 2) & 0xf0) == 0x30) {
                *(byte *)(iVar4 + 2) = *(byte *)(iVar4 + 2) & 0xf | 0x40;
                iVar6 = *(int *)(unaff_r4 + 0xe1c) + 1;
                *(int *)(unaff_r4 + 0xe1c) = iVar6;
                *(int *)(iVar4 + 4) = iVar6;
                *(int *)(unaff_r4 + 0x14c) = *(int *)(unaff_r4 + 0x14c) + -1;
                uVar5 = *(undefined4 *)(unaff_r4 + 0x158);
                goto LAB_0c30b926;
              }
            }
            func_0x0c06b0e8(6,0x2c6f3848,*(undefined4 *)(unaff_r4 + 0x14c));
          }
          uVar5 = 0xffffffff;
LAB_0c30b926:
          *(undefined4 *)(unaff_r4 + 0x150) = uVar5;
          *(undefined4 *)(unaff_r4 + 0x154) = 0;
        }
        if ((*(int *)(unaff_r7 + 8) == 0) && (iVar4 = FUN_0c307442(), iVar4 == 0)) {
LAB_0c30b9f4:
          unaff_r10 = 0xffffffff;
LAB_0c30b9f8:
          if (uVar2 == 0) {
            unaff_r10 = 0xffffffff;
          }
          goto LAB_0c30bac8;
        }
        if (*(int *)(unaff_r4 + 0x150) < 0) {
          func_0x0c06b0e8(6,0x2c6f3894);
          goto LAB_0c30b9f4;
        }
        unaff_r6 = (uint *)FUN_0c307ac8();
        unaff_r8 = *(int *)(unaff_r4 + 0xc) * *(int *)(unaff_r4 + 0x150) +
                   *(int *)(unaff_r4 + 0x154);
        *unaff_r6 = *unaff_r6 & 0xfff003ff | (((*unaff_r6 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        addIntervalHandler();
        *(int *)(unaff_r4 + 0xd70) = *(int *)(unaff_r4 + 0xd70) + -1;
        uVar7 = *(int *)(unaff_r4 + 0x154) + 1;
        *(uint *)(unaff_r4 + 0x154) = uVar7;
        if (*(uint *)(unaff_r4 + 0xc) <= uVar7) {
          *(byte *)((int)unaff_r6 + 2) = *(byte *)((int)unaff_r6 + 2) & 0xf | 0x50;
          *(undefined4 *)(unaff_r4 + 0x150) = 0xffffffff;
        }
        unaff_r10 = unaff_r8;
        if ((int)unaff_r8 < 0) goto LAB_0c30b9f8;
        unaff_r11 = unaff_r11 + 1;
        if (*(int *)(unaff_r4 + 0x74) != 0) {
          *(byte *)((int)unaff_r6 + 3) = *(byte *)((int)unaff_r6 + 3) & 0xfd;
        }
        if (-1 < (int)((uint)*(byte *)((int)unaff_r6 + 3) << 0x1e)) {
          iVar4 = FUN_0c307d22();
          *(int *)(unaff_r7 + 0xc) = iVar4;
          if (iVar4 == 1) goto LAB_0c30ba10;
          func_0x0c06b0e8(6,0x2c6f38c6,unaff_r8);
          goto LAB_0c30b9d2;
        }
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
LAB_0c30ba10:
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar2 = FUN_0c30b5be();
        bVar1 = *(byte *)((int)unaff_r6 + 3);
        *(uint *)(unaff_r7 + 4) = bVar1 & 2;
      } while ((bVar1 & 2) != 0);
      uVar3 = FUN_0c307b3a();
      unaff_d8 = CONCAT44(uVar5,uVar3);
      uVar2 = FUN_0c307c18();
    } while (uVar2 == 0);
    iVar4 = func_0x0c06674e(uVar3,uVar5,*(undefined4 *)(unaff_r4 + 0xc0));
    if (iVar4 != 0) {
      uVar2 = *(uint *)(unaff_r7 + 4);
      goto LAB_0c30ba7a;
    }
    uVar2 = 0;
    if ((*(int *)(unaff_r7 + 0x14) != *(int *)(unaff_r9 + 4)) ||
       (*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r9 + 8))) goto LAB_0c30ba7a;
    unaff_r5 = *(int *)(unaff_r7 + 0x1c);
  } while( true );
}


