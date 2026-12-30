// FUN_0c473b48 @ 0xc473b48  (thumb)

byte FUN_0c473b48(byte *param_1,int param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  pbVar6 = param_1;
LAB_0c473b56:
  if (param_2 <= (int)pbVar6 - (int)param_1) {
    bVar3 = *param_3;
    if (bVar3 != 0) {
      bVar3 = 1;
    }
    return bVar3;
  }
  bVar3 = *pbVar6;
  if (bVar3 == 0x3f) {
    if (*param_3 == 0) {
      return 1;
    }
  }
  else if (bVar3 == 0x5b) {
    bVar3 = *param_3;
    if (bVar3 == 0) {
      return 1;
    }
    do {
      pbVar7 = pbVar6;
      if (*pbVar7 == 0x5d) {
        return 1;
      }
      if (*pbVar7 == 0) {
        return 1;
      }
      bVar1 = pbVar7[1];
      pbVar2 = pbVar7 + 1;
      if (bVar3 == bVar1) goto LAB_0c473bc2;
      pbVar6 = pbVar7 + 1;
    } while ((((bVar1 == 0) || (pbVar6 = pbVar7 + 2, pbVar7[2] != 0x2d)) ||
             (pbVar6 = pbVar7 + 3, bVar3 < bVar1)) || (pbVar2 = pbVar6, pbVar7[3] < bVar3));
    do {
      pbVar6 = pbVar2;
      if (*pbVar6 == 0x5d) break;
      pbVar2 = pbVar6 + 1;
    } while (*pbVar6 != 0);
  }
  else {
    if (bVar3 == 0x2a) {
      if (pbVar6[1] == 0x2a) {
        pbVar7 = pbVar6 + 2;
        iVar4 = func_0x0c434888(param_3);
      }
      else {
        pbVar7 = pbVar6 + 1;
        iVar4 = FUN_0c0667be(param_3,0x2c65f041,pbVar6[1],pbVar6,param_4);
      }
      while( true ) {
        if (iVar4 < 0) {
          return 1;
        }
        iVar5 = FUN_0c473b48(pbVar7,param_2 - ((int)pbVar7 - (int)param_1),param_3 + iVar4);
        if (iVar5 == 0) break;
        iVar4 = iVar4 + -1;
      }
      return 0;
    }
    if (*param_3 != bVar3) {
      return 1;
    }
  }
  goto LAB_0c473b70;
  while (pbVar2 = pbVar6 + 1, *pbVar6 != 0) {
LAB_0c473bc2:
    pbVar6 = pbVar2;
    if (*pbVar6 == 0x5d) break;
  }
LAB_0c473b70:
  pbVar6 = pbVar6 + 1;
  param_3 = param_3 + 1;
  goto LAB_0c473b56;
}


