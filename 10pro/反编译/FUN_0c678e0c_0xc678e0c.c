// FUN_0c678e0c @ 0xc678e0c  (thumb)

void FUN_0c678e0c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar9;
  int iVar10;
  int unaff_r7;
  int unaff_r8;
  int iVar11;
  int unaff_r9;
  int *unaff_r10;
  byte *pbVar12;
  int unaff_r11;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  
  while( true ) {
    func_0x0c4c8980(unaff_r7 + 0x140,0,param_3);
    uVar6 = *(uint *)(unaff_r7 + 0x24);
    *(int *)(unaff_r7 + 0x38) = unaff_r5;
    *(int *)(unaff_r7 + 0x30) = unaff_r5;
    *(int *)(unaff_r7 + 0x34) = unaff_r5;
    *(int *)(unaff_r7 + 0x3b) = unaff_r5;
    *(char *)(unaff_r11 + *(int *)(unaff_r7 + 0x18)) = (char)uVar6;
    if (*(int *)(unaff_r7 + 0x1c) == 0) break;
    iVar10 = *(int *)(unaff_r7 + 0x1c);
    iVar13 = (uVar6 & 0x3f) << 2;
    while( true ) {
      iVar3 = FUN_0c65d384(5,1000,unaff_r7 + 0x140);
      if (iVar3 != 0) {
        pbVar12 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c678f1a;
      }
      iVar3 = FUN_0c65f38c();
      if (iVar3 == 1) {
        *(undefined4 *)(unaff_r7 + 0x31) = *(undefined4 *)(unaff_r7 + 0x14c);
        *(undefined1 *)(unaff_r7 + 0x3c) = *(undefined1 *)(unaff_r7 + 0x152);
        *(undefined2 *)(unaff_r7 + 0x3d) = *(undefined2 *)(unaff_r7 + 0x148);
        *(undefined1 *)(unaff_r7 + 0x30) = 4;
        iVar3 = newPayCode(unaff_r7 + 0x30,iVar13,*unaff_r10,1);
      }
      else {
        iVar3 = FUN_0c65d5b8(iVar13,*unaff_r10,0x10);
      }
      if (iVar3 == 0) break;
      unaff_r5 = unaff_r5 + 1;
      unaff_r10 = unaff_r10 + 1;
      if (unaff_r5 == iVar10) {
        uVar6 = *(uint *)(unaff_r7 + 0x24);
        pbVar12 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c678f08;
      }
    }
    *(undefined1 *)(unaff_r9 + 1) = 0;
    *(char *)(unaff_r9 + 2) = (char)unaff_r5;
    *(undefined1 *)(unaff_r9 + 3) = 1;
    puVar9 = (undefined4 *)*unaff_r10;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r9 + 4) = *puVar9;
    uVar2 = *(undefined2 *)(puVar9 + 1);
    *(undefined1 *)(unaff_r9 + 10) = 1;
    *(undefined2 *)(unaff_r9 + 8) = uVar2;
    iVar10 = FUN_0c676ae4(unaff_r9 + 4,uVar4,unaff_r9 + 0xb);
    if (iVar10 < 0) {
      FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
      *(undefined1 *)(unaff_r9 + 10) = 0;
    }
    if (*(char *)(unaff_r8 * 0x4b + *(int *)(unaff_r4 + 0x10) + 10) == '\0') {
      func_0x0c4c8980(*(int *)(unaff_r4 + 0x10) + *(int *)(unaff_r7 + 0x18),0,0x4b);
      if ((int)(uint)**(byte **)(unaff_r7 + 0x14) <= unaff_r8 + 1) goto LAB_0c679178;
    }
    else {
      bVar1 = **(byte **)(unaff_r7 + 0x14);
      *(char *)(unaff_r4 + 0xc) = *(char *)(unaff_r4 + 0xc) + '\x01';
      iVar10 = *(int *)(unaff_r7 + 0x20) + 1;
      *(int *)(unaff_r7 + 0x20) = iVar10;
      if ((int)(uint)bVar1 <= unaff_r8 + 1) {
LAB_0c679178:
        pbVar12 = *(byte **)(unaff_r7 + 0x14);
        uVar15 = FUN_0c131768();
        uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
        uVar6 = (uint)uVar15;
        bVar14 = *(uint *)(unaff_r7 + 8) <= uVar6;
        uVar8 = *(uint *)(unaff_r7 + 4);
        if (uVar5 <= uVar8 && (uint)bVar14 <= uVar5 - uVar8) {
          FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar5 - uVar8) - (uint)!bVar14);
        }
        uVar4 = FUN_0c67e7f8(uVar6 - *(uint *)(unaff_r7 + 8),
                             (uVar5 - *(int *)(unaff_r7 + 4)) -
                             (uint)(uVar6 < *(uint *)(unaff_r7 + 8)),1000000,0);
        *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
        FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
        goto LAB_0c678f24;
      }
      *(int *)(unaff_r7 + 0x10) = iVar10 * 4;
    }
    unaff_r8 = unaff_r8 + 1;
    FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,unaff_r8);
    iVar10 = (*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x20)) * 0xf;
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x14) + 4);
    *(int *)(unaff_r7 + 0x18) = iVar10;
    iVar13 = iVar3 + unaff_r8 * 8;
    unaff_r11 = *(int *)(unaff_r4 + 0x10);
    *(uint *)(unaff_r7 + 0x24) = (uint)*(byte *)(iVar3 + unaff_r8 * 8);
    unaff_r9 = unaff_r11 + iVar10;
    unaff_r10 = *(int **)(iVar13 + 4);
    *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(iVar13 + 1);
    FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
    if (unaff_r9 == 0) {
      pbVar12 = *(byte **)(unaff_r7 + 0x14);
      FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8);
      goto LAB_0c678f1a;
    }
    unaff_r5 = 0;
    param_3 = 0x100;
  }
  pbVar12 = *(byte **)(unaff_r7 + 0x14);
