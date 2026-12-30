// FUN_0c678d42 @ 0xc678d42  (thumb)

void FUN_0c678d42(void)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *unaff_r4;
  int iVar11;
  undefined4 *puVar12;
  int unaff_r7;
  int iVar13;
  byte *unaff_r10;
  int *piVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  
  iVar3 = FUN_0c65d384(5,10000,unaff_r7 + 0x40);
  if (iVar3 == 0) {
    puVar4 = (undefined2 *)async_complete_screen_state_change(1,2);
    iVar3 = iRam200e0bac;
    *puVar4 = 0x200;
    *(undefined4 *)(unaff_r7 + 0xc) = 0x200e0bac;
    FUN_0c6751c4(iVar3 + 0xa8,0x14);
    FUN_0c130d20(6,0x2cc1ba90,0x2cd52aa8,*unaff_r10);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x4c);
    unaff_r4[2] = 0x400;
    *unaff_r4 = uVar8;
    bVar2 = *(byte *)(unaff_r7 + 0x52);
    *(undefined2 *)((int)unaff_r4 + 6) = *(undefined2 *)(unaff_r7 + 0x48);
    *(ushort *)(unaff_r4 + 1) = (ushort)bVar2;
    uVar17 = FUN_0c131768();
    bVar2 = *unaff_r10;
    *(int *)(unaff_r7 + 8) = (int)uVar17;
    *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar17 >> 0x20);
    if (bVar2 != 0) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(byte **)(unaff_r7 + 0x14) = unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      iVar3 = 0;
LAB_0c678db8:
      do {
        FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,iVar3);
        iVar13 = (*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x20)) * 0xf;
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x14) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar13;
        iVar9 = iVar11 + iVar3 * 8;
        iVar15 = unaff_r4[4];
        *(uint *)(unaff_r7 + 0x24) = (uint)*(byte *)(iVar11 + iVar3 * 8);
        iVar13 = iVar15 + iVar13;
        piVar14 = *(int **)(iVar9 + 4);
        *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(iVar9 + 1);
        FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
        if (iVar13 == 0) {
          unaff_r10 = *(byte **)(unaff_r7 + 0x14);
          FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8);
LAB_0c678f1a:
          FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
          goto LAB_0c678f24;
        }
        iVar9 = 0;
        func_0x0c4c8980(unaff_r7 + 0x140,0,0x100);
        uVar7 = *(uint *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x3b) = 0;
        *(char *)(iVar15 + *(int *)(unaff_r7 + 0x18)) = (char)uVar7;
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          unaff_r10 = *(byte **)(unaff_r7 + 0x14);
LAB_0c678f08:
          FUN_0c130d20(6,0x2cc1baf4,0x2cd52a98,uVar7);
          *(undefined1 *)(iVar13 + 1) = 1;
          goto LAB_0c678f1a;
        }
        iVar11 = *(int *)(unaff_r7 + 0x1c);
        iVar15 = (uVar7 & 0x3f) << 2;
        while( true ) {
          iVar5 = FUN_0c65d384(5,1000,unaff_r7 + 0x140);
          if (iVar5 != 0) {
            unaff_r10 = *(byte **)(unaff_r7 + 0x14);
            goto LAB_0c678f1a;
          }
          iVar5 = FUN_0c65f38c();
          if (iVar5 == 1) {
            *(undefined4 *)(unaff_r7 + 0x31) = *(undefined4 *)(unaff_r7 + 0x14c);
            *(undefined1 *)(unaff_r7 + 0x3c) = *(undefined1 *)(unaff_r7 + 0x152);
            *(undefined2 *)(unaff_r7 + 0x3d) = *(undefined2 *)(unaff_r7 + 0x148);
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            iVar5 = newPayCode(unaff_r7 + 0x30,iVar15,*piVar14,1);
          }
          else {
            iVar5 = FUN_0c65d5b8(iVar15,*piVar14,0x10);
          }
          if (iVar5 == 0) break;
          iVar9 = iVar9 + 1;
          piVar14 = piVar14 + 1;
          if (iVar9 == iVar11) {
            uVar7 = *(uint *)(unaff_r7 + 0x24);
            unaff_r10 = *(byte **)(unaff_r7 + 0x14);
            goto LAB_0c678f08;
          }
        }
        *(undefined1 *)(iVar13 + 1) = 0;
        *(char *)(iVar13 + 2) = (char)iVar9;
        *(undefined1 *)(iVar13 + 3) = 1;
        puVar12 = (undefined4 *)*piVar14;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(iVar13 + 4) = *puVar12;
        uVar1 = *(undefined2 *)(puVar12 + 1);
        *(undefined1 *)(iVar13 + 10) = 1;
        *(undefined2 *)(iVar13 + 8) = uVar1;
        iVar9 = FUN_0c676ae4(iVar13 + 4,uVar8,iVar13 + 0xb);
        if (iVar9 < 0) {
          FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
          *(undefined1 *)(iVar13 + 10) = 0;
        }
        if (*(char *)(iVar3 * 0x4b + unaff_r4[4] + 10) != '\0') {
          bVar2 = **(byte **)(unaff_r7 + 0x14);
          *(char *)(unaff_r4 + 3) = *(char *)(unaff_r4 + 3) + '\x01';
          iVar3 = iVar3 + 1;
          iVar13 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar13;
          if ((int)(uint)bVar2 <= iVar3) break;
          *(int *)(unaff_r7 + 0x10) = iVar13 * 4;
          goto LAB_0c678db8;
        }
        func_0x0c4c8980(unaff_r4[4] + *(int *)(unaff_r7 + 0x18),0,0x4b);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)**(byte **)(unaff_r7 + 0x14));
      unaff_r10 = *(byte **)(unaff_r7 + 0x14);
    }
    uVar17 = FUN_0c131768();
    uVar6 = (uint)((ulonglong)uVar17 >> 0x20);
    uVar7 = (uint)uVar17;
    bVar16 = *(uint *)(unaff_r7 + 8) <= uVar7;
    uVar10 = *(uint *)(unaff_r7 + 4);
    if (uVar6 <= uVar10 && (uint)bVar16 <= uVar6 - uVar10) {
      FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar6 - uVar10) - (uint)!bVar16);
    }
    uVar8 = FUN_0c67e7f8(uVar7 - *(uint *)(unaff_r7 + 8),
                         (uVar6 - *(int *)(unaff_r7 + 4)) - (uint)(uVar7 < *(uint *)(unaff_r7 + 8)),
                         1000000,0);
    unaff_r4[5] = uVar8;
    FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
  }
  else {
    FUN_0c130d20(6,0x2cc1ba60,0x2cd52aa8,iVar3);
    *(undefined4 *)(unaff_r7 + 0xc) = 0x200e0bac;
  }
