//  @ 0xc30b9dc  (thumb)

uint FUN_0c30b9dc(void)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint uVar8;
  int unaff_r9;
  uint unaff_r11;
  undefined8 unaff_d8;
  
  do {
    FUN_0c307b0c();
    if (*(int *)(unaff_r4 + 0x150) < 0) {
      if (*(int *)(unaff_r4 + 0x14c) < 1) {
        func_0x0c06b0e8(6,0x2c6f381b);
      }
      else {
        for (uVar8 = *(uint *)(unaff_r4 + 0xf4); uVar8 <= *(uint *)(unaff_r4 + 0xf8);
            uVar8 = uVar8 + 1) {
          iVar3 = *(int *)(unaff_r4 + 0x158) + 1;
          *(int *)(unaff_r4 + 0x158) = iVar3;
          if ((iVar3 < *(int *)(unaff_r4 + 0xf4)) || ((int)*(uint *)(unaff_r4 + 0xf8) < iVar3)) {
            *(int *)(unaff_r4 + 0x158) = *(int *)(unaff_r4 + 0xf4);
          }
          iVar3 = FUN_0c307ac8();
          if ((*(byte *)(iVar3 + 2) & 0xf0) == 0x30) {
            *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xf | 0x40;
            iVar6 = *(int *)(unaff_r4 + 0xe1c) + 1;
            *(int *)(unaff_r4 + 0xe1c) = iVar6;
            *(int *)(iVar3 + 4) = iVar6;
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
    if ((*(int *)(unaff_r7 + 8) == 0) && (iVar3 = FUN_0c307442(), iVar3 == 0)) {
LAB_0c30b9f4:
      uVar8 = 0xffffffff;
LAB_0c30b9f8:
      if (unaff_r5 == 0) {
        uVar8 = 0xffffffff;
      }
      goto LAB_0c30bac8;
    }
    if (*(int *)(unaff_r4 + 0x150) < 0) {
      func_0x0c06b0e8(6,0x2c6f3894);
      goto LAB_0c30b9f4;
    }
    puVar2 = (uint *)FUN_0c307ac8();
    uVar8 = *(int *)(unaff_r4 + 0xc) * *(int *)(unaff_r4 + 0x150) + *(int *)(unaff_r4 + 0x154);
    *puVar2 = *puVar2 & 0xfff003ff | (((*puVar2 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
    addIntervalHandler();
    *(int *)(unaff_r4 + 0xd70) = *(int *)(unaff_r4 + 0xd70) + -1;
    uVar7 = *(int *)(unaff_r4 + 0x154) + 1;
    *(uint *)(unaff_r4 + 0x154) = uVar7;
    if (*(uint *)(unaff_r4 + 0xc) <= uVar7) {
      *(byte *)((int)puVar2 + 2) = *(byte *)((int)puVar2 + 2) & 0xf | 0x50;
      *(undefined4 *)(unaff_r4 + 0x150) = 0xffffffff;
    }
    if ((int)uVar8 < 0) goto LAB_0c30b9f8;
    unaff_r11 = unaff_r11 + 1;
    if (*(int *)(unaff_r4 + 0x74) != 0) {
      *(byte *)((int)puVar2 + 3) = *(byte *)((int)puVar2 + 3) & 0xfd;
    }
    if ((int)((uint)*(byte *)((int)puVar2 + 3) << 0x1e) < 0) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
LAB_0c30ba10:
      uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      unaff_r5 = FUN_0c30b5be();
      bVar1 = *(byte *)((int)puVar2 + 3);
      *(uint *)(unaff_r7 + 4) = bVar1 & 2;
      if ((bVar1 & 2) == 0) {
        uVar4 = FUN_0c307b3a();
        unaff_d8 = CONCAT44(uVar5,uVar4);
        unaff_r5 = FUN_0c307c18();
        if (unaff_r5 != 0) {
          iVar3 = func_0x0c06674e(uVar4,uVar5,*(undefined4 *)(unaff_r4 + 0xc0));
          if (iVar3 == 0) {
            unaff_r5 = 0;
            if ((*(int *)(unaff_r7 + 0x14) == *(int *)(unaff_r9 + 4)) &&
               (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r9 + 8))) {
              unaff_r5 = (uint)(*(int *)(unaff_r7 + 0x1c) == *(int *)(unaff_r9 + 0xc));
            }
          }
          else {
            unaff_r5 = *(uint *)(unaff_r7 + 4);
          }
        }
        FUN_0c307b8a();
      }
      if (unaff_r5 == 1) {
        *(byte *)((int)puVar2 + 3) = *(byte *)((int)puVar2 + 3) | 2;
LAB_0c30bac8:
        if (1 < unaff_r11) {
          func_0x0c06b0e8(6,0x2c6f3916,unaff_r11);
          *(uint *)(unaff_r4 + 0xe6c) = *(int *)(unaff_r4 + 0xe6c) + -1 + unaff_r11;
        }
        return uVar8;
      }
      *(uint *)(unaff_r7 + 4) = uVar8 / *(uint *)(unaff_r4 + 0xc);
      iVar3 = FUN_0c307ac8();
      FUN_0c307bd4();
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        uVar5 = *(undefined4 *)(unaff_r7 + 4);
        *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) | 1;
        func_0x0c06b0e8(6,0x2c6f38f1,uVar5);
      }
    }
    else {
      iVar3 = FUN_0c307d22();
      *(int *)(unaff_r7 + 0xc) = iVar3;
      if (iVar3 == 1) goto LAB_0c30ba10;
      func_0x0c06b0e8(6,0x2c6f38c6,uVar8);
    }
    FUN_0c30b790();
  } while( true );
}


