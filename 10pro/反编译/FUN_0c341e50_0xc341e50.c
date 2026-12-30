// FUN_0c341e50 @ 0xc341e50  (thumb)

void FUN_0c341e50(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int *apiStack_2c [2];
  
  uVar11 = 0;
  apiStack_2c[0] = (int *)0x0;
  iVar4 = FUN_0c341cc0(param_1,apiStack_2c,0x2cd083dc);
  piVar3 = apiStack_2c[0];
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cb69c14,0x2cd07d50,0x113,0x2cd07d50);
    piVar3 = apiStack_2c[0];
    if (apiStack_2c[0] != (int *)0x0) {
      if (*apiStack_2c[0] != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(piVar3);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x48c) = 0;
    uVar12 = uVar11;
    if (2 < (uint)apiStack_2c[0][1]) {
      uVar11 = 2;
      do {
        pbVar13 = (byte *)(*apiStack_2c[0] + uVar11);
        uVar11 = uVar11 + 1;
        uVar12 = uVar12 + *pbVar13;
        *(uint *)(param_1 + 0x48c) = uVar12;
      } while (uVar11 < (uint)apiStack_2c[0][1]);
      uVar11 = uVar12 & 0xffff;
    }
    if (((*(ushort *)*apiStack_2c[0] & 0xff) << 8 | (uint)(*(ushort *)*apiStack_2c[0] >> 8)) ==
        uVar11) {
      FUN_0c130d20(6,0x2cb69c80,0x2cd07d50,0x12a,uVar12);
      func_0x0c4c8980(param_1 + 0x519,0,0x20);
      (**(code **)(*(int *)(param_1 + 0x5ac) + 8))(param_1,piVar3);
      uVar1 = *(ushort *)(*piVar3 + 5);
      uVar2 = *(ushort *)(*piVar3 + 2);
      uVar11 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uVar14 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      uVar12 = ((uVar11 - 1) - uVar14) * 0x400000 >> 0x18;
      uVar11 = uVar11 - uVar14 & 0xffff;
      FUN_0c130d20(6,0x2cb69ca8,0x2cd07d50,0x136,uVar12,uVar11);
      if (uVar12 != 0) {
        iVar4 = 5;
        pbVar13 = (byte *)(param_1 + 0x518);
        do {
          iVar10 = *piVar3;
          pbVar16 = pbVar13 + (-0x518 - param_1);
          iVar7 = iVar10 + iVar4;
          uVar15 = (uint)CONCAT11(*(undefined1 *)(iVar10 + iVar4),*(undefined1 *)(iVar7 + 1));
          uVar14 = (uint)CONCAT11(*(undefined1 *)(iVar7 + 2),*(undefined1 *)(iVar7 + 3));
          pbVar13 = pbVar13 + 1;
          bVar6 = *pbVar13;
          if (uVar15 != uVar14) {
            uVar8 = 0;
            bVar5 = bVar6;
            while( true ) {
              bVar9 = *(byte *)(iVar10 + uVar11);
              if ((char)bVar9 < '\0') {
                bVar9 = -bVar9;
              }
              uVar8 = uVar8 + 1 & 0xffff;
              bVar6 = bVar5;
              if (bVar5 < bVar9) {
                bVar6 = bVar9;
              }
              if (bVar5 < bVar9) {
                *pbVar13 = bVar9;
              }
              uVar11 = uVar11 + 1 & 0xffff;
              if (uVar14 - uVar15 <= uVar8) break;
              iVar10 = *piVar3;
              bVar5 = bVar6;
            }
          }
          iVar4 = iVar4 + 4;
          FUN_0c130d20(6,0x2cb69ce0,0x2cd07d50,0x145,pbVar16,uVar15,uVar14,bVar6);
        } while (iVar4 != (uVar12 - 1 & 0xffff) * 4 + 9);
      }
      iVar4 = *piVar3;
    }
    else {
      FUN_0c130d20(3,0x2cb69c48,0x2cd07d50,0x123,uVar12);
      iVar4 = *piVar3;
    }
    if (iVar4 != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(piVar3);
  }
  return;
}


