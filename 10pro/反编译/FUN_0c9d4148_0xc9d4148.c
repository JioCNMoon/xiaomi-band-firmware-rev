// FUN_0c9d4148 @ 0xc9d4148  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9d4148(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  int iVar9;
  int unaff_r5;
  int iVar10;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb3a28,0x2cb8991c,_FUN_0c9d43f4);
    aod_alarm_cb();
    if (unaff_r6 != 0) {
      aod_alarm_cb();
    }
    if (unaff_r5 != 0) {
      aod_alarm_cb();
    }
LAB_0c9d42b6:
    iVar12 = 0;
  }
  else {
    func_0x0ca00c08(param_1,0,0xc0);
    *unaff_r10 = *unaff_r4;
    uVar8 = unaff_r4[1];
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    *(int *)(unaff_r7 + 0x10) = unaff_r6;
    unaff_r10[1] = uVar8;
    uVar8 = unaff_r4[2];
    *(undefined4 **)(unaff_r7 + 8) = unaff_r4;
    iVar9 = 0;
    unaff_r10[2] = uVar8;
    *(undefined4 **)(unaff_r7 + 4) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r8;
    do {
      uVar11 = unaff_r4[2];
      uVar8 = unaff_r4[3];
      if (uVar11 < 0x401) {
        if (uVar11 == 0) {
          unaff_r10[4] = 0;
        }
        else {
          puVar1 = (undefined4 *)SQRT1_2(uVar11 * 0xc);
          if (puVar1 == (undefined4 *)0x0) {
            FUN_0c130d20(3,0x2ccb3a7c,0x2cb8991c,0x2cdbeb30);
            unaff_r10[4] = 0;
          }
          else {
            puVar2 = (undefined4 *)
                     FUN_0c9d08e4(*(undefined4 *)(unaff_r7 + 0x14),uVar8,uVar11 * 0x10);
            if (puVar2 == (undefined4 *)0x0) {
              aod_alarm_cb(puVar1);
              FUN_0c130d20(3,_FUN_0c9d440c,0x2cb8991c,0x2cdbeb30);
              unaff_r10[4] = 0;
            }
            else {
              puVar7 = puVar1;
              puVar4 = puVar2;
              do {
                puVar5 = puVar4 + 4;
                *puVar7 = *puVar4;
                puVar7[1] = puVar4[2];
                puVar7[2] = puVar4[3];
                puVar7 = puVar7 + 3;
                puVar4 = puVar5;
              } while (puVar2 + uVar11 * 4 != puVar5);
              aod_alarm_cb(puVar2);
              unaff_r10[3] = uVar11;
              unaff_r10[4] = puVar1;
            }
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2ccb3a50,0x2cb8991c,_FUN_0c9d43f4);
      }
      iVar9 = iVar9 + 1;
      unaff_r4 = unaff_r4 + 2;
      unaff_r10 = unaff_r10 + 2;
    } while (iVar9 != 10);
    iVar12 = *(int *)(unaff_r7 + 4);
    uVar8 = *(undefined4 *)(unaff_r7 + 8);
    iVar10 = *(int *)(unaff_r7 + 0xc);
    puVar1 = *(undefined4 **)(unaff_r7 + 0x10);
    iVar9 = FUN_0c9d1368(*(undefined4 *)(unaff_r7 + 0x14),iVar12 + 0xc,0);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar12 + 0x6c) = *(undefined4 *)(iVar9 + 8);
      aod_alarm_cb();
    }
    if (puVar1 == (undefined4 *)0x0) {
      aod_alarm_cb(uVar8);
    }
    else {
      puVar7 = (undefined4 *)(iVar12 + 0x70);
      puVar2 = puVar1;
      do {
        uVar14 = *puVar2;
        uVar13 = puVar2[1];
        uVar3 = puVar2[2];
        uVar6 = puVar2[3];
        puVar2 = puVar2 + 4;
        *puVar7 = uVar14;
        puVar7[1] = uVar13;
        puVar7[2] = uVar3;
        puVar7[3] = uVar6;
        puVar7 = puVar7 + 4;
      } while (puVar2 != puVar1 + 0x10);
      *(undefined4 *)(iVar12 + 0xb0) = puVar1[0x10];
      *(uint *)(iVar12 + 0xb4) = *(byte *)(puVar1 + 0x11) & 3;
      uVar11 = ((uint)*(ushort *)(puVar1 + 0x11) << 0x16) >> 0x18;
      *(uint *)(iVar12 + 0xb8) = uVar11;
      if (uVar11 != 0) {
        iVar9 = SQRT1_2(*(ushort *)(puVar1 + 0x11) & 0x3fc);
        if (iVar9 != 0) {
          func_0x0ca01220(iVar9,iVar10,*(ushort *)(puVar1 + 0x11) & 0x3fc);
          *(int *)(iVar12 + 0xbc) = iVar9;
          aod_alarm_cb(uVar8);
          aod_alarm_cb(puVar1);
          goto LAB_0c9d427e;
        }
        FUN_0c130d20(3,0x2ccb3ad0,0x2cb8991c,_FUN_0c9d43f4);
        aod_alarm_cb(uVar8);
        aod_alarm_cb(puVar1);
        if (iVar10 != 0) {
          aod_alarm_cb(iVar10);
        }
        aod_alarm_cb(iVar12);
        goto LAB_0c9d42b6;
      }
      aod_alarm_cb(uVar8);
      aod_alarm_cb(puVar1);
    }
    if (iVar10 != 0) {
LAB_0c9d427e:
      aod_alarm_cb(iVar10);
      return iVar12;
    }
  }
  return iVar12;
}


