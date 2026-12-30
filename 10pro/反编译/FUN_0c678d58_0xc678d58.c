// FUN_0c678d58 @ 0xc678d58  (thumb)

void FUN_0c678d58(void)

{
  undefined2 uVar1;
  byte bVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *unaff_r4;
  int iVar10;
  undefined4 *puVar11;
  int unaff_r7;
  int iVar12;
  byte *unaff_r10;
  int *piVar13;
  int unaff_r11;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  
  puVar3 = (undefined2 *)async_complete_screen_state_change(1,2);
  iVar12 = iRam200e0bac;
  *puVar3 = 0x200;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x200e0bac;
  FUN_0c6751c4(iVar12 + 0xa8,0x14);
  FUN_0c130d20(6,0x2cc1ba90,0x2cd52aa8,*unaff_r10);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x4c);
  unaff_r4[2] = 0x400;
  *unaff_r4 = uVar7;
  bVar2 = *(byte *)(unaff_r7 + 0x52);
  *(undefined2 *)((int)unaff_r4 + 6) = *(undefined2 *)(unaff_r7 + 0x48);
  *(ushort *)(unaff_r4 + 1) = (ushort)bVar2;
  uVar16 = FUN_0c131768();
  bVar2 = *unaff_r10;
  *(int *)(unaff_r7 + 8) = (int)uVar16;
  *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar16 >> 0x20);
  if (bVar2 != 0) {
    *(int *)(unaff_r7 + 0x10) = unaff_r11;
    *(byte **)(unaff_r7 + 0x14) = unaff_r10;
    *(int *)(unaff_r7 + 0x20) = unaff_r11;
LAB_0c678db8:
    do {
      FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,unaff_r11);
      iVar12 = (*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x20)) * 0xf;
      iVar10 = *(int *)(*(int *)(unaff_r7 + 0x14) + 4);
      *(int *)(unaff_r7 + 0x18) = iVar12;
      iVar8 = iVar10 + unaff_r11 * 8;
      iVar14 = unaff_r4[4];
      *(uint *)(unaff_r7 + 0x24) = (uint)*(byte *)(iVar10 + unaff_r11 * 8);
      iVar12 = iVar14 + iVar12;
      piVar13 = *(int **)(iVar8 + 4);
      *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(iVar8 + 1);
      FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
      if (iVar12 == 0) {
        unaff_r10 = *(byte **)(unaff_r7 + 0x14);
        FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8);
