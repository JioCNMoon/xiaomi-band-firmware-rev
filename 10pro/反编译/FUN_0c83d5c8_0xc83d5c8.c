// FUN_0c83d5c8 @ 0xc83d5c8  (thumb)

undefined4 FUN_0c83d5c8(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  FUN_0c815e4c(&uStack_2c,*(undefined4 *)(param_1 + 0x1c));
  bVar1 = *param_3;
  if ((bVar1 & 1) == 0) {
    bVar7 = (byte)uStack_2c & 1;
    uVar4 = (uint)(bVar1 >> 1);
    if ((uStack_2c & 1) != 0) goto LAB_0c83d5f4;
    if (uVar4 == (byte)uStack_2c >> 1) {
      iVar3 = (int)&uStack_2c + 1;
      if (uVar4 == 0) goto LAB_0c83d6a6;
LAB_0c83d64a:
      pbVar6 = (byte *)(iVar3 + -1);
      pbVar5 = param_3;
      do {
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
        if (*pbVar5 != *pbVar6) {
          if (bVar7 != 0) {
            FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
            bVar1 = *param_3;
          }
          goto LAB_0c83d60e;
        }
      } while (param_3 + (uVar4 - (int)pbVar5) != (byte *)0x0);
      if (bVar7 != 0) {
        FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
      }
      goto LAB_0c83d6a6;
    }
LAB_0c83d71c:
    param_3 = param_3 + 1;
  }
  else {
    uVar4 = *(uint *)(param_3 + 4);
    if ((uStack_2c & 1) == 0) {
      if (uVar4 == (byte)uStack_2c >> 1) {
        uVar2 = *(undefined4 *)(param_3 + 8);
        iVar3 = (int)&uStack_2c + 1;
        bVar1 = (byte)uStack_2c;
        goto LAB_0c83d692;
      }
    }
    else {
LAB_0c83d5f4:
      if (uStack_28 == uVar4) {
        if ((bVar1 & 1) == 0) {
          bVar7 = 1;
          iVar3 = iStack_24;
          if (uVar4 == 0) {
            FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
            goto LAB_0c83d6a6;
          }
          goto LAB_0c83d64a;
        }
        uVar2 = *(undefined4 *)(param_3 + 8);
        iVar3 = iStack_24;
LAB_0c83d692:
        iVar3 = FUN_0c130b48(uVar2,iVar3);
        if ((bVar1 & 1) != 0) {
          FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
        }
        if (iVar3 == 0) {
LAB_0c83d6a6:
          if ((int)((uint)param_3[0xc] << 0x1f) < 0) {
            pbVar5 = *(byte **)(param_3 + 0x14);
          }
          else {
            pbVar5 = param_3 + 0xd;
          }
          if ((int)((uint)param_3[0x18] << 0x1f) < 0) {
            pbVar6 = *(byte **)(param_3 + 0x20);
          }
          else {
            pbVar6 = param_3 + 0x19;
          }
          pbVar8 = pbVar5;
          FUN_0c85475c(1,0x2cca2cfc,0x2cc9bcb4,0x16b,pbVar5,pbVar5,pbVar6);
          if ((int)((uint)param_3[0xc] << 0x1f) < 0) {
            uVar4 = *(uint *)(param_3 + 0x10);
          }
          else {
            uVar4 = (uint)(param_3[0xc] >> 1);
          }
          if (uVar4 != 0) {
            iVar3 = FUN_0c8166dc(*(undefined4 *)(param_1 + 0x1c),param_2,param_3 + 0xc);
            if (iVar3 == 0) {
              if ((int)((uint)param_3[0xc] << 0x1f) < 0) {
                param_3 = *(byte **)(param_3 + 0x14);
              }
              else {
                param_3 = param_3 + 0xd;
              }
              FUN_0c85475c(3,0x2cca2d24,0x2cc9bcb4,0x16e,param_3,pbVar8,pbVar6);
              return 0;
            }
            return 1;
          }
          if ((int)((uint)param_3[0x18] << 0x1f) < 0) {
            uVar4 = *(uint *)(param_3 + 0x1c);
          }
          else {
            uVar4 = (uint)(param_3[0x18] >> 1);
          }
          if (uVar4 == 1) {
            pbVar5 = (byte *)0x1;
            iVar3 = FUN_0c15da8c(param_3 + 0x18,0,0xffffffff,0x2cb47aa8,1);
            if (iVar3 == 0) {
              uVar2 = *(undefined4 *)(param_1 + 0x1c);
              FUN_0c816678(&uStack_2c,uVar2);
              iVar3 = FUN_0c8166dc(uVar2,param_2,&uStack_2c);
              if ((int)(uStack_2c << 0x1f) < 0) {
                FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
              }
              if (iVar3 == 0) {
                FUN_0c816678(&uStack_2c,*(undefined4 *)(param_1 + 0x1c));
                iVar3 = iStack_24;
                if (-1 < (int)(uStack_2c << 0x1f)) {
                  iVar3 = (int)&uStack_2c + 1;
                }
                FUN_0c85475c(3,0x2cca2d4c,0x2cc9bcb4,0x174,iVar3);
                if (-1 < (int)(uStack_2c << 0x1f)) {
                  return 0;
                }
                FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
                return 0;
              }
              return 1;
            }
            if ((int)((uint)param_3[0x18] << 0x1f) < 0) {
              uVar4 = *(uint *)(param_3 + 0x1c);
            }
            else {
              uVar4 = (uint)(param_3[0x18] >> 1);
            }
          }
          if (uVar4 == 0) {
            FUN_0c85475c(3,0x2cca2db8,0x2cc9bcb4,0x17d,pbVar5,pbVar8,pbVar6);
            return 0;
          }
          iVar3 = FUN_0c8167ec(*(undefined4 *)(param_1 + 0x1c),param_2,param_3 + 0x18);
          if (iVar3 == 0) {
            if ((int)((uint)param_3[0x18] << 0x1f) < 0) {
              param_3 = *(byte **)(param_3 + 0x20);
            }
            else {
              param_3 = param_3 + 0x19;
            }
            FUN_0c85475c(3,0x2cca2d88,0x2cc9bcb4,0x179,param_3,pbVar8,pbVar6);
            return 0;
          }
          return 1;
        }
        bVar1 = *param_3;
      }
      else {
        FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
        bVar1 = *param_3;
      }
LAB_0c83d60e:
      if ((bVar1 & 1) == 0) goto LAB_0c83d71c;
    }
    param_3 = *(byte **)(param_3 + 8);
  }
  FUN_0c85475c(3,0x2cca2cd0,0x2cc9bcb4,0x167,param_3);
  return 0;
}


