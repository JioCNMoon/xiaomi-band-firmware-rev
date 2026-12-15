// FUN_0c3bc10c @ 0xc3bc10c  (thumb)

byte * FUN_0c3bc10c(int param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                   undefined4 param_6)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  ushort uVar9;
  byte *pbVar10;
  
  if (param_2 != param_3) {
    bVar1 = *param_2;
    uVar2 = *(ushort *)(param_1 + 0xc);
    uVar9 = uVar2 & 0x1f0;
    uVar4 = uVar9;
    if (bVar1 == 0x3f) {
      if ((((uVar2 & 0x1f0) != 0) || (param_3 == param_2 + 1)) || (param_2[1] != 0x3f)) {
        FUN_0c3bc080(param_1,0,1,param_4,param_5,param_6,1);
        return param_2 + 1;
      }
      uVar7 = 1;
    }
    else {
      if (0x3f < bVar1) {
        if (bVar1 != 0x7b) {
          return param_2;
        }
        pbVar8 = param_2 + 1;
        if ((param_3 != pbVar8) &&
           ((uVar5 = (uint)param_2[1], (uVar5 & 0xf8) == 0x30 || ((uVar5 & 0xfe) == 0x38)))) {
          param_2 = param_2 + 2;
          iVar6 = uVar5 - 0x30;
          pbVar10 = param_2;
          if (param_3 != param_2) {
            while( true ) {
              param_2 = pbVar10 + 1;
              uVar5 = (uint)*pbVar10;
              if (((uVar5 & 0xf8) != 0x30) && ((uVar5 & 0xfe) != 0x38)) break;
              if ((0xccccccb < iVar6) ||
                 (iVar6 = (uVar5 - 0x30) + iVar6 * 10, pbVar10 = param_2, param_3 == param_2))
              goto LAB_0c3bc1d6;
            }
            if ((pbVar8 != pbVar10) && (param_3 != pbVar10)) {
              if (uVar5 == 0x2c) {
                if (param_3 != param_2) {
                  uVar5 = (uint)pbVar10[1];
                  if (uVar5 == 0x7d) {
                    pbVar8 = pbVar10 + 2;
                    if ((((uVar2 & 0x1f0) == 0) && (param_3 != pbVar8)) && (pbVar10[2] == 0x3f)) {
                      FUN_0c3bc080(param_1,iVar6,0xffffffff,param_4,param_5,param_6,uVar9);
                      return pbVar10 + 3;
                    }
                    iVar3 = -1;
                    goto LAB_0c3bc200;
                  }
                  if (((uVar5 & 0xf8) == 0x30) || ((uVar5 & 0xfe) == 0x38)) {
                    pbVar10 = pbVar10 + 2;
                    iVar3 = uVar5 - 0x30;
                    if (param_3 != pbVar10) goto LAB_0c3bc2d0;
                  }
                }
              }
              else if (uVar5 == 0x7d) {
                pbVar8 = pbVar10 + 1;
                iVar3 = iVar6;
                if ((((uVar2 & 0x1f0) == 0) && (param_3 != pbVar8)) && (pbVar10[1] == 0x3f)) {
                  FUN_0c3bc080(param_1,iVar6,iVar6,param_4,param_5,param_6,uVar9);
                  return pbVar10 + 2;
                }
                goto LAB_0c3bc200;
              }
            }
          }
        }
LAB_0c3bc1d6:
        FUN_0ca47fd4();
        return param_2;
      }
      if (bVar1 == 0x2a) {
        pbVar8 = param_2 + 1;
        if ((((uVar2 & 0x1f0) != 0) || (param_3 == pbVar8)) || (param_2[1] != 0x3f)) {
          iVar6 = 0;
          iVar3 = -1;
LAB_0c3bc200:
          FUN_0c3bc080(param_1,iVar6,iVar3,param_4,param_5,param_6,1);
          return pbVar8;
        }
        uVar7 = 0xffffffff;
      }
      else {
        if (bVar1 != 0x2b) {
          return param_2;
        }
        if ((((uVar2 & 0x1f0) != 0) || (param_3 == param_2 + 1)) || (param_2[1] != 0x3f)) {
          FUN_0c3bc080(param_1,1,0xffffffff,param_4,param_5,param_6,1);
          return param_2 + 1;
        }
        uVar7 = 0xffffffff;
        uVar4 = 1;
      }
    }
    param_2 = param_2 + 2;
    FUN_0c3bc080(param_1,uVar4,uVar7,param_4,param_5,param_6,uVar9);
  }
  return param_2;
LAB_0c3bc2d0:
  pbVar8 = pbVar10 + 1;
  uVar5 = (uint)*pbVar10;
  if (((uVar5 & 0xf8) != 0x30) && ((uVar5 & 0xfe) != 0x38)) {
    if ((param_2 != pbVar10) &&
       (((param_3 != pbVar10 && (*pbVar10 == 0x7d)) && (pbVar8 = pbVar10 + 1, iVar6 <= iVar3)))) {
      if ((((uVar2 & 0x1f0) == 0) && (param_3 != pbVar8)) && (pbVar10[1] == 0x3f)) {
        FUN_0c3bc080(param_1,iVar6,iVar3,param_4,param_5,param_6,uVar9);
        return pbVar10 + 2;
      }
      goto LAB_0c3bc200;
    }
    goto LAB_0c3bc1d6;
  }
  if ((0xccccccb < iVar3) ||
     (iVar3 = (uVar5 - 0x30) + iVar3 * 10, pbVar10 = pbVar8, param_3 == pbVar8)) goto LAB_0c3bc1d6;
  goto LAB_0c3bc2d0;
}


