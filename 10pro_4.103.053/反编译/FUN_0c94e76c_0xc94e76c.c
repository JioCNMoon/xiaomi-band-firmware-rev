// FUN_0c94e76c @ 0xc94e76c  (thumb)

int FUN_0c94e76c(int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined2 *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  byte bStack_37;
  byte bStack_36;
  byte bStack_35;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  uint uStack_30;
  undefined1 auStack_2c [8];
  
  iVar8 = 0;
  iVar11 = *(int *)(param_1 + 0x5c);
  *(undefined1 *)(param_1 + 0x60) = 0;
  iVar7 = *(int *)(iVar11 + 0x30);
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cce8654,0x2ce0d248,0x2cbd6c54);
  }
  else if (*(char *)(iVar11 + 0x2c) != '\0') {
    while( true ) {
      uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(iVar7 + iVar8 * 2 + 1));
      FUN_0c94e234(param_1,*(undefined1 *)(iVar7 + iVar8 * 2),&uStack_30);
      iVar8 = iVar8 + 1;
      if ((int)(uint)*(byte *)(iVar11 + 0x2c) <= iVar8) break;
      iVar7 = *(int *)(iVar11 + 0x30);
    }
  }
  uVar9 = 0;
  uStack_30 = 0;
  auStack_2c._0_4_ = 0;
  uStack_34._0_1_ = 2;
  iVar7 = FUN_0c94e234(param_1,0x70,&uStack_34);
  if (-1 < iVar7) {
    iVar7 = FUN_0c94de98(param_1,0x75,&uStack_30,4);
    if (iVar7 < 0) {
      FUN_0ca4ef40(3,0,0x2cce86a4,0x2ce0d234,0x2cbd6c54,iVar7);
      goto LAB_0c94eaae;
    }
    uStack_34._0_1_ = 6;
    iVar7 = FUN_0c94e234(param_1,0x70,&uStack_34);
    if (-1 < iVar7) {
      iVar7 = FUN_0c94de98(param_1,0x75,auStack_2c,2);
      if (-1 < iVar7) {
        uVar2 = (uint)auStack_2c._0_4_ >> 8;
        uStack_30 = uStack_30 & 0x3fffffff;
        auStack_2c._0_4_ = auStack_2c._0_4_ & 0xffff01ff;
        uVar2 = (uVar2 << 0x1b) >> 0x1c;
        puVar13 = &uStack_30;
        do {
          puVar4 = (uint *)((int)puVar13 + 1);
          uVar9 = uVar9 ^ (byte)*puVar13;
          uVar3 = ((int)(uVar9 << 0x1f) >> 0x1f & 0xcU ^ uVar9 >> 1) >> 1;
          uVar5 = ((int)(uVar9 << 0x1e) >> 0x1f & 0xcU ^ uVar3) >> 1;
          uVar9 = ((int)((uVar9 >> 1) << 0x1e) >> 0x1f & 0xcU ^ uVar5) >> 1;
          uVar3 = ((int)(uVar3 << 0x1e) >> 0x1f & 0xcU ^ uVar9) >> 1;
          uVar5 = ((int)(uVar5 << 0x1e) >> 0x1f & 0xcU ^ uVar3) >> 1;
          uVar9 = (int)(uVar5 << 0x1e) >> 0x1f & 0xcU ^
                  ((int)(uVar3 << 0x1e) >> 0x1f & 0xcU ^
                  ((int)(uVar9 << 0x1e) >> 0x1f & 0xcU ^ uVar5) >> 1) >> 1;
          puVar13 = puVar4;
        } while (puVar4 != (uint *)(auStack_2c + 2));
        FUN_0ca4ef40(6,0,0x2cce86fc,0x2ce0d234,0x2cbd6c54,uVar9,uVar2);
        uStack_30 = uStack_30 & 0xffffff00;
        iVar7 = FUN_0c94e01c(param_1,2,&uStack_30);
        if (iVar7 < 0) {
          FUN_0ca4ef40(3,0,0x2cce82d8,0x2ce0d21c,0x2cbd6c54,iVar7,uVar2);
        }
        else {
          uStack_30 = uStack_30 & 0xffffff00;
          iVar7 = FUN_0c94e2c0(param_1,3,0xff,0);
          if (-1 < iVar7) {
            uStack_30 = uStack_30 & 0xffffff00;
            iVar7 = FUN_0c94e234(param_1,0xb,&uStack_30);
            if ((iVar7 < 0) || (iVar7 = FUN_0c94e2c0(param_1,0xc2,0x40,0), iVar7 < 0)) {
              FUN_0ca4ef40(3,0,0x2cce8780,0x2ce0d25c,0x2cbd6c54,iVar7);
              return iVar7;
            }
            iVar7 = FUN_0c94e2c0(param_1,4,0x40);
            if (iVar7 < 0) {
              FUN_0ca4ef40(3,0,0x2cce87ac,0x2ce0d25c,0x2cbd6c54,iVar7);
              return iVar7;
            }
            FUN_0ca4ef40(6,0,0x2cce87d8,0x2ce0d204,0x2cbd6c54);
            FUN_0c94e610(param_1);
            FUN_0c94e6b0(param_1,*(int *)(param_1 + 0x5c) + 0x44);
            cVar6 = '\n';
            do {
              uStack_30 = uStack_30 & 0xffffff00;
              FUN_0c94e01c(param_1,2,&uStack_30);
              if ((int)(uStack_30 << 0x1d) < 0) {
                FUN_0ca545cc(5000);
                FUN_0c94e01c(param_1,0x58,&uStack_34);
                FUN_0c94e01c(param_1,0x59,&uStack_30);
                uVar2 = uStack_30 & 0xff;
                *(uint *)(param_1 + 100) = ((((byte)uStack_34 & 0xf0) << 4 | uVar2) * 0x131) / 100;
                FUN_0ca4ef40(6,0,0x2cce87f0,0x2ce0d204,0x2cbd6c54,(uint)(byte)uStack_34,uVar2);
                break;
              }
              FUN_0ca545cc(2000);
              cVar6 = cVar6 + -1;
            } while (cVar6 != '\0');
            FUN_0ca4ef40(6,0,0x2cce8818,0x2ce0d204,0x2cbd6c54,*(undefined4 *)(param_1 + 100),uVar2);
            uStack_34 = (undefined2)uRam2cce88dc;
            uStack_32 = (undefined1)((uint)uRam2cce88dc >> 0x10);
            uStack_30 = uStack_30 & 0xff000000;
            FUN_0ca4ef40(6,0,0x2cce882c,0x2ce0d1e8,0x2cbd6c54);
            puVar10 = &uStack_34;
            puVar13 = &uStack_30;
            do {
              puVar12 = (undefined2 *)((int)puVar10 + 1);
              FUN_0c94e01c(param_1,*(undefined1 *)puVar10,puVar13);
              puVar13 = (uint *)((int)puVar13 + 1);
              puVar10 = puVar12;
            } while (puVar12 != (undefined2 *)&uStack_31);
            bStack_35 = 0x5a;
            FUN_0c94e234(param_1,0x51,&bStack_35);
            bStack_35 = 0x46;
            FUN_0c94e234(param_1,0x30,&bStack_35);
            bStack_35 = 0x70;
            FUN_0c94e234(param_1,0x4e,&bStack_35);
            FUN_0c94e6b0(param_1,*(int *)(param_1 + 0x5c) + 0x3c);
            cVar6 = '\n';
            do {
              bStack_35 = 0;
              FUN_0c94e01c(param_1,2,&bStack_35);
              if ((int)((uint)bStack_35 << 0x1d) < 0) {
                FUN_0ca545cc(5000);
                FUN_0c94e01c(param_1,0x5a,&bStack_37);
                FUN_0c94e01c(param_1,0x5b,&bStack_36);
                uVar9 = (bStack_37 & 0xf) << 8 | (uint)bStack_36;
                if (uVar9 < 0x55) {
                  uVar14 = FUN_0ca9dd58(uVar9 * 1000,
                                        ((uint)(uVar9 * 0x20 < uVar9) * -4 +
                                        (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8,0x47c7,0);
                  iVar8 = (uint)uVar14 - 0x514;
                  iVar7 = (int)((ulonglong)uVar14 >> 0x20) - (uint)((uint)uVar14 < 0x514);
                }
                else {
                  uVar2 = ((uint)CARRY4(uVar9 * 4,uVar9) * 8 - (uint)(uVar9 * 0x28 < uVar9)) * 0x10
                          + (uint)CARRY4(uVar9 * 0x270,uVar9);
                  uVar3 = uVar2 * 0x10;
                  uVar5 = uVar9 * 10000;
                  uVar9 = ((uVar9 * 0x9c40000 >> 0xe) + (uVar5 >> 0x12) + (uVar2 & 0x3ffff) +
                          (uVar3 >> 0x16)) % 0xbd;
                  uVar2 = uVar5 - uVar9;
                  lVar1 = (ulonglong)uVar2 * 0xea53fa95;
                  iVar8 = (int)lVar1;
                  iVar7 = (uVar3 - (uVar5 < uVar9)) * -0x15ac056b + uVar2 * -0x5ac056b1 +
                          (int)((ulonglong)lVar1 >> 0x20);
                }
                *(int *)(param_1 + 0x68) = iVar8;
                *(int *)(param_1 + 0x6c) = iVar7;
                FUN_0ca4ef40(6,0,0x2cce884c,0x2ce0d1e8,0x2cbd6c54,(uint)bStack_37,(uint)bStack_36);
                break;
              }
              FUN_0ca545cc(2000);
              cVar6 = cVar6 + -1;
            } while (cVar6 != '\0');
            bStack_35 = 0xa5;
            FUN_0c94e234(param_1,0x51,&bStack_35);
            puVar13 = &uStack_30;
            puVar10 = &uStack_34;
            do {
              bStack_35 = (byte)*puVar13;
              puVar12 = (undefined2 *)((int)puVar10 + 1);
              FUN_0c94e234(param_1,*(undefined1 *)puVar10,&bStack_35);
              puVar13 = (uint *)((int)puVar13 + 1);
              puVar10 = puVar12;
            } while ((undefined2 *)&uStack_31 != puVar12);
            FUN_0c94e2c0(param_1,5,2,0);
            FUN_0ca4ef40(6,0,0x2cce8874,0x2ce0d1e8,0x2cbd6c54,*(undefined4 *)(param_1 + 0x68));
            iVar7 = FUN_0c94e2c0(param_1,6,1,0);
            if (iVar7 < 0) {
              FUN_0ca4ef40(3,0,0x2cce8890,0x2ce0d46c,0x2cbd6c54,0x2cbc9800,iVar7);
              FUN_0ca4ef40(3,0,0x2cce88b8,0x2ce0d25c,0x2cbd6c54);
              return iVar7;
            }
            *(undefined1 *)(param_1 + 0x80) = 1;
            FUN_0c94e610(param_1);
            *(undefined1 *)(param_1 + 0x61) = 0xff;
            *(undefined2 *)(param_1 + 0x78) = 0;
            *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x14);
            return 0;
          }
        }
        FUN_0ca4ef40(3,0,0x2cce8754,0x2ce0d25c,0x2cbd6c54,iVar7,uVar2);
        return iVar7;
      }
      FUN_0ca4ef40(3,0,0x2cce86d0,0x2ce0d234,0x2cbd6c54,iVar7);
      goto LAB_0c94eaae;
    }
  }
  FUN_0ca4ef40(3,0,0x2cce8678,0x2ce0d234,0x2cbd6c54,iVar7);
LAB_0c94eaae:
  FUN_0ca4ef40(3,0,0x2cce872c,0x2ce0d25c,0x2cbd6c54,iVar7);
  return iVar7;
}


