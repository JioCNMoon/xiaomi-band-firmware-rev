// FUN_0c80f9c8 @ 0xc80f9c8  (thumb)

byte * FUN_0c80f9c8(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *unaff_r9;
  byte *unaff_r10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  
  pbVar8 = (byte *)*param_1;
  if (pbVar8 != (byte *)0x0) {
    pbVar9 = (byte *)*param_2;
    pbVar12 = (byte *)param_2[1];
    if (pbVar9 != pbVar12) {
      if ((int)((uint)*pbVar9 << 0x1f) < 0) {
        pbVar10 = *(byte **)(pbVar9 + 8);
      }
      else {
        pbVar10 = pbVar9 + 1;
      }
      pbVar4 = (byte *)(uint)*pbVar10;
      pbVar11 = pbVar10;
      pbVar7 = pbVar4;
      if (pbVar4 != (byte *)0x0) {
        do {
          pbVar11 = pbVar11 + 1;
        } while (*pbVar11 != 0);
        pbVar7 = pbVar11 + -(int)pbVar10;
      }
      if (*(short *)(pbVar8 + 0xe) != 3) {
        FUN_0c124180(0x2cc8eadc,0x483,0);
        goto LAB_0c80fab8;
      }
      pbVar11 = *(byte **)(pbVar8 + 8);
      unaff_r9 = pbVar11 + *(int *)pbVar8 * 0x20;
      unaff_r10 = pbVar11;
      if (pbVar11 != unaff_r9) {
        do {
          pbVar6 = pbVar11;
          if (-1 < (int)((uint)*(ushort *)(pbVar11 + 0xe) << 0x15)) goto LAB_0c80fa98;
          if ((int)((uint)*(ushort *)(pbVar11 + 0xe) << 0x13) < 0) {
            pbVar8 = pbVar11;
            if ((byte *)(0xd - (uint)pbVar11[0xd]) == pbVar7) goto LAB_0c80fa46;
          }
          else if (*(byte **)pbVar11 == pbVar7) {
            while( true ) {
              pbVar11 = *(byte **)(pbVar6 + 8);
              pbVar8 = pbVar6;
LAB_0c80fa46:
              if ((pbVar10 != pbVar11) &&
                 (iVar2 = FUN_0c130b48(pbVar10), pbVar11 = pbVar8, iVar2 != 0)) break;
              if (unaff_r9 == pbVar8) {
                return (byte *)0x0;
              }
              pbVar11 = pbVar10;
              pbVar5 = unaff_r10;
              if (pbVar4 != (byte *)0x0) {
                do {
                  pbVar11 = pbVar11 + 1;
                } while (*pbVar11 != 0);
                pbVar4 = pbVar11 + -(int)pbVar10;
              }
              do {
                pbVar6 = pbVar8;
                unaff_r10 = pbVar5;
                if (-1 < (int)((uint)*(ushort *)(pbVar5 + 0xe) << 0x15)) goto LAB_0c80fa98;
                pbVar8 = (byte *)((uint)*(ushort *)(pbVar5 + 0xe) << 0x13);
                pbVar7 = pbVar4;
                if ((int)pbVar8 < 0) {
                  if ((byte *)(0xd - (uint)pbVar5[0xd]) == pbVar4) {
LAB_0c80fac4:
                    if ((pbVar10 == pbVar5) ||
                       (iVar2 = FUN_0c130b48(pbVar10,pbVar5,pbVar4), iVar2 == 0)) {
                      if (unaff_r9 != unaff_r10) {
                        uVar13 = (int)pbVar12 - (int)pbVar9;
                        pbVar4 = unaff_r10 + 0x10;
                        if (uVar13 < 0xd) {
                          return pbVar4;
                        }
                        unaff_r10 = (byte *)0x1;
                        pbVar9 = pbVar9 + 0xd;
                        goto LAB_0c80fafa;
                      }
                      break;
                    }
                  }
                }
                else {
LAB_0c80fab8:
                  pbVar4 = pbVar7;
                  if (*(byte **)unaff_r10 == pbVar7) {
                    pbVar5 = *(byte **)(unaff_r10 + 8);
                    goto LAB_0c80fac4;
                  }
                }
                unaff_r10 = unaff_r10 + 0x20;
                pbVar5 = unaff_r10;
              } while (unaff_r10 != unaff_r9);
LAB_0c80fa8c:
              FUN_0c124180(0x2cc8eadc,0x41e,0);
              pbVar6 = pbVar8;
LAB_0c80fa98:
              pbVar7 = (byte *)0x0;
              FUN_0c124180(0x2cc8eadc,0x7ca);
            }
          }
          pbVar11 = pbVar11 + 0x20;
        } while (pbVar11 != unaff_r9);
      }
    }
  }
  return (byte *)0x0;
LAB_0c80fafa:
  bVar1 = pbVar9[-1];
  if (*(short *)(pbVar4 + 0xe) == 3) {
    pbVar10 = pbVar9;
    if ((bVar1 & 1) != 0) {
      pbVar10 = *(byte **)(pbVar9 + 7);
    }
    pbVar6 = (byte *)(uint)*pbVar10;
    pbVar8 = pbVar10;
    if (pbVar6 == (byte *)0x0) {
      iVar2 = 0;
    }
    else {
      do {
        pbVar8 = pbVar8 + 1;
      } while (*pbVar8 != 0);
      iVar2 = (int)pbVar8 - (int)pbVar10;
    }
    pbVar8 = *(byte **)(pbVar4 + 8);
    pbVar12 = pbVar8 + *(int *)pbVar4 * 0x20;
    pbVar4 = pbVar8;
    if (pbVar8 != pbVar12) {
      do {
        unaff_r9 = pbVar8;
        if (-1 < (int)((uint)*(ushort *)(pbVar4 + 0xe) << 0x15)) goto LAB_0c80fa98;
        if ((int)((uint)*(ushort *)(pbVar4 + 0xe) << 0x13) < 0) {
          pbVar11 = pbVar4;
          if (0xd - (uint)pbVar4[0xd] == iVar2) {
LAB_0c80fb82:
            if ((pbVar10 == pbVar11) || (iVar3 = FUN_0c130b48(pbVar10), iVar3 == 0))
            goto LAB_0c80fb94;
          }
        }
        else if (*(int *)pbVar4 == iVar2) {
          pbVar11 = *(byte **)(pbVar4 + 8);
          goto LAB_0c80fb82;
        }
        pbVar4 = pbVar4 + 0x20;
        if (pbVar4 == pbVar12) break;
      } while( true );
    }
  }
  goto LAB_0c80fb5a;
LAB_0c80fbf4:
  unaff_r10 = unaff_r10 + 1;
  pbVar4 = pbVar4 + 0x10;
  pbVar9 = pbVar9 + 0xc;
  if ((byte *)(((int)uVar13 >> 2) * -0x55555555) <= unaff_r10) {
    return pbVar4;
  }
  goto LAB_0c80fafa;
LAB_0c80fb94:
  if (pbVar12 != pbVar4) {
    pbVar11 = pbVar10;
    if (pbVar6 != (byte *)0x0) {
      do {
        pbVar11 = pbVar11 + 1;
      } while (*pbVar11 != 0);
    }
    unaff_r9 = pbVar11 + -(int)pbVar10;
    pbVar4 = pbVar8;
    do {
      if (pbVar4 == pbVar12) goto LAB_0c80fa8c;
      pbVar6 = pbVar8;
      if (-1 < (int)((uint)*(ushort *)(pbVar4 + 0xe) << 0x15)) goto LAB_0c80fa98;
      if ((int)((uint)*(ushort *)(pbVar4 + 0xe) << 0x13) < 0) {
        pbVar11 = pbVar4;
        if (unaff_r9 == (byte *)(0xd - (uint)pbVar4[0xd])) {
LAB_0c80fbe4:
          if ((pbVar10 == pbVar11) || (iVar2 = FUN_0c130b48(pbVar10,pbVar11,unaff_r9), iVar2 == 0))
          goto LAB_0c80fbf4;
        }
      }
      else if (unaff_r9 == *(byte **)pbVar4) {
        pbVar11 = *(byte **)(pbVar4 + 8);
        goto LAB_0c80fbe4;
      }
      pbVar4 = pbVar4 + 0x20;
    } while( true );
  }
LAB_0c80fb5a:
  if ((bVar1 & 1) != 0) {
    pbVar9 = *(byte **)(pbVar9 + 7);
  }
  FUN_0c85475c(2,0x2cc9b650,0x2cc9b644,0x153,pbVar9);
  return (byte *)0x0;
}


