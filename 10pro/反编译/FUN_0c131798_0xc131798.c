// FUN_0c131798 @ 0xc131798  (thumb)

byte * FUN_0c131798(byte *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  uVar2 = (uint)*param_1;
  if (uVar2 == 0x2d) {
    bVar1 = true;
    uVar2 = (uint)param_1[1];
    param_1 = param_1 + 1;
  }
  else if (uVar2 == 0x2b) {
    bVar1 = false;
    uVar2 = (uint)param_1[1];
    param_1 = param_1 + 1;
  }
  else {
    bVar1 = false;
  }
  uVar2 = uVar2 - 0x30;
  if (uVar2 < 10) {
    iVar4 = 0;
    do {
      pbVar5 = param_1;
      iVar4 = uVar2 + iVar4 * 10;
      param_1 = pbVar5 + 1;
      if (0xa7 < iVar4) {
        return (byte *)0x0;
      }
      uVar2 = pbVar5[1] - 0x30;
    } while (uVar2 < 10);
    if (-1 < iVar4) {
      iVar4 = iVar4 * 0xe10;
      *param_2 = iVar4;
      if (*param_1 != 0x3a) goto LAB_0c1317f0;
      uVar2 = pbVar5[2] - 0x30;
      if (uVar2 < 10) {
        iVar3 = 0;
        param_1 = pbVar5 + 2;
        do {
          pbVar5 = param_1;
          iVar3 = uVar2 + iVar3 * 10;
          param_1 = pbVar5 + 1;
          if (0x3b < iVar3) {
            return (byte *)0x0;
          }
          uVar2 = pbVar5[1] - 0x30;
        } while (uVar2 < 10);
        if (-1 < iVar3) {
          iVar4 = iVar4 + iVar3 * 0x3c;
          *param_2 = iVar4;
          if (*param_1 != 0x3a) {
LAB_0c1317f0:
            if (bVar1) {
              *param_2 = -iVar4;
              return param_1;
            }
            return param_1;
          }
          param_1 = pbVar5 + 2;
          uVar2 = pbVar5[2] - 0x30;
          if (uVar2 < 10) {
            iVar3 = 0;
            do {
              iVar3 = uVar2 + iVar3 * 10;
              if (0x3c < iVar3) {
                return (byte *)0x0;
              }
              param_1 = param_1 + 1;
              uVar2 = *param_1 - 0x30;
            } while (uVar2 < 10);
            if (-1 < iVar3) {
              iVar4 = iVar4 + iVar3;
              *param_2 = iVar4;
              goto LAB_0c1317f0;
            }
          }
        }
      }
    }
  }
  return (byte *)0x0;
}


