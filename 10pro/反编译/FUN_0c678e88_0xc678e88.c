// FUN_0c678e88 @ 0xc678e88  (thumb)

void FUN_0c678e88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  undefined2 unaff_r5;
  int iVar8;
  undefined4 *puVar9;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar10;
  int unaff_r9;
  int *piVar11;
  byte *pbVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  
code_r0x0c678e88:
  *(undefined1 *)(unaff_r9 + 10) = param_4;
  *(undefined2 *)(unaff_r9 + 8) = unaff_r5;
  iVar2 = FUN_0c676ae4(unaff_r9 + 4,param_2,unaff_r9 + 0xb);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
    *(undefined1 *)(unaff_r9 + 10) = unaff_r6;
  }
  if (*(char *)(unaff_r8 * 0x4b + *(int *)(unaff_r4 + 0x10) + 10) == '\0') {
    func_0x0c4c8980(*(int *)(unaff_r4 + 0x10) + *(int *)(unaff_r7 + 0x18),0,0x4b);
    if ((int)(uint)**(byte **)(unaff_r7 + 0x14) <= unaff_r8 + 1) goto LAB_0c679178;
  }
  else {
    bVar1 = **(byte **)(unaff_r7 + 0x14);
    *(char *)(unaff_r4 + 0xc) = *(char *)(unaff_r4 + 0xc) + '\x01';
    iVar2 = *(int *)(unaff_r7 + 0x20) + 1;
    *(int *)(unaff_r7 + 0x20) = iVar2;
    if ((int)(uint)bVar1 <= unaff_r8 + 1) {
LAB_0c679178:
      pbVar12 = *(byte **)(unaff_r7 + 0x14);
      uVar15 = FUN_0c131768();
      uVar4 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar5 = (uint)uVar15;
      bVar14 = *(uint *)(unaff_r7 + 8) <= uVar5;
      uVar7 = *(uint *)(unaff_r7 + 4);
      if (uVar4 <= uVar7 && (uint)bVar14 <= uVar4 - uVar7) {
        FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar4 - uVar7) - (uint)!bVar14);
      }
      uVar3 = FUN_0c67e7f8(uVar5 - *(uint *)(unaff_r7 + 8),
                           (uVar4 - *(int *)(unaff_r7 + 4)) -
                           (uint)(uVar5 < *(uint *)(unaff_r7 + 8)),1000000,0);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
      FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
      goto LAB_0c678f24;
    }
    *(int *)(unaff_r7 + 0x10) = iVar2 * 4;
  }
  unaff_r8 = unaff_r8 + 1;
  FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,unaff_r8);
  iVar2 = (*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x20)) * 0xf;
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x14) + 4);
  *(int *)(unaff_r7 + 0x18) = iVar2;
  iVar6 = iVar8 + unaff_r8 * 8;
  iVar13 = *(int *)(unaff_r4 + 0x10);
  *(uint *)(unaff_r7 + 0x24) = (uint)*(byte *)(iVar8 + unaff_r8 * 8);
  unaff_r9 = iVar13 + iVar2;
  piVar11 = *(int **)(iVar6 + 4);
  *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(iVar6 + 1);
  FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
  if (unaff_r9 == 0) {
    pbVar12 = *(byte **)(unaff_r7 + 0x14);
    FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8);
    goto LAB_0c678f1a;
  }
  iVar2 = 0;
  func_0x0c4c8980(unaff_r7 + 0x140,0,0x100);
  uVar5 = *(uint *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x3b) = 0;
  *(char *)(iVar13 + *(int *)(unaff_r7 + 0x18)) = (char)uVar5;
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    iVar8 = (uVar5 & 0x3f) << 2;
    while( true ) {
      iVar13 = FUN_0c65d384(5,1000,unaff_r7 + 0x140);
      if (iVar13 != 0) {
        pbVar12 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c678f1a;
      }
      iVar13 = FUN_0c65f38c();
      if (iVar13 == 1) {
        *(undefined4 *)(unaff_r7 + 0x31) = *(undefined4 *)(unaff_r7 + 0x14c);
        *(undefined1 *)(unaff_r7 + 0x3c) = *(undefined1 *)(unaff_r7 + 0x152);
        *(undefined2 *)(unaff_r7 + 0x3d) = *(undefined2 *)(unaff_r7 + 0x148);
        *(undefined1 *)(unaff_r7 + 0x30) = 4;
        iVar13 = newPayCode(unaff_r7 + 0x30,iVar8,*piVar11,1);
      }
      else {
        iVar13 = FUN_0c65d5b8(iVar8,*piVar11,0x10);
      }
      if (iVar13 == 0) break;
      iVar2 = iVar2 + 1;
      piVar11 = piVar11 + 1;
      if (iVar2 == iVar6) {
        uVar5 = *(uint *)(unaff_r7 + 0x24);
        pbVar12 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c678f08;
      }
    }
    param_4 = 1;
    *(undefined1 *)(unaff_r9 + 1) = 0;
    *(char *)(unaff_r9 + 2) = (char)iVar2;
    *(undefined1 *)(unaff_r9 + 3) = 1;
    puVar9 = (undefined4 *)*piVar11;
    param_2 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r9 + 4) = *puVar9;
    unaff_r5 = *(undefined2 *)(puVar9 + 1);
    unaff_r6 = 0;
    goto code_r0x0c678e88;
  }
  pbVar12 = *(byte **)(unaff_r7 + 0x14);
