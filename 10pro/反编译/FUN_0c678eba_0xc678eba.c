// FUN_0c678eba @ 0xc678eba  (thumb)

void FUN_0c678eba(undefined4 param_1,undefined4 param_2,byte *param_3,char param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  int iVar10;
  undefined4 *puVar11;
  int unaff_r7;
  int unaff_r8;
  int *piVar12;
  byte *pbVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  
code_r0x0c678eba:
  bVar1 = *param_3;
  *(char *)(unaff_r4 + 0xc) = param_4 + '\x01';
  unaff_r8 = unaff_r8 + 1;
  iVar8 = *(int *)(unaff_r7 + 0x20) + 1;
  *(int *)(unaff_r7 + 0x20) = iVar8;
  if (unaff_r8 < (int)(uint)bVar1) {
    *(int *)(unaff_r7 + 0x10) = iVar8 * 4;
    do {
      FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,unaff_r8);
      iVar8 = (*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x20)) * 0xf;
      iVar10 = *(int *)(*(int *)(unaff_r7 + 0x14) + 4);
      *(int *)(unaff_r7 + 0x18) = iVar8;
      iVar7 = iVar10 + unaff_r8 * 8;
      iVar14 = *(int *)(unaff_r4 + 0x10);
      *(uint *)(unaff_r7 + 0x24) = (uint)*(byte *)(iVar10 + unaff_r8 * 8);
      iVar8 = iVar14 + iVar8;
      piVar12 = *(int **)(iVar7 + 4);
      *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(iVar7 + 1);
      FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
      if (iVar8 == 0) {
        pbVar13 = *(byte **)(unaff_r7 + 0x14);
        FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8);
LAB_0c678f1a:
        FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
        goto LAB_0c678f24;
      }
      iVar7 = 0;
      func_0x0c4c8980(unaff_r7 + 0x140,0,0x100);
      uVar6 = *(uint *)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x3b) = 0;
      *(char *)(iVar14 + *(int *)(unaff_r7 + 0x18)) = (char)uVar6;
      if (*(int *)(unaff_r7 + 0x1c) == 0) {
        pbVar13 = *(byte **)(unaff_r7 + 0x14);
LAB_0c678f08:
        FUN_0c130d20(6,0x2cc1baf4,0x2cd52a98,uVar6);
        *(undefined1 *)(iVar8 + 1) = 1;
        goto LAB_0c678f1a;
      }
      iVar10 = *(int *)(unaff_r7 + 0x1c);
      iVar14 = (uVar6 & 0x3f) << 2;
      while( true ) {
        iVar3 = FUN_0c65d384(5,1000,unaff_r7 + 0x140);
        if (iVar3 != 0) {
          pbVar13 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c678f1a;
        }
        iVar3 = FUN_0c65f38c();
        if (iVar3 == 1) {
          *(undefined4 *)(unaff_r7 + 0x31) = *(undefined4 *)(unaff_r7 + 0x14c);
          *(undefined1 *)(unaff_r7 + 0x3c) = *(undefined1 *)(unaff_r7 + 0x152);
          *(undefined2 *)(unaff_r7 + 0x3d) = *(undefined2 *)(unaff_r7 + 0x148);
          *(undefined1 *)(unaff_r7 + 0x30) = 4;
          iVar3 = newPayCode(unaff_r7 + 0x30,iVar14,*piVar12,1);
        }
        else {
          iVar3 = FUN_0c65d5b8(iVar14,*piVar12,0x10);
        }
        if (iVar3 == 0) break;
        iVar7 = iVar7 + 1;
        piVar12 = piVar12 + 1;
        if (iVar7 == iVar10) {
          uVar6 = *(uint *)(unaff_r7 + 0x24);
          pbVar13 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c678f08;
        }
      }
      *(undefined1 *)(iVar8 + 1) = 0;
      *(char *)(iVar8 + 2) = (char)iVar7;
      *(undefined1 *)(iVar8 + 3) = 1;
      puVar11 = (undefined4 *)*piVar12;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)(iVar8 + 4) = *puVar11;
      uVar2 = *(undefined2 *)(puVar11 + 1);
      *(undefined1 *)(iVar8 + 10) = 1;
      *(undefined2 *)(iVar8 + 8) = uVar2;
      iVar7 = FUN_0c676ae4(iVar8 + 4,uVar4,iVar8 + 0xb);
      if (iVar7 < 0) {
        FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
        *(undefined1 *)(iVar8 + 10) = 0;
      }
      if (*(char *)(unaff_r8 * 0x4b + *(int *)(unaff_r4 + 0x10) + 10) != '\0')
      goto code_r0x0c678eb6;
      func_0x0c4c8980(*(int *)(unaff_r4 + 0x10) + *(int *)(unaff_r7 + 0x18),0,0x4b);
      unaff_r8 = unaff_r8 + 1;
      if ((int)(uint)**(byte **)(unaff_r7 + 0x14) <= unaff_r8) break;
    } while( true );
  }
  pbVar13 = *(byte **)(unaff_r7 + 0x14);
  uVar16 = FUN_0c131768();
  uVar5 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar6 = (uint)uVar16;
  bVar15 = *(uint *)(unaff_r7 + 8) <= uVar6;
  uVar9 = *(uint *)(unaff_r7 + 4);
  if (uVar5 <= uVar9 && (uint)bVar15 <= uVar5 - uVar9) {
    FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar5 - uVar9) - (uint)!bVar15);
  }
  uVar4 = FUN_0c67e7f8(uVar6 - *(uint *)(unaff_r7 + 8),
                       (uVar5 - *(int *)(unaff_r7 + 4)) - (uint)(uVar6 < *(uint *)(unaff_r7 + 8)),
                       1000000,0);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
  FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
