// FUN_0c9d0fa8 @ 0xc9d0fa8  (thumb)

undefined4 FUN_0c9d0fa8(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  bool bVar12;
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined1 auStack_a8 [132];
  
  uStack_b4 = (undefined2)uRam2ccb38d8;
  uStack_b2 = (undefined1)((uint)uRam2ccb38d8 >> 0x10);
  uStack_b0 = uRam2cdbea5c;
  uStack_ac = (undefined1)uRam2cdbea60;
  func_0x0ca00c08(param_4,0,0x3c);
  func_0x0ca00c08(auStack_a8,0,0x80);
  puVar3 = (undefined1 *)endsWith();
  uVar9 = *(byte *)((int)param_3 + 5) & 0x3f;
  uVar7 = (uint)(param_3[1] << 0xe) >> 0x1c;
  if (uVar9 < 5) {
    if (9 < uVar7) {
      FUN_0c130d20(3,0x2ccb3834,0x2cb8991c,0x2cdbe704,uVar7);
      goto LAB_0c9d11d8;
    }
    iVar11 = 0;
    FUN_0c12a8bc(auStack_a8,0x80,0x2cb4c494,*(undefined4 *)(uVar9 * 4 + 0x2cdbe6f0),
       *(undefined4 *)(uVar7 * 4 + 0x2cdbe6c8));
  }
  else {
    FUN_0c130d20(3,0x2ccb380c,0x2cb8991c,0x2cdbe704,uVar9);
LAB_0c9d11d8:
    iVar11 = -1;
  }
  iVar4 = startsWith(auStack_a8);
  if (iVar4 == 0) {
    if ((int)((uint)*(byte *)((int)param_3 + 7) << 0x1b) < 0) {
      uVar7 = (uint)(param_3[6] << 0xe) >> 0x16;
    }
    else {
      uVar7 = (uint)*(byte *)(param_3 + 1);
    }
  }
  else {
    if ((int)((uint)*(byte *)((int)param_3 + 7) << 0x1b) < 0) {
      uVar7 = (uint)(param_3[6] << 0xe) >> 0x16;
    }
    else {
      uVar7 = (uint)*(byte *)(param_3 + 1);
    }
    if (iVar11 == 0) {
      puVar3 = auStack_a8;
    }
  }
  param_4[10] = uVar7;
  iVar11 = FUN_0c7a03b0(puVar3,(char)param_3[1],0);
  *param_4 = iVar11;
  if (iVar11 == 0) {
    FUN_0c130d20(3,0x2ccb3860,0x2cb8991c,0x2cdbe714,puVar3);
LAB_0c9d11fa:
    uVar5 = 0xffffffff;
  }
  else {
    *(byte *)(param_4 + 1) = ~*(byte *)((int)param_3 + 3);
    param_4[2] = *param_3;
    *(char *)((int)param_4 + 0xf) = (char)(((uint)*(ushort *)((int)param_3 + 6) << 0x16) >> 0x18);
    bVar1 = *(byte *)((int)param_3 + 7);
    *(byte *)(param_4 + 4) = (byte)(((uint)bVar1 << 0x1d) >> 0x1f);
    bVar12 = (*(byte *)((int)param_3 + 7) & 8) != 0;
    *(bool *)((int)param_4 + 0x2d) = bVar12;
    if (bVar12) {
      param_4[0xc] = param_3[5];
      *(char *)(param_4 + 0xd) = (char)param_3[6];
    }
    bVar2 = *(byte *)(param_3 + 2);
    *(bool *)(param_4 + 3) = bVar2 >> 6 == 1;
    if ((*(byte *)(param_3 + 2) & 7) < 3) {
      uVar8 = *(undefined1 *)((int)&uStack_b4 + (*(byte *)(param_3 + 2) & 7));
    }
    else {
      uVar8 = 1;
    }
    *(undefined1 *)((int)param_4 + 0xd) = uVar8;
    uVar7 = ((uint)*(byte *)(param_3 + 2) << 0x1a) >> 0x1d;
    if (uVar7 < 5) {
      uVar8 = *(undefined1 *)((int)&uStack_b0 + uVar7);
    }
    else {
      uVar8 = 4;
    }
    *(undefined1 *)((int)param_4 + 0xe) = uVar8;
    if (bVar2 >> 6 == 1) {
      *(ushort *)(param_4 + 5) = (ushort)(((uint)*(ushort *)(param_3 + 3) << 0x16) >> 0x16);
      *(short *)((int)param_4 + 0x16) = (short)param_3[4];
      *(undefined2 *)(param_4 + 6) = *(undefined2 *)((int)param_3 + 0x12);
      *(byte *)((int)param_4 + 0x1a) = (byte)(((uint)*(byte *)((int)param_3 + 0xd) << 0x1c) >> 0x1e)
      ;
      if ((bVar1 & 4) == 0) goto LAB_0c9d115a;
LAB_0c9d1104:
      iVar11 = FUN_0c9d0ef8(param_1,param_2,param_3[10]);
      puVar10 = (ushort *)(param_3 + 0xb);
      param_4[0xe] = iVar11;
    }
    else {
      if ((~param_3[3] & 0x3ff00U) == 0) {
        uVar7 = 0x200007d1;
      }
      else {
        uVar7 = (uint)(param_3[3] << 0xe) >> 0x16;
      }
      param_4[5] = uVar7;
      if ((~(uint)*(ushort *)((int)param_3 + 0xe) & 0xffc) == 0) {
        uVar7 = 0x200007d1;
      }
      else {
        uVar7 = ((uint)*(ushort *)((int)param_3 + 0xe) << 0x14) >> 0x16;
      }
      param_4[6] = uVar7;
      *(short *)(param_4 + 7) = (short)(char)param_3[3];
      *(short *)((int)param_4 + 0x1e) = (short)param_3[4];
      if ((bVar1 & 4) != 0) goto LAB_0c9d1104;
LAB_0c9d115a:
      puVar10 = (ushort *)((int)(param_3 + 10) + (uint)*(byte *)(param_3 + 9));
      iVar11 = SQRT1_2(*(byte *)(param_3 + 9) + 1);
      param_4[0xe] = iVar11;
      if (iVar11 == 0) {
        FUN_0c130d20(3,0x2ccb3884,0x2cb8991c,0x2cdbe714);
        goto LAB_0c9d11fa;
      }
      func_0x0ca01220(iVar11,param_3 + 10,(char)param_3[9]);
      *(char *)(param_4 + 0xb) = (char)param_3[9];
    }
    bVar1 = *(byte *)((int)param_3 + 0x25);
    *(byte *)(param_4 + 8) = (byte)(((uint)bVar1 << 0x1c) >> 0x1c);
    if ((bVar1 & 0xf) != 0) {
      puVar6 = (uint *)SQRT1_2((*(byte *)((int)param_3 + 0x25) & 0xf) << 2);
      param_4[9] = (int)puVar6;
      if (puVar6 == (uint *)0x0) {
        if (param_4[0xe] != 0) {
          aod_alarm_cb();
          param_4[0xe] = 0;
        }
        FUN_0c130d20(3,0x2ccb38b0,0x2cb8991c,0x2cdbe714);
        goto LAB_0c9d11fa;
      }
      if (((char)param_4[8] != '\0') && (*puVar6 = (uint)*puVar10, 1 < *(byte *)(param_4 + 8))) {
        iVar11 = 1;
        do {
          puVar10 = puVar10 + 1;
          *(uint *)(param_4[9] + iVar11 * 4) = (uint)*puVar10;
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)(uint)*(byte *)(param_4 + 8));
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


