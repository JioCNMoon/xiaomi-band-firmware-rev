// FUN_0c678cd8 @ 0xc678cd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c678cd8(byte *param_1)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  longlong lVar19;
  longlong lVar20;
  int iStack_258;
  int iStack_248;
  undefined1 uStack_239;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 uStack_22c;
  undefined2 uStack_22b;
  undefined1 auStack_228 [8];
  undefined2 uStack_220;
  undefined4 uStack_21c;
  byte bStack_216;
  undefined1 auStack_128 [8];
  undefined2 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_116;
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd52aa8);
  FUN_0c130d20(6,_FUN_0c678ee0,0x2cd52aa8);
  FUN_0c65e1d0(0);
  FUN_0c65e1d0(0x4c0);
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x18);
  uVar4 = async_complete_screen_state_change(*param_1,0x4b);
  puVar3[4] = uVar4;
  uStack_239 = 0x80;
  func_0x0c4c8980(auStack_228,0,0x100);
  FUN_0c65e2f8(0);
  FUN_0c65ee4c(6,&uStack_239);
  iVar5 = FUN_0c65d384(5,10000,auStack_228);
  if (iVar5 == 0) {
    puVar6 = (undefined2 *)async_complete_screen_state_change(1,2);
    iVar5 = iRam200e0bac;
    *puVar6 = 0x200;
    FUN_0c6751c4(iVar5 + 0xa8,0x14);
    FUN_0c130d20(6,0x2cc1ba90,0x2cd52aa8,*param_1);
    puVar3[2] = 0x400;
    *puVar3 = uStack_21c;
    *(undefined2 *)((int)puVar3 + 6) = uStack_220;
    *(ushort *)(puVar3 + 1) = (ushort)bStack_216;
    lVar19 = FUN_0c131768();
    uVar13 = (uint)((ulonglong)lVar19 >> 0x20);
    if (*param_1 != 0) {
      iVar5 = 0;
      iStack_258 = 0;
      iStack_248 = 0;
LAB_0c678db8:
      do {
        iVar7 = iStack_248;
        FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,iVar5,iStack_248);
        iVar17 = (iStack_258 + iStack_248) * 0xf;
        iVar8 = *(int *)(param_1 + 4) + iVar5 * 8;
        bVar2 = *(byte *)(*(int *)(param_1 + 4) + iVar5 * 8);
        uVar9 = (uint)bVar2;
        iVar16 = puVar3[4];
        uVar10 = (uint)*(byte *)(iVar8 + 1);
        iVar14 = iVar16 + iVar17;
        piVar15 = *(int **)(iVar8 + 4);
        FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
        if (iVar14 == 0) {
          FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8,iVar7);
LAB_0c678f1a:
          FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
          goto LAB_0c678f24;
        }
        uVar11 = 0;
        func_0x0c4c8980(auStack_128,0,0x100);
        uStack_238 = 0;
        uStack_234 = 0;
        uStack_230 = 0;
        uStack_22c = 0;
        uStack_22b = 0;
        *(byte *)(iVar16 + iVar17) = bVar2;
        if (uVar10 == 0) {
LAB_0c678f08:
          FUN_0c130d20(6,0x2cc1baf4,0x2cd52a98,uVar9,iVar7);
          *(undefined1 *)(iVar14 + 1) = 1;
          goto LAB_0c678f1a;
        }
        iVar8 = (uVar9 & 0x3f) << 2;
        while( true ) {
          iVar16 = FUN_0c65d384(5,1000,auStack_128);
          if (iVar16 != 0) goto LAB_0c678f1a;
          iVar16 = FUN_0c65f38c();
          if (iVar16 == 1) {
            uStack_234._0_1_ = (undefined1)((uint)uStack_11c >> 0x18);
            uStack_22c = uStack_116;
            uStack_22b = uStack_120;
            uStack_238 = CONCAT31((int3)uStack_11c,4);
            iVar16 = newPayCode(&uStack_238,iVar8,*piVar15,1);
          }
          else {
            iVar16 = FUN_0c65d5b8(iVar8,*piVar15,0x10);
          }
          if (iVar16 == 0) break;
          uVar11 = uVar11 + 1;
          piVar15 = piVar15 + 1;
          if (uVar11 == uVar10) goto LAB_0c678f08;
        }
        *(undefined1 *)(iVar14 + 1) = 0;
        *(char *)(iVar14 + 2) = (char)uVar11;
        *(undefined1 *)(iVar14 + 3) = 1;
        puVar12 = (undefined4 *)*piVar15;
        *(undefined4 *)(iVar14 + 4) = *puVar12;
        uVar1 = *(undefined2 *)(puVar12 + 1);
        *(undefined1 *)(iVar14 + 10) = 1;
        *(undefined2 *)(iVar14 + 8) = uVar1;
        iVar7 = FUN_0c676ae4(iVar14 + 4,uVar9,iVar14 + 0xb);
        if (iVar7 < 0) {
          FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
          *(undefined1 *)(iVar14 + 10) = 0;
        }
        if (*(char *)(iVar5 * 0x4b + puVar3[4] + 10) != '\0') {
          bVar2 = *param_1;
          *(char *)(puVar3 + 3) = *(char *)(puVar3 + 3) + '\x01';
          iVar5 = iVar5 + 1;
          iStack_248 = iStack_248 + 1;
          if ((int)(uint)bVar2 <= iVar5) break;
          iStack_258 = iStack_248 * 4;
          goto LAB_0c678db8;
        }
        func_0x0c4c8980(puVar3[4] + iVar17,0,0x4b);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*param_1);
    }
    lVar20 = FUN_0c131768();
    uVar9 = (uint)((ulonglong)lVar20 >> 0x20);
    bVar18 = (uint)lVar19 <= (uint)lVar20;
    if (uVar9 <= uVar13 && (uint)bVar18 <= uVar9 - uVar13) {
      FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar9 - uVar13) - (uint)!bVar18);
    }
    uVar4 = FUN_0c67e7f8((int)(lVar20 - lVar19),(int)((ulonglong)(lVar20 - lVar19) >> 0x20),1000000,
                         0);
    puVar3[5] = uVar4;
    FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
  }
  else {
    FUN_0c130d20(6,0x2cc1ba60,0x2cd52aa8,iVar5);
  }
