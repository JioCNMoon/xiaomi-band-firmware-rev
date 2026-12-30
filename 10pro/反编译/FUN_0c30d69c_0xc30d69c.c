// FUN_0c30d69c @ 0xc30d69c  (thumb)

byte * FUN_0c30d69c(undefined4 param_1,byte *param_2,byte *param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (param_2 == param_3) {
    return param_2;
  }
  pbVar4 = param_2 + 1;
  if (*param_2 != 0x2a) {
    if (param_3 == pbVar4) {
      return param_2;
    }
    if (*param_2 != 0x5c) {
      return param_2;
    }
    if (param_2[1] != 0x7b) {
      return param_2;
    }
    if ((param_3 != param_2 + 2) &&
       ((uVar2 = (uint)param_2[2], (uVar2 & 0xf8) == 0x30 || ((uVar2 & 0xfe) == 0x38)))) {
      iVar3 = uVar2 - 0x30;
      if (param_3 != param_2 + 3) {
        pbVar4 = (byte *)0xccccccc;
        pbVar5 = param_2 + 3;
        while( true ) {
          pbVar6 = pbVar5 + 1;
          uVar2 = (uint)*pbVar5;
          if (((uVar2 & 0xf8) != 0x30) && ((uVar2 & 0xfe) != 0x38)) break;
          if ((0xccccccb < iVar3) ||
             (iVar3 = (uVar2 - 0x30) + iVar3 * 10, pbVar5 = pbVar6, param_3 == pbVar6))
          goto LAB_0c30d6e6;
        }
        if ((pbVar5 != param_2 + 2) && (pbVar5 != param_3)) {
          pbVar4 = pbVar6;
          if (uVar2 == 0x2c) {
            if (pbVar6 != param_3) {
              uVar2 = (uint)pbVar5[1];
              if (((uVar2 & 0xf8) != 0x30) && ((uVar2 & 0xfe) != 0x38)) {
                iVar1 = -1;
                goto LAB_0c30d79e;
              }
              iVar1 = uVar2 - 0x30;
              pbVar6 = pbVar5 + 2;
              if (param_3 != pbVar5 + 2) goto LAB_0c30d7e2;
            }
          }
          else if (((pbVar6 != param_3) && (uVar2 == 0x5c)) && (pbVar5[1] == 0x7d)) {
            FUN_0c30d394(param_1,iVar3,iVar3,param_4,param_5,param_6,1);
            return pbVar5 + 2;
          }
        }
      }
    }
LAB_0c30d6e6:
    param_1 = heapcheck();
  }
  FUN_0c30d394(param_1,0,0xffffffff);
  return pbVar4;
LAB_0c30d7e2:
  pbVar4 = pbVar6;
  uVar2 = (uint)*pbVar4;
  if (((uVar2 & 0xf8) != 0x30) && ((uVar2 & 0xfe) != 0x38)) {
    if (pbVar4 != param_3) {
LAB_0c30d79e:
      if ((((param_3 != pbVar4 + 1) && (*pbVar4 == 0x5c)) && (pbVar4[1] == 0x7d)) &&
         ((iVar1 == -1 || (iVar3 <= iVar1)))) {
        FUN_0c30d394(param_1,iVar3,iVar1,param_4,param_5,param_6,1);
        return pbVar4 + 2;
      }
    }
    goto LAB_0c30d6e6;
  }
  if ((0xccccccb < iVar1) ||
     (iVar1 = (uVar2 - 0x30) + iVar1 * 10, pbVar6 = pbVar4 + 1, param_3 == pbVar4 + 1))
  goto LAB_0c30d6e6;
  goto LAB_0c30d7e2;
}