LAB_0c678f08:
  FUN_0c130d20(6,0x2cc1baf4,0x2cd52a98,uVar5);
  *(undefined1 *)(unaff_r9 + 1) = 1;
LAB_0c678f1a:
  FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
LAB_0c678f24:
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  iVar2 = FUN_0c65e2f8(7,0);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,iVar2);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
  if (*(char *)(unaff_r4 + 0xc) != '\0') {
    iVar6 = 0;
    iVar2 = 0;
    do {
      FUN_0c130d20(6,0x2cc1bcd4,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd18,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd58,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd98,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bdd8,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be20,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be68,0x2cd52a84,0x2cd52aa8);
      iVar8 = 0xb;
      do {
        iVar13 = iVar8 + iVar6;
        iVar8 = iVar8 + 0x10;
        FUN_0c674cf8(*(int *)(unaff_r4 + 0x10) + iVar13,0x10);
      } while (iVar8 != 0x4b);
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 0x4b;
    } while (iVar2 < (int)(uint)*(byte *)(unaff_r4 + 0xc));
  }
  iVar2 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar2 = *(int *)(pbVar12 + 4);
  if (*pbVar12 != 0) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar8 = iVar2 + iVar6 * 8;
        uVar5 = (uint)*(byte *)(iVar8 + 1);
        iVar13 = 0;
        iVar10 = iVar6 * 8;
        if (uVar5 != 0) {
          do {
            while (*(int *)(*(int *)(iVar8 + 4) + iVar13 * 4) == 0) {
              iVar13 = iVar13 + 1;
              if ((int)uVar5 <= iVar13) {
                if (*(int *)(iVar8 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(pbVar12 + 4) + iVar10 + 4) + iVar13 * 4) = 0;
            iVar2 = *(int *)(pbVar12 + 4);
            iVar13 = iVar13 + 1;
            iVar8 = iVar2 + iVar10;
            uVar5 = (uint)*(byte *)(iVar8 + 1);
          } while (iVar13 < (int)uVar5);
        }
        if (*(int *)(iVar8 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar6 = iVar6 + 1;
        *(undefined4 *)(*(int *)(pbVar12 + 4) + iVar10 + 4) = 0;
        iVar2 = *(int *)(pbVar12 + 4);
        if ((int)(uint)*pbVar12 <= iVar6) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*pbVar12);
  }
LAB_0c67910e:
  if (iVar2 != 0) {
    aod_alarm_cb(iVar2);
  }
  aod_alarm_cb(pbVar12);
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


