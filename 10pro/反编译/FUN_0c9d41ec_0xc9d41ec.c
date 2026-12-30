// FUN_0c9d41ec @ 0xc9d41ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9d41ec(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  int iVar10;
  undefined4 *puVar11;
  int unaff_r7;
  int unaff_r9;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  while( true ) {
    if (unaff_r4 == 10) break;
    uVar8 = *(uint *)(unaff_r9 + 0x10);
    uVar9 = *(undefined4 *)(unaff_r9 + 0x14);
    if (uVar8 < 0x401) {
      if (uVar8 == 0) {
        *(undefined4 *)(unaff_r5 + 0x18) = 0;
      }
      else {
        puVar11 = (undefined4 *)SQRT1_2(uVar8 * 0xc);
        if (puVar11 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2ccb3a7c,0x2cb8991c,0x2cdbeb30);
          *(undefined4 *)(unaff_r5 + 0x18) = 0;
        }
        else {
          puVar1 = (undefined4 *)FUN_0c9d08e4(*(undefined4 *)(unaff_r7 + 0x14),uVar9,uVar8 * 0x10);
          if (puVar1 == (undefined4 *)0x0) {
            aod_alarm_cb(puVar11);
            FUN_0c130d20(3,_FUN_0c9d440c,0x2cb8991c,0x2cdbeb30);
            *(undefined4 *)(unaff_r5 + 0x18) = 0;
          }
          else {
            puVar7 = puVar11;
            puVar4 = puVar1;
            do {
              puVar5 = puVar4 + 4;
              *puVar7 = *puVar4;
              puVar7[1] = puVar4[2];
              puVar7[2] = puVar4[3];
              puVar7 = puVar7 + 3;
              puVar4 = puVar5;
            } while (puVar1 + uVar8 * 4 != puVar5);
            aod_alarm_cb(puVar1);
            *(uint *)(unaff_r5 + 0x14) = uVar8;
            *(undefined4 **)(unaff_r5 + 0x18) = puVar11;
          }
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2ccb3a50,0x2cb8991c,_FUN_0c9d43f4);
    }
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + 8;
    unaff_r9 = unaff_r9 + 8;
  }
  iVar12 = *(int *)(unaff_r7 + 4);
  uVar9 = *(undefined4 *)(unaff_r7 + 8);
  iVar10 = *(int *)(unaff_r7 + 0xc);
  puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
  iVar2 = FUN_0c9d1368(*(undefined4 *)(unaff_r7 + 0x14),iVar12 + 0xc,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar12 + 0x6c) = *(undefined4 *)(iVar2 + 8);
    aod_alarm_cb();
  }
  if (puVar11 == (undefined4 *)0x0) {
    aod_alarm_cb(uVar9);
  }
  else {
    puVar7 = (undefined4 *)(iVar12 + 0x70);
    puVar1 = puVar11;
    do {
      uVar14 = *puVar1;
      uVar13 = puVar1[1];
      uVar3 = puVar1[2];
      uVar6 = puVar1[3];
      puVar1 = puVar1 + 4;
      *puVar7 = uVar14;
      puVar7[1] = uVar13;
      puVar7[2] = uVar3;
      puVar7[3] = uVar6;
      puVar7 = puVar7 + 4;
    } while (puVar1 != puVar11 + 0x10);
    *(undefined4 *)(iVar12 + 0xb0) = puVar11[0x10];
    *(uint *)(iVar12 + 0xb4) = *(byte *)(puVar11 + 0x11) & 3;
    uVar8 = ((uint)*(ushort *)(puVar11 + 0x11) << 0x16) >> 0x18;
    *(uint *)(iVar12 + 0xb8) = uVar8;
    if (uVar8 != 0) {
      iVar2 = SQRT1_2(*(ushort *)(puVar11 + 0x11) & 0x3fc);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccb3ad0,0x2cb8991c,_FUN_0c9d43f4);
        aod_alarm_cb(uVar9);
        aod_alarm_cb(puVar11);
        if (iVar10 != 0) {
          aod_alarm_cb(iVar10);
        }
        aod_alarm_cb(iVar12);
        return 0;
      }
      func_0x0ca01220(iVar2,iVar10,*(ushort *)(puVar11 + 0x11) & 0x3fc);
      *(int *)(iVar12 + 0xbc) = iVar2;
      aod_alarm_cb(uVar9);
      aod_alarm_cb(puVar11);
      goto LAB_0c9d427e;
    }
    aod_alarm_cb(uVar9);
    aod_alarm_cb(puVar11);
  }
  if (iVar10 == 0) {
    return iVar12;
  }
LAB_0c9d427e:
  aod_alarm_cb(iVar10);
  return iVar12;
}