LAB_0c678f24:
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  iVar5 = FUN_0c65e2f8(7,0);
  if (iVar5 != 0) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,iVar5);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8,*(undefined1 *)puVar3,
               *(undefined1 *)((int)puVar3 + 1),*(undefined1 *)((int)puVar3 + 2),
               *(undefined1 *)((int)puVar3 + 3));
  FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8,*(undefined2 *)(puVar3 + 1));
  FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8,*(undefined1 *)((int)puVar3 + 6),
               *(undefined1 *)((int)puVar3 + 7));
  FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8,puVar3[2]);
  FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8,*(undefined1 *)(puVar3 + 3));
  uVar13 = puVar3[5];
  FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8,uVar13);
  if (*(char *)(puVar3 + 3) != '\0') {
    iVar17 = 0;
    iVar5 = 0;
    do {
      FUN_0c130d20(6,0x2cc1bcd4,0x2cd52a84,0x2cd52aa8,*(undefined1 *)(puVar3[4] + iVar17));
      FUN_0c130d20(6,0x2cc1bd18,0x2cd52a84,0x2cd52aa8,*(undefined1 *)(puVar3[4] + iVar17 + 1));
      FUN_0c130d20(6,0x2cc1bd58,0x2cd52a84,0x2cd52aa8,*(undefined1 *)(puVar3[4] + iVar17 + 2));
      FUN_0c130d20(6,0x2cc1bd98,0x2cd52a84,0x2cd52aa8,*(undefined1 *)(puVar3[4] + iVar17 + 3));
      iVar7 = puVar3[4] + iVar17;
      FUN_0c130d20(6,0x2cc1bdd8,0x2cd52a84,0x2cd52aa8,*(undefined1 *)(iVar7 + 4),
                   *(undefined1 *)(iVar7 + 5),*(undefined1 *)(iVar7 + 6),*(undefined1 *)(iVar7 + 7),
                   *(undefined1 *)(iVar7 + 8),*(undefined1 *)(iVar7 + 9));
      uVar13 = (uint)*(byte *)(puVar3[4] + iVar17 + 10);
      FUN_0c130d20(6,0x2cc1be20,0x2cd52a84,0x2cd52aa8,uVar13);
      FUN_0c130d20(6,0x2cc1be68,0x2cd52a84,0x2cd52aa8);
      iVar7 = 0xb;
      do {
        iVar8 = iVar7 + iVar17;
        iVar7 = iVar7 + 0x10;
        FUN_0c674cf8(puVar3[4] + iVar8,0x10);
      } while (iVar7 != 0x4b);
      iVar5 = iVar5 + 1;
      iVar17 = iVar17 + 0x4b;
    } while (iVar5 < (int)(uint)*(byte *)(puVar3 + 3));
  }
  iVar5 = FUN_0c6751c4(iRam200e0bac + 0xa8,0x19,puVar3);
  if (iVar5 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0,uVar13);
  }
  iVar5 = *(int *)(param_1 + 4);
  if (*param_1 != 0) {
    iVar17 = 0;
    do {
      while( true ) {
        iVar7 = iVar5 + iVar17 * 8;
        uVar13 = (uint)*(byte *)(iVar7 + 1);
        iVar8 = 0;
        iVar14 = iVar17 * 8;
        if (uVar13 != 0) {
          do {
            while (*(int *)(*(int *)(iVar7 + 4) + iVar8 * 4) == 0) {
              iVar8 = iVar8 + 1;
              if ((int)uVar13 <= iVar8) {
                if (*(int *)(iVar7 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + iVar14 + 4) + iVar8 * 4) = 0;
            iVar5 = *(int *)(param_1 + 4);
            iVar8 = iVar8 + 1;
            iVar7 = iVar5 + iVar14;
            uVar13 = (uint)*(byte *)(iVar7 + 1);
          } while (iVar8 < (int)uVar13);
        }
        if (*(int *)(iVar7 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar17 = iVar17 + 1;
        *(undefined4 *)(*(int *)(param_1 + 4) + iVar14 + 4) = 0;
        iVar5 = *(int *)(param_1 + 4);
        if ((int)(uint)*param_1 <= iVar17) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)(uint)*param_1);
  }
LAB_0c67910e:
  if (iVar5 != 0) {
    aod_alarm_cb(iVar5);
  }
  aod_alarm_cb(param_1);
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