LAB_0c678f24:
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  iVar3 = FUN_0c65e2f8(7,0);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,iVar3);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
  if (*(char *)(unaff_r4 + 3) != '\0') {
    iVar13 = 0;
    iVar3 = 0;
    do {
      FUN_0c130d20(6,0x2cc1bcd4,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd18,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd58,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd98,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bdd8,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be20,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be68,0x2cd52a84,0x2cd52aa8);
      iVar9 = 0xb;
      do {
        iVar11 = iVar9 + iVar13;
        iVar9 = iVar9 + 0x10;
        FUN_0c674cf8(unaff_r4[4] + iVar11,0x10);
      } while (iVar9 != 0x4b);
      iVar3 = iVar3 + 1;
      iVar13 = iVar13 + 0x4b;
    } while (iVar3 < (int)(uint)*(byte *)(unaff_r4 + 3));
  }
  iVar3 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar3 = *(int *)(unaff_r10 + 4);
  if (*unaff_r10 != 0) {
    iVar13 = 0;
    do {
      while( true ) {
        iVar9 = iVar3 + iVar13 * 8;
        uVar7 = (uint)*(byte *)(iVar9 + 1);
        iVar11 = 0;
        iVar15 = iVar13 * 8;
        if (uVar7 != 0) {
          do {
            while (*(int *)(*(int *)(iVar9 + 4) + iVar11 * 4) == 0) {
              iVar11 = iVar11 + 1;
              if ((int)uVar7 <= iVar11) {
                if (*(int *)(iVar9 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar15 + 4) + iVar11 * 4) = 0;
            iVar3 = *(int *)(unaff_r10 + 4);
            iVar11 = iVar11 + 1;
            iVar9 = iVar3 + iVar15;
            uVar7 = (uint)*(byte *)(iVar9 + 1);
          } while (iVar11 < (int)uVar7);
        }
        if (*(int *)(iVar9 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar13 = iVar13 + 1;
        *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar15 + 4) = 0;
        iVar3 = *(int *)(unaff_r10 + 4);
        if ((int)(uint)*unaff_r10 <= iVar13) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)(uint)*unaff_r10);
  }
LAB_0c67910e:
  if (iVar3 != 0) {
    aod_alarm_cb(iVar3);
  }
  aod_alarm_cb(unaff_r10);
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