LAB_0c678f08:
  FUN_0c130d20(6,0x2cc1baf4,0x2cd52a98,uVar6);
  *(undefined1 *)(unaff_r9 + 1) = 1;
LAB_0c678f1a:
  FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
LAB_0c678f24:
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  iVar10 = FUN_0c65e2f8(7,0);
  if (iVar10 != 0) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,iVar10);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
  if (*(char *)(unaff_r4 + 0xc) != '\0') {
    iVar13 = 0;
    iVar10 = 0;
    do {
      FUN_0c130d20(6,0x2cc1bcd4,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd18,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd58,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd98,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bdd8,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be20,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be68,0x2cd52a84,0x2cd52aa8);
      iVar3 = 0xb;
      do {
        iVar7 = iVar3 + iVar13;
        iVar3 = iVar3 + 0x10;
        FUN_0c674cf8(*(int *)(unaff_r4 + 0x10) + iVar7,0x10);
      } while (iVar3 != 0x4b);
      iVar10 = iVar10 + 1;
      iVar13 = iVar13 + 0x4b;
    } while (iVar10 < (int)(uint)*(byte *)(unaff_r4 + 0xc));
  }
  iVar10 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar10 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar10 = *(int *)(pbVar12 + 4);
  if (*pbVar12 != 0) {
    iVar13 = 0;
    do {
      while( true ) {
        iVar3 = iVar10 + iVar13 * 8;
        uVar6 = (uint)*(byte *)(iVar3 + 1);
        iVar7 = 0;
        iVar11 = iVar13 * 8;
        if (uVar6 != 0) {
          do {
            while (*(int *)(*(int *)(iVar3 + 4) + iVar7 * 4) == 0) {
              iVar7 = iVar7 + 1;
              if ((int)uVar6 <= iVar7) {
                if (*(int *)(iVar3 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(pbVar12 + 4) + iVar11 + 4) + iVar7 * 4) = 0;
            iVar10 = *(int *)(pbVar12 + 4);
            iVar7 = iVar7 + 1;
            iVar3 = iVar10 + iVar11;
            uVar6 = (uint)*(byte *)(iVar3 + 1);
          } while (iVar7 < (int)uVar6);
        }
        if (*(int *)(iVar3 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar13 = iVar13 + 1;
        *(undefined4 *)(*(int *)(pbVar12 + 4) + iVar11 + 4) = 0;
        iVar10 = *(int *)(pbVar12 + 4);
        if ((int)(uint)*pbVar12 <= iVar13) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)(uint)*pbVar12);
  }
LAB_0c67910e:
  if (iVar10 != 0) {
    aod_alarm_cb(iVar10);
  }
  aod_alarm_cb(pbVar12);
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


