// FUN_0c182d74 @ 0xc182d74  (thumb)

void FUN_0c182d74(int param_1,uint param_2,byte param_3)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  iVar16 = *(int *)(param_1 + 100);
  if (iVar16 == 0) {
    return;
  }
  uVar13 = (uint)*(byte *)(iVar16 + 1);
  uStack_2c._0_1_ = (byte)param_2;
  bVar6 = (byte)uStack_2c;
  uStack_2c._1_1_ = (byte)(param_2 >> 8);
  bVar7 = uStack_2c._1_1_;
  uStack_2c._2_1_ = (byte)(param_2 >> 0x10);
  uVar1 = *(ushort *)(iVar16 + 8);
  pbVar18 = *(byte **)(iVar16 + 0x10);
  uStack_2c = param_2;
  if (uVar13 == 0x12) {
    uVar8 = FUN_0c174d1c(param_2);
    uVar13 = uStack_2c;
    if (*(short *)(iVar16 + 6) != 0) {
      uVar14 = 0;
      uVar12 = (uint)*(ushort *)(iVar16 + 4);
      while (uVar12 != 0) {
        uVar21 = 0;
        pbVar15 = pbVar18 + -2;
        do {
          pbVar15 = pbVar15 + 2;
          *(undefined2 *)pbVar15 = uVar8;
          uVar12 = (uint)*(ushort *)(iVar16 + 4);
          uVar21 = uVar21 + 1;
        } while (uVar21 < uVar12);
        uVar14 = uVar14 + 1;
        if (*(ushort *)(iVar16 + 6) <= uVar14) break;
        pbVar18 = pbVar18 + uVar1;
      }
    }
  }
  else if (uVar13 - 0x10 < 2) {
    uVar12 = FUN_0c174d44(param_2);
    if (*(char *)(iVar16 + 1) == '\x10') {
      uVar12 = uVar12 & 0xffffff | (uint)param_3 << 0x18;
    }
    uVar13 = uStack_2c;
    if ((*(short *)(iVar16 + 6) != 0) && (uVar14 = 0, *(short *)(iVar16 + 4) != 0)) {
      do {
        uVar21 = 0;
        puVar10 = (uint *)(pbVar18 + -4);
        do {
          puVar10 = puVar10 + 1;
          *puVar10 = uVar12;
          uVar21 = uVar21 + 1;
        } while (uVar21 < *(ushort *)(iVar16 + 4));
        uVar14 = uVar14 + 1;
      } while ((uVar14 < *(ushort *)(iVar16 + 6)) &&
              (pbVar18 = pbVar18 + uVar1, *(ushort *)(iVar16 + 4) != 0));
    }
  }
  else {
    uVar12 = (uint)*(ushort *)(iVar16 + 6);
    iVar11 = iVar16;
    if (uVar13 != 0xf) {
      uVar13 = param_2;
      if (uVar12 != 0) {
        bVar3 = uStack_2c._2_1_ >> 3;
        uVar21 = 0;
        bVar4 = uStack_2c._1_1_ >> 2;
        bVar5 = (byte)uStack_2c >> 3;
        uVar14 = (uint)*(ushort *)(iVar16 + 4);
        uStack_30 = (uint)uStack_2c._2_1_;
        do {
          uVar13 = 0;
          if (uVar14 != 0) {
            do {
              while( true ) {
                if (iVar11 == 0) goto LAB_0c182e76;
                cVar2 = *(char *)(iVar11 + 1);
                puVar10 = (uint *)FUN_0c146bd8(iVar11,uVar13,uVar21);
                if (puVar10 == (uint *)0x0) break;
                switch(cVar2) {
                case '\a':
                case '\b':
                case '\t':
                case '\n':
                  if (cVar2 == '\t') {
                    uVar12 = (~uVar13 & 1) << 2;
LAB_0c182e3e:
                    uVar14 = FUN_0c174ca4(cVar2);
                    uVar14 = (1 << (uVar14 & 0xff)) - 1U & 0xff;
                    *(byte *)puVar10 =
                         (byte)((uVar14 & param_2 & 0xff) << uVar12) |
                         (byte)*puVar10 & ~(byte)(uVar14 << uVar12);
                    break;
                  }
                  if (cVar2 != '\n') {
                    if (cVar2 == '\b') {
                      uVar12 = (~uVar13 & 3) << 1;
                    }
                    else {
                      uVar12 = ~uVar13 & 7;
                    }
                    goto LAB_0c182e3e;
                  }
                  *(byte *)puVar10 = bVar6;
                  uVar1 = *(ushort *)(iVar16 + 4);
                  iVar11 = *(int *)(param_1 + 100);
                  goto LAB_0c182e70;
                case '\x0e':
                  *(byte *)puVar10 = param_3;
                  break;
                case '\x0f':
                  *(byte *)puVar10 = bVar6;
                  *(byte *)((int)puVar10 + 2) = (byte)uStack_30;
                  *(byte *)((int)puVar10 + 1) = bVar7;
                  break;
                case '\x10':
                  *puVar10 = param_2 & 0xffffff | (uint)param_3 << 0x18;
                  break;
                case '\x11':
                  *(byte *)puVar10 = bVar6;
                  *(byte *)((int)puVar10 + 2) = (byte)uStack_30;
                  *(byte *)((int)puVar10 + 1) = bVar7;
                  *(byte *)((int)puVar10 + 3) = 0xff;
                  break;
                case '\x12':
                  *(ushort *)puVar10 = (ushort)bVar4 << 5 | (ushort)bVar5 | (ushort)bVar3 << 0xb;
                }
                FUN_0c13fc14(param_1);
                uVar1 = *(ushort *)(iVar16 + 4);
                iVar11 = *(int *)(param_1 + 100);
LAB_0c182e70:
                uVar14 = (uint)uVar1;
                uVar13 = uVar13 + 1;
                if (uVar14 <= uVar13) goto LAB_0c182e76;
              }
              uVar14 = (uint)*(ushort *)(iVar16 + 4);
              uVar13 = uVar13 + 1;
              iVar11 = *(int *)(param_1 + 100);
            } while (uVar13 < uVar14);
LAB_0c182e76:
            uVar12 = (uint)*(ushort *)(iVar16 + 6);
          }
          uVar21 = uVar21 + 1;
          uVar13 = uStack_2c;
        } while (uVar21 < uVar12);
      }
      goto code_r0x0c13fc14;
    }
    uVar13 = param_2;
    if (uVar12 == 0) goto code_r0x0c13fc14;
    uVar14 = 0;
    uVar12 = (uint)*(ushort *)(iVar16 + 4);
    while (uVar13 = param_2, uVar12 != 0) {
      uVar13 = 0;
      pbVar15 = pbVar18;
      do {
        *pbVar15 = (byte)uStack_2c;
        pbVar15[1] = uStack_2c._1_1_;
        pbVar15[2] = uStack_2c._2_1_;
        uVar12 = (uint)*(ushort *)(iVar16 + 4);
        uVar13 = uVar13 + 3;
        pbVar15 = pbVar15 + 3;
      } while (uVar13 < uVar12 * 3);
      uVar14 = uVar14 + 1;
      uVar13 = param_2;
      if (*(ushort *)(iVar16 + 6) <= uVar14) break;
      pbVar18 = pbVar18 + uVar1;
    }
  }
  uStack_2c = uVar13;
  iVar11 = *(int *)(param_1 + 100);
  uVar13 = uStack_2c;
code_r0x0c13fc14:
  uStack_2c = uVar13;
  FUN_0c1466e0(iVar11,0);
  iVar16 = FUN_0c13e878();
  iVar19 = *(int *)(param_1 + 0x20);
  iVar17 = *(int *)(param_1 + 0x24);
  iVar20 = *(int *)(param_1 + 0x1c);
  FUN_0c143e98(param_1);
  iVar11 = FUN_0c1454bc();
  if (iVar11 != 0) {
    uStack_30 = iVar20 - iVar16;
    uStack_2c = iVar19 - iVar16;
    iStack_28 = iVar17 + iVar16;
    iVar16 = FUN_0c13fabc(param_1,&uStack_30);
    if (iVar16 != 0) {
      FUN_0c172dd4(&uStack_30,5);
      uVar9 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar9,&uStack_30);
      return;
    }
  }
  return;
}