LAB_0c678f1a:
        FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
        goto LAB_0c678f24;
      }
      iVar8 = 0;
      func_0x0c4c8980(unaff_r7 + 0x140,0,0x100);
      uVar6 = *(uint *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x3b) = 0;
      *(char *)(iVar14 + *(int *)(unaff_r7 + 0x18)) = (char)uVar6;
      if (*(int *)(unaff_r7 + 0x1c) == 0) {
        unaff_r10 = *(byte **)(unaff_r7 + 0x14);
LAB_0c678f08:
        FUN_0c130d20(6,0x2cc1baf4,0x2cd52a98,uVar6);
        *(undefined1 *)(iVar12 + 1) = 1;
        goto LAB_0c678f1a;
      }
      iVar10 = *(int *)(unaff_r7 + 0x1c);
      iVar14 = (uVar6 & 0x3f) << 2;
      while( true ) {
        iVar4 = FUN_0c65d384(5,1000,unaff_r7 + 0x140);
        if (iVar4 != 0) {
          unaff_r10 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c678f1a;
        }
        iVar4 = FUN_0c65f38c();
        if (iVar4 == 1) {
          *(undefined4 *)(unaff_r7 + 0x31) = *(undefined4 *)(unaff_r7 + 0x14c);
          *(undefined1 *)(unaff_r7 + 0x3c) = *(undefined1 *)(unaff_r7 + 0x152);
          *(undefined2 *)(unaff_r7 + 0x3d) = *(undefined2 *)(unaff_r7 + 0x148);
          *(undefined1 *)(unaff_r7 + 0x30) = 4;
          iVar4 = newPayCode(unaff_r7 + 0x30,iVar14,*piVar13,1);
        }
        else {
          iVar4 = FUN_0c65d5b8(iVar14,*piVar13,0x10);
        }
        if (iVar4 == 0) break;
        iVar8 = iVar8 + 1;
        piVar13 = piVar13 + 1;
        if (iVar8 == iVar10) {
          uVar6 = *(uint *)(unaff_r7 + 0x24);
          unaff_r10 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c678f08;
        }
      }
      *(undefined1 *)(iVar12 + 1) = 0;
      *(char *)(iVar12 + 2) = (char)iVar8;
      *(undefined1 *)(iVar12 + 3) = 1;
      puVar11 = (undefined4 *)*piVar13;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(iVar12 + 4) = *puVar11;
      uVar1 = *(undefined2 *)(puVar11 + 1);
      *(undefined1 *)(iVar12 + 10) = 1;
      *(undefined2 *)(iVar12 + 8) = uVar1;
      iVar8 = FUN_0c676ae4(iVar12 + 4,uVar7,iVar12 + 0xb);
      if (iVar8 < 0) {
        FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
        *(undefined1 *)(iVar12 + 10) = 0;
      }
      if (*(char *)(unaff_r11 * 0x4b + unaff_r4[4] + 10) != '\0') {
        bVar2 = **(byte **)(unaff_r7 + 0x14);
        *(char *)(unaff_r4 + 3) = *(char *)(unaff_r4 + 3) + '\x01';
        unaff_r11 = unaff_r11 + 1;
        iVar12 = *(int *)(unaff_r7 + 0x20) + 1;
        *(int *)(unaff_r7 + 0x20) = iVar12;
        if ((int)(uint)bVar2 <= unaff_r11) break;
        *(int *)(unaff_r7 + 0x10) = iVar12 * 4;
        goto LAB_0c678db8;
      }
      func_0x0c4c8980(unaff_r4[4] + *(int *)(unaff_r7 + 0x18),0,0x4b);
      unaff_r11 = unaff_r11 + 1;
    } while (unaff_r11 < (int)(uint)**(byte **)(unaff_r7 + 0x14));
    unaff_r10 = *(byte **)(unaff_r7 + 0x14);
  }
  uVar16 = FUN_0c131768();
  uVar5 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar6 = (uint)uVar16;
  bVar15 = *(uint *)(unaff_r7 + 8) <= uVar6;
  uVar9 = *(uint *)(unaff_r7 + 4);
  if (uVar5 <= uVar9 && (uint)bVar15 <= uVar5 - uVar9) {
    FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar5 - uVar9) - (uint)!bVar15);
  }
  uVar7 = FUN_0c67e7f8(uVar6 - *(uint *)(unaff_r7 + 8),
                       (uVar5 - *(int *)(unaff_r7 + 4)) - (uint)(uVar6 < *(uint *)(unaff_r7 + 8)),
                       1000000,0);
  unaff_r4[5] = uVar7;
  FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
LAB_0c678f24:
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  iVar12 = FUN_0c65e2f8(7,0);
  if (iVar12 != 0) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,iVar12);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
  if (*(char *)(unaff_r4 + 3) != '\0') {
    iVar8 = 0;
    iVar12 = 0;
    do {
      FUN_0c130d20(6,0x2cc1bcd4,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd18,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd58,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd98,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bdd8,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be20,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be68,0x2cd52a84,0x2cd52aa8);
      iVar10 = 0xb;
      do {
        iVar14 = iVar10 + iVar8;
        iVar10 = iVar10 + 0x10;
        FUN_0c674cf8(unaff_r4[4] + iVar14,0x10);
      } while (iVar10 != 0x4b);
      iVar12 = iVar12 + 1;
      iVar8 = iVar8 + 0x4b;
    } while (iVar12 < (int)(uint)*(byte *)(unaff_r4 + 3));
  }
  iVar12 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar12 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar12 = *(int *)(unaff_r10 + 4);
  if (*unaff_r10 != 0) {
    iVar8 = 0;
    do {
      while( true ) {
        iVar10 = iVar12 + iVar8 * 8;
        uVar6 = (uint)*(byte *)(iVar10 + 1);
        iVar14 = 0;
        iVar4 = iVar8 * 8;
        if (uVar6 != 0) {
          do {
            while (*(int *)(*(int *)(iVar10 + 4) + iVar14 * 4) == 0) {
              iVar14 = iVar14 + 1;
              if ((int)uVar6 <= iVar14) {
                if (*(int *)(iVar10 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar4 + 4) + iVar14 * 4) = 0;
            iVar12 = *(int *)(unaff_r10 + 4);
            iVar14 = iVar14 + 1;
            iVar10 = iVar12 + iVar4;
            uVar6 = (uint)*(byte *)(iVar10 + 1);
          } while (iVar14 < (int)uVar6);
        }
        if (*(int *)(iVar10 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar4 + 4) = 0;
        iVar12 = *(int *)(unaff_r10 + 4);
        if ((int)(uint)*unaff_r10 <= iVar8) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*unaff_r10);
  }
LAB_0c67910e:
  if (iVar12 != 0) {
    aod_alarm_cb(iVar12);
  }
  aod_alarm_cb(unaff_r10);
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


