// FUN_0c096290 @ 0xc096290  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c096290(undefined4 param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint extraout_r1;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puStack_6c;
  uint uStack_68;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined1 auStack_50 [12];
  undefined4 uStack_44;
  uint uStack_40;
  undefined2 uStack_3c;
  
  if (*(char *)(param_2 + 0x10) == '\0') {
    iVar6 = *(int *)(param_2 + 0xc);
    uVar12 = (uint)*(ushort *)(iVar6 + 8);
    if (uVar12 == 0) {
      uVar2 = *(ushort *)(iVar6 + 4);
      iVar7 = FUN_0c0a9518(*(undefined1 *)(iVar6 + 1));
      uVar12 = (int)(iVar7 * (uint)uVar2 + 7) >> 3;
    }
    iVar7 = FUN_0c07e9c4(&uStack_44,*(undefined2 *)(iVar6 + 4),*(undefined2 *)(iVar6 + 6),
                         *(undefined1 *)(iVar6 + 1),uVar12,*(undefined4 *)(iVar6 + 0x10),
                         *(undefined4 *)(iVar6 + 0xc));
    if (iVar7 != 1) {
      if (*(char *)(param_2 + 6) == '\0') {
        disturb_view_repeate_reflush();
        return iVar7;
      }
      return iVar7;
    }
    uVar4 = *(undefined2 *)(param_2 + 0x24);
    uVar9 = (uint)*(ushort *)(param_2 + 0x26);
    uStack_44 = CONCAT22(*(undefined2 *)(iVar6 + 2),(undefined2)uStack_44);
    uVar12 = uStack_44;
    cVar1 = uStack_44._1_1_;
    uStack_44 = uVar12;
    iVar6 = FUN_0c07eba4(0x20103274,uVar4,uVar9,10,0);
    if (iVar6 != 0) {
      FUN_0c07eedc(iVar6,0);
      uStack_68 = (uint)uStack_3c;
      *(int *)(param_2 + 0x2c) = iVar6;
      if (uStack_68 == 0) {
        iVar7 = FUN_0c0a9518(uStack_44._1_1_);
        uStack_68 = iVar7 * (uStack_40 & 0xffff) + 7 >> 3;
      }
      uVar2 = *(ushort *)(iVar6 + 8);
      iVar7 = *(int *)(*(int *)(param_2 + 0xc) + 0x10);
      uVar12 = (uint)(byte)(cVar1 - 7);
      pbVar8 = *(byte **)(iVar6 + 0x10);
      if (3 < uVar12) {
        FUN_0c0a9fa0(3,0x2cb35b44,0xd2,0x2cce0cc8,0x2cb348d4,0x2cb35bec);
        FUN_0c0a8480();
        iVar6 = FUN_0c083914(extraout_r1 >> 0x13);
        FUN_0c08396c(iVar6,0x1c048e09);
        FUN_0c08397c(iVar6,0x1c048e51);
        iVar7 = FUN_0c08399c(iVar6,0x1c048d55);
        *(undefined4 *)(iVar6 + 0x14) = 0x2cb356a0;
        return iVar7;
      }
      iVar13 = *(int *)(uVar12 * 4 + 0x2cce0c78);
      FUN_0c0ada18(pbVar8);
      if (*(char *)(param_2 + 5) != '\0') {
        iVar14 = iVar13 + -1;
        pbVar5 = pbVar8;
        if (iVar13 != 0) {
          do {
            bVar3 = pbVar5[3];
            if (bVar3 != 0xff) {
              if (bVar3 == 0) {
                FUN_0c0ada24(pbVar5,0,4);
              }
              else {
                pbVar5[2] = (byte)((uint)((int)(short)(ushort)pbVar5[2] * (int)(short)(ushort)bVar3)
                                  >> 8);
                pbVar5[1] = (byte)((uint)((int)(short)(ushort)pbVar5[1] * (int)(short)(ushort)bVar3)
                                  >> 8);
                *pbVar5 = (byte)((uint)((int)(short)(ushort)*pbVar5 * (int)(short)(ushort)bVar3) >>
                                8);
              }
            }
            iVar14 = iVar14 + -1;
            pbVar5 = pbVar5 + 4;
          } while (iVar14 != -1);
        }
        *(ushort *)(iVar6 + 2) = *(ushort *)(iVar6 + 2) | 1;
      }
      pbVar8 = pbVar8 + 0x400;
      iVar7 = iVar7 + iVar13 * 4;
      if (uVar9 == 0) {
        cVar1 = *(char *)(param_2 + 6);
      }
      else {
        uVar12 = 0;
        do {
          jZFqF(pbVar8,iVar7,uVar4,cVar1);
          uVar12 = uVar12 + 1;
          iVar7 = iVar7 + uStack_68;
          pbVar8 = pbVar8 + uVar2;
        } while (uVar9 != uVar12);
        cVar1 = *(char *)(param_2 + 6);
      }
joined_r0x0c09671c:
      if (cVar1 != '\0') {
        return 1;
      }
      puStack_6c = &uStack_44;
      iVar6 = disturb_view_repeate_reflush();
      if (iVar6 != 0) {
        uStack_40 = *(undefined4 *)(param_2 + 0xc);
        uStack_3c = CONCAT11(uStack_3c._1_1_,*(undefined1 *)(param_2 + 0x10));
        uStack_44 = *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0xc);
        iVar6 = FUN_0c0839ac(param_1,puStack_6c,*(int *)(param_2 + 0x2c),0);
        if (iVar6 == 0) {
          FUN_0c07ee04(*(undefined4 *)(param_2 + 0x2c));
          *(undefined4 *)(param_2 + 0x2c) = 0;
          return 0;
        }
        *(int *)(param_2 + 0x44) = iVar6;
        return 1;
      }
      return 1;
    }
  }
  else if (*(char *)(param_2 + 0x10) == '\x01') {
    uVar11 = *(undefined4 *)(param_2 + 0xc);
    uVar4 = *(undefined2 *)(param_2 + 0x24);
    uVar12 = (uint)*(ushort *)(param_2 + 0x26);
    iVar6 = FUN_0c0a9624(auStack_50,uVar11,2);
    if (iVar6 == 0) {
      iStack_5c = iVar6;
      iVar6 = FUN_0c083584(param_2 + 0x20);
      iVar7 = FUN_0c0a97b8(auStack_50,&uStack_44,iVar6,&iStack_5c);
      if ((iVar7 != 0) || (iVar6 != iStack_5c)) {
        FUN_0c0a9fa0(3,0x2cb35b44,0x103,0x2cce0c98,0x2cb35c10,uVar11);
        FZh(auStack_50);
        cVar1 = *(char *)(param_2 + 6);
        goto joined_r0x0c0965a4;
      }
      if ((int)((uint)*(ushort *)(param_2 + 0x22) << 0x1e) < 0) {
        FUN_0c0a9fa0(3,0x2cb35b44,0x109,0x2cce0c98,0x2cb35c10,uVar11);
        FUN_0c083510(&uStack_44);
      }
      iVar6 = FUN_0c07eba4(0x20103274,uVar4,uVar12,10,0);
      if (iVar6 != 0) {
        FUN_0c07eedc(iVar6,0);
        uVar9 = (uint)uStack_3c;
        if (uVar9 == 0) {
          iVar7 = FUN_0c0a9518(uStack_44._1_1_);
          uVar9 = (uStack_40 & 0xffff) * iVar7 + 7 >> 3;
        }
        uVar2 = *(ushort *)(iVar6 + 8);
        *(int *)(param_2 + 0x2c) = iVar6;
        pbVar8 = *(byte **)(iVar6 + 0x10);
        uVar10 = (uStack_44 >> 8 & 0xff) - 7 & 0xff;
        if (uVar10 < 4) {
          iStack_58 = 0;
          iVar13 = *(int *)(uVar10 * 4 + 0x2cce0c78);
          iVar14 = iVar13 * 4;
          iVar7 = FUN_0c0a97b8(auStack_50,pbVar8,iVar14,&iStack_58);
          if ((iVar7 == 0) && (iVar14 == iStack_58)) {
            if (*(char *)(param_2 + 5) != '\0') {
              iVar7 = iVar13 + -1;
              pbVar5 = pbVar8;
              if (iVar13 != 0) {
                do {
                  bVar3 = pbVar5[3];
                  if (bVar3 != 0xff) {
                    if (bVar3 == 0) {
                      FUN_0c0ada24(pbVar5,0,4);
                    }
                    else {
                      pbVar5[2] = (byte)((uint)((int)(short)(ushort)pbVar5[2] *
                                               (int)(short)(ushort)bVar3) >> 8);
                      pbVar5[1] = (byte)((uint)((int)(short)(ushort)pbVar5[1] *
                                               (int)(short)(ushort)bVar3) >> 8);
                      *pbVar5 = (byte)((uint)((int)(short)(ushort)*pbVar5 *
                                             (int)(short)(ushort)bVar3) >> 8);
                    }
                  }
                  iVar7 = iVar7 + -1;
                  pbVar5 = pbVar5 + 4;
                } while (iVar7 != -1);
              }
              *(ushort *)(iVar6 + 2) = *(ushort *)(iVar6 + 2) | 1;
            }
            iVar7 = FUN_0c0adaa8(uVar9);
            if (iVar7 != 0) {
              pbVar8 = pbVar8 + 0x400;
              if (uVar12 != 0) {
                uVar10 = 0;
                do {
                  uStack_54 = 0;
                  iVar13 = FUN_0c0a97b8(auStack_50,iVar7,uVar9,&uStack_54);
                  if ((iVar13 != 0) || (uVar9 != uStack_54)) {
                    FUN_0c0a9fa0(3,0x2cb35b44,0x142,0x2cce0c98,0x2cb35c98,uVar11,uVar10,uVar9,
                                 uStack_54);
                    FUN_0c0adae4(iVar7);
                    goto LAB_0c09658e;
                  }
                  uVar10 = uVar10 + 1;
                  jZFqF(pbVar8,iVar7,uVar4,uStack_44._1_1_);
                  pbVar8 = pbVar8 + uVar2;
                } while (uVar12 != uVar10);
              }
              FUN_0c0adae4(iVar7);
              FZh(auStack_50);
              cVar1 = *(char *)(param_2 + 6);
              goto joined_r0x0c09671c;
            }
            FUN_0c0a9fa0(3,0x2cb35b44,0x137,0x2cce0c98,0x2cb35c80);
          }
          else {
            FUN_0c0a9fa0(3,0x2cb35b44,0x12a,0x2cce0c98,0x2cb35c58,uVar11,iVar14,iStack_58);
          }
        }
        else {
          FUN_0c0a9fa0(3,0x2cb35b44,0x120,0x2cce0c98,0x2cb35c34,uVar11,0);
        }
LAB_0c09658e:
        FZh(auStack_50);
        FUN_0c07ee04(iVar6);
        cVar1 = *(char *)(param_2 + 6);
        *(undefined4 *)(param_2 + 0x2c) = 0;
        goto joined_r0x0c0965a4;
      }
      FZh(auStack_50);
    }
    else {
      FUN_0c0a9fa0(3,0x2cb35b44,0xf9,0x2cce0c98,0x2cb35c00,uVar11);
    }
  }
  cVar1 = *(char *)(param_2 + 6);
joined_r0x0c0965a4:
  if (cVar1 == '\0') {
    disturb_view_repeate_reflush();
  }
  return 0;
}


