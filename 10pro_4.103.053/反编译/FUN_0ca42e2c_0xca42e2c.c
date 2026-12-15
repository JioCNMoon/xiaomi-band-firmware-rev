// FUN_0ca42e2c @ 0xca42e2c  (thumb)

byte FUN_0ca42e2c(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  pbVar6 = param_1;
  if (param_2 < 1) {
LAB_0ca42e84:
    bVar5 = *param_3;
    if (bVar5 != 0) {
      bVar5 = 1;
    }
    return bVar5;
  }
LAB_0ca42e3e:
  bVar5 = *pbVar6;
  if (bVar5 == 0x3f) goto LAB_0ca42eae;
LAB_0ca42e44:
  if (bVar5 == 0x5b) {
    bVar5 = *param_3;
    if (bVar5 != 0) {
      do {
        pbVar7 = pbVar6;
        pbVar6 = pbVar7 + 1;
        if (*pbVar7 == 0x5d) {
          return 1;
        }
        if (*pbVar7 == 0) {
          return 1;
        }
        bVar1 = pbVar7[1];
        if (bVar5 == bVar1) goto joined_r0x0ca42e6a;
      } while ((((bVar1 == 0) || (pbVar6 = pbVar7 + 2, pbVar7[2] != 0x2d)) ||
               (pbVar6 = pbVar7 + 3, bVar5 < bVar1)) || (pbVar4 = pbVar6, pbVar7[3] < bVar5));
      do {
        pbVar6 = pbVar4 + 1;
        bVar5 = *pbVar4;
        if (bVar5 == 0x5d) break;
        pbVar4 = pbVar6;
      } while (bVar5 != 0);
LAB_0ca42e9c:
      do {
        param_3 = param_3 + 1;
        if (param_2 <= (int)pbVar6 - (int)param_1) goto LAB_0ca42e84;
        bVar5 = *pbVar6;
        if (bVar5 != 0x3f) goto LAB_0ca42e44;
LAB_0ca42eae:
        if (*param_3 == 0) {
          return 1;
        }
LAB_0ca42e9a:
        pbVar6 = pbVar6 + 1;
      } while( true );
    }
  }
  else if (bVar5 == 0x2a) {
    if (pbVar6[1] == 0x2a) {
      pbVar6 = pbVar6 + 2;
      iVar2 = func_0x0cbbb1f8(param_3);
    }
    else {
      pbVar6 = pbVar6 + 1;
      iVar2 = FUN_0ca4e84c(param_3,0x2cbef188);
    }
    param_2 = param_2 - ((int)pbVar6 - (int)param_1);
    if (-1 < iVar2) {
      iVar3 = FUN_0ca42e2c(pbVar6,param_2,param_3 + iVar2);
      pbVar7 = param_3 + iVar2;
      if (iVar3 == 0) {
        return 0;
      }
      while (param_3 != pbVar7) {
        iVar2 = FUN_0ca42e2c(pbVar6,param_2,pbVar7 + -1);
        pbVar7 = pbVar7 + -1;
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
  }
  else if (*param_3 == bVar5) goto LAB_0ca42e9a;
  return 1;
joined_r0x0ca42e6a:
  if (bVar5 == 0x5d) {
    pbVar6 = pbVar6 + 1;
    param_3 = param_3 + 1;
    if ((int)pbVar6 - (int)param_1 < param_2) goto LAB_0ca42e3e;
    goto LAB_0ca42e84;
  }
  pbVar6 = pbVar6 + 1;
  if (bVar1 == 0) goto LAB_0ca42e9c;
  bVar1 = *pbVar6;
  bVar5 = bVar1;
  goto joined_r0x0ca42e6a;
}