LAB_0c678f24:
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  iVar8 = FUN_0c65e2f8(7,0);
  if (iVar8 != 0) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,iVar8);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
  if (*(char *)(unaff_r4 + 0xc) != '\0') {
    iVar7 = 0;
    iVar8 = 0;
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
        iVar14 = iVar10 + iVar7;
        iVar10 = iVar10 + 0x10;
        FUN_0c674cf8(*(int *)(unaff_r4 + 0x10) + iVar14,0x10);
      } while (iVar10 != 0x4b);
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x4b;
    } while (iVar8 < (int)(uint)*(byte *)(unaff_r4 + 0xc));
  }
  iVar8 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar8 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar8 = *(int *)(pbVar13 + 4);
  if (*pbVar13 != 0) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar10 = iVar8 + iVar7 * 8;
        uVar6 = (uint)*(byte *)(iVar10 + 1);
        iVar14 = 0;
        iVar3 = iVar7 * 8;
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
            *(undefined4 *)(*(int *)(*(int *)(pbVar13 + 4) + iVar3 + 4) + iVar14 * 4) = 0;
            iVar8 = *(int *)(pbVar13 + 4);
            iVar14 = iVar14 + 1;
            iVar10 = iVar8 + iVar3;
            uVar6 = (uint)*(byte *)(iVar10 + 1);
          } while (iVar14 < (int)uVar6);
        }
        if (*(int *)(iVar10 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar7 = iVar7 + 1;
        *(undefined4 *)(*(int *)(pbVar13 + 4) + iVar3 + 4) = 0;
        iVar8 = *(int *)(pbVar13 + 4);
        if ((int)(uint)*pbVar13 <= iVar7) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*pbVar13);
  }
LAB_0c67910e:
  if (iVar8 != 0) {
    aod_alarm_cb(iVar8);
  }
  aod_alarm_cb(pbVar13);
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
code_r0x0c678eb6:
  param_4 = *(char *)(unaff_r4 + 0xc);
  param_3 = *(byte **)(unaff_r7 + 0x14);
  goto code_r0x0c678eba;
}


