// FUN_0c9d3270 @ 0xc9d3270  (thumb)

uint * FUN_0c9d3270(undefined4 param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  ushort uVar12;
  ushort *puVar13;
  uint *puVar14;
  uint uStack_38;
  byte *pbStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe664);
    return (uint *)0x0;
  }
  if ((param_3 & 0xf000000) != 0x8000000) {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe664,param_3);
    return (uint *)0x0;
  }
  puVar9 = &uStack_38;
  pbStack_34 = (byte *)0x0;
  uVar2 = FUN_0c9d0e78();
  pbVar1 = pbStack_34;
  if (((int)uVar2 < 1) || (pbStack_34 == (byte *)0x0)) goto LAB_0c9d33dc;
  puVar14 = puVar9;
  if (uVar2 < 0xc) {
    pbVar3 = (byte *)screen_init(0xc);
    func_0x0ca01220(pbVar3,pbVar1,uVar2);
    FUN_0c9d099c(pbVar1);
    puVar14 = puVar9;
    pbStack_34 = pbVar3;
  }
  pbVar1 = pbStack_34;
  uVar12 = *(ushort *)(pbStack_34 + 2);
  uVar10 = ((uint)uVar12 << 0x18) >> 0x1c;
  if (uVar10 == 7) {
    pbVar3 = pbStack_34 + 4;
    if (*pbStack_34 == 0) {
      puVar9 = (uint *)0x4;
      goto LAB_0c9d32e6;
    }
    if ((int)uVar2 < 5) {
      puVar9 = (uint *)0x4;
    }
    else {
      uVar8 = 0;
      puVar9 = (uint *)0x4;
      do {
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + *(ushort *)(pbVar3 + 4) + 2;
        pbVar3 = pbVar3 + (*(ushort *)(pbVar3 + 4) + 2) * 4;
        if (*pbStack_34 == uVar8) goto LAB_0c9d32e6;
      } while ((int)puVar9 < (int)uVar2);
    }
  }
  else {
    puVar9 = (uint *)0x4;
    pbVar3 = pbStack_34;
LAB_0c9d32e6:
    if ((uVar12 & 1) != 0) {
      puVar9 = puVar9 + 1;
      pbVar3 = pbVar3 + 4;
    }
    if ((uVar12 & 2) != 0) {
      puVar9 = (uint *)((int)puVar9 + *pbVar3 + 5);
    }
    if ((int)puVar9 <= (int)uVar2) {
      if ((uVar10 != 3) && ((int)((*pbStack_34 - 1) * 0x1000000) < 0)) {
        FUN_0c130d20(3,0x2ccb4040,0x2cb8991c,0x2cdbe664,(uint)*pbStack_34);
        goto LAB_0c9d359a;
      }
      puVar9 = (uint *)SQRT1_2(0x20);
      if (puVar9 == (uint *)0x0) {
        FUN_0c130d20(3,0x2ccb4078,0x2cb8991c,0x2cdbe664,puVar14);
        return (uint *)0x0;
      }
      *puVar9 = param_3;
      puVar9[1] = uStack_38;
      uStack_2c = uRam2ccb41b4;
      uStack_30 = uRam2ccb41b0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[7] = 0;
      if ((((uint)uVar12 << 0x14) >> 0x18 & 8) == 0) {
        *(undefined1 *)(puVar9 + 2) = *(undefined1 *)((int)&uStack_30 + uVar10);
        if (uVar10 == 7) {
          puVar9[3] = (uint)*pbVar1;
          puVar5 = (undefined4 *)SQRT1_2((uint)*pbVar1 * 0xc);
          if (puVar5 != (undefined4 *)0x0) {
            puVar9[4] = (uint)puVar5;
            if (*pbVar1 == 0) {
              pbVar3 = pbVar1 + 4;
            }
            else {
              pbVar3 = pbVar1 + 4;
              uVar12 = 0;
              puVar11 = puVar5;
              do {
                *puVar11 = *(undefined4 *)pbVar3;
                *(undefined2 *)(puVar11 + 1) = *(undefined2 *)(pbVar3 + 4);
                *(undefined2 *)((int)puVar11 + 6) = *(undefined2 *)(pbVar3 + 6);
                uVar2 = (uint)*(ushort *)(pbVar3 + 4);
                iVar7 = uVar2 * 4;
                if (0x7f < uVar2 - 1) {
                  FUN_0c130d20(3,0x2ccb40f4,0x2cb8991c,0x2cdbe664,uVar2);
                  uVar2 = puVar9[4];
                  goto LAB_0c9d3554;
                }
                iVar6 = SQRT1_2(iVar7);
                puVar11[2] = iVar6;
                if (iVar6 == 0) {
                  FUN_0c130d20(3,0x2ccb4134,0x2cb8991c,0x2cdbe664);
                  uVar2 = puVar9[4];
                  goto LAB_0c9d3554;
                }
                func_0x0ca01220(iVar6,pbVar3 + 8,iVar7);
                uVar12 = uVar12 + 1;
                pbVar3 = pbVar3 + iVar7 + 8;
                puVar11 = puVar11 + 3;
              } while (uVar12 < *pbVar1);
            }
            goto LAB_0c9d3378;
          }
          FUN_0c130d20(3,0x2ccb40c0,0x2cb8991c,0x2cdbe664,puVar14);
          uVar2 = puVar9[4];
        }
        else {
          puVar5 = (undefined4 *)0x0;
          if (uVar10 == 3) {
            pbVar3 = pbVar1 + 0xc;
            *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(pbVar1 + 4);
            puVar9[4] = *(uint *)(pbVar1 + 8);
          }
          else {
            puVar9[3] = (uint)*pbVar1;
            iVar7 = (uint)*pbVar1 << 2;
            pbVar3 = pbVar1 + (uint)*pbVar1 * 4 + 4;
            uVar2 = SQRT1_2(iVar7);
            if (uVar2 == 0) {
              FUN_0c130d20(3,0x2ccb4160,0x2cb8991c,0x2cdbe664,puVar14);
              uVar2 = puVar9[4];
              goto LAB_0c9d3584;
            }
            func_0x0ca01220(uVar2,pbVar1 + 4,iVar7);
            puVar9[4] = uVar2;
          }
LAB_0c9d3378:
          uVar2 = (uint)*(ushort *)(pbVar1 + 2);
          if ((int)(uVar2 << 0x1f) < 0) {
            uVar2 = (uVar2 << 0x14) >> 0x1c;
            iVar7 = uVar2 << 3;
            puVar9[5] = uVar2;
            uVar2 = SQRT1_2(iVar7);
            if (uVar2 != 0) {
              if (uVar10 == 3) {
                puVar13 = (ushort *)(pbVar1 + 0xc);
              }
              else {
                puVar13 = (ushort *)(pbVar1 + (uint)*pbVar1 * 4 + 4);
              }
              func_0x0ca00c08(uVar2,0,iVar7);
              if (puVar9[5] != 0) {
                uVar8 = 0;
                do {
                  *(int *)(uVar2 + uVar8 * 8) = (int)((uint)*puVar13 << 0x16) >> 0x16;
                  *(int *)(uVar2 + 4 + uVar8 * 8) = (*(int *)puVar13 << 0xc) >> 0x16;
                  uVar8 = uVar8 + 1;
                  puVar13 = puVar13 + 2;
                } while (uVar8 < puVar9[5]);
                pbVar3 = pbVar3 + puVar9[5] * 4;
              }
              puVar9[6] = uVar2;
              uVar2 = (uint)*(ushort *)(pbVar1 + 2);
              goto LAB_0c9d337e;
            }
            FUN_0c130d20(3,0x2ccb3f2c,0x2cb8991c,0x2cdbe664);
          }
          else {
LAB_0c9d337e:
            if (-1 < (int)(uVar2 << 0x1e)) {
LAB_0c9d3384:
              aod_alarm_cb(pbVar1);
              return puVar9;
            }
            piVar4 = (int *)SQRT1_2(*pbVar3 + 5);
            if (piVar4 != (int *)0x0) {
              *piVar4 = (int)(piVar4 + 1);
              FUN_0c130ab8(piVar4 + 1,pbVar3 + 4,*pbVar3);
              puVar9[7] = (uint)piVar4;
              goto LAB_0c9d3384;
            }
            FUN_0c130d20(3,0x2ccb4188,0x2cb8991c,0x2cdbe664);
          }
          uVar2 = puVar9[4];
          if (uVar10 != 7) goto LAB_0c9d3658;
          if (puVar5 != (undefined4 *)0x0) {
LAB_0c9d3554:
            uVar10 = puVar9[3];
            if (uVar10 != 0) {
              if (puVar5[2] == 0) {
                uVar8 = 0;
              }
              else {
                aod_alarm_cb();
                puVar5[2] = 0;
                uVar10 = puVar9[3];
                uVar8 = (uint)(1 < uVar10);
                if (uVar10 < 2) goto LAB_0c9d3584;
              }
              for (uVar8 = uVar8 + 1; uVar8 < uVar10; uVar8 = uVar8 + 1 & 0xffff) {
              }
            }
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2ccb409c,0x2cb8991c,0x2cdbe664,uVar10);
LAB_0c9d3658:
        uVar2 = puVar9[4];
      }
LAB_0c9d3584:
      if (uVar2 != 0) {
        aod_alarm_cb(uVar2);
      }
      if (puVar9[6] != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(puVar9);
LAB_0c9d359a:
      aod_alarm_cb(pbVar1);
      return (uint *)0x0;
    }
    FUN_0c130d20(3,0x2ccb3fdc,0x2cb8991c,0x2cdbe948,puVar14);
  }
  FUN_0c9d099c(pbVar1);
  FUN_0c130d20(6,0x2ccb4010,0x2cb8991c,0x2cdbe948,puVar9,uVar2);
LAB_0c9d33dc:
  FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe664,puVar9);
  return (uint *)0x0;
}


