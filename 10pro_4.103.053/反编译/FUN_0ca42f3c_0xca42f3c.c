// FUN_0ca42f3c @ 0xca42f3c  (thumb)

byte FUN_0ca42f3c(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  while (iVar4 = FUN_0ca4edf8(param_1,0x7c), iVar4 != 0) {
    iVar2 = FUN_0ca42e2c(param_1,iVar4 - (int)param_1,param_2);
    param_1 = (byte *)(iVar4 + 1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar4 = func_0x0cbbb1f8(param_1);
  pbVar7 = param_1;
  if (iVar4 < 1) {
LAB_0ca42e84:
    bVar6 = *param_2;
    if (bVar6 != 0) {
      bVar6 = 1;
    }
    return bVar6;
  }
LAB_0ca42e3e:
  bVar6 = *pbVar7;
  if (bVar6 == 0x3f) goto LAB_0ca42eae;
LAB_0ca42e44:
  if (bVar6 == 0x5b) {
    bVar6 = *param_2;
    if (bVar6 != 0) {
      do {
        pbVar8 = pbVar7;
        pbVar7 = pbVar8 + 1;
        if (*pbVar8 == 0x5d) {
          return 1;
        }
        if (*pbVar8 == 0) {
          return 1;
        }
        bVar1 = pbVar8[1];
        if (bVar6 == bVar1) goto joined_r0x0ca42e6a;
      } while ((((bVar1 == 0) || (pbVar7 = pbVar8 + 2, pbVar8[2] != 0x2d)) ||
               (pbVar7 = pbVar8 + 3, bVar6 < bVar1)) || (pbVar5 = pbVar7, pbVar8[3] < bVar6));
      do {
        pbVar7 = pbVar5 + 1;
        bVar6 = *pbVar5;
        if (bVar6 == 0x5d) break;
        pbVar5 = pbVar7;
      } while (bVar6 != 0);
LAB_0ca42e9c:
      do {
        param_2 = param_2 + 1;
        if (iVar4 <= (int)pbVar7 - (int)param_1) goto LAB_0ca42e84;
        bVar6 = *pbVar7;
        if (bVar6 != 0x3f) goto LAB_0ca42e44;
LAB_0ca42eae:
        if (*param_2 == 0) {
          return 1;
        }
LAB_0ca42e9a:
        pbVar7 = pbVar7 + 1;
      } while( true );
    }
  }
  else if (bVar6 == 0x2a) {
    if (pbVar7[1] == 0x2a) {
      pbVar8 = pbVar7 + 2;
      iVar2 = func_0x0cbbb1f8(param_2);
    }
    else {
      pbVar8 = pbVar7 + 1;
      iVar2 = FUN_0ca4e84c(param_2,0x2cbef188,pbVar7[1],pbVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
    }
    iVar4 = iVar4 - ((int)pbVar8 - (int)param_1);
    if (-1 < iVar2) {
      iVar3 = FUN_0ca42e2c(pbVar8,iVar4,param_2 + iVar2);
      pbVar7 = param_2 + iVar2;
      if (iVar3 == 0) {
        return 0;
      }
      while (param_2 != pbVar7) {
        iVar2 = FUN_0ca42e2c(pbVar8,iVar4,pbVar7 + -1);
        pbVar7 = pbVar7 + -1;
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
  }
  else if (*param_2 == bVar6) goto LAB_0ca42e9a;
  return 1;
joined_r0x0ca42e6a:
  if (bVar6 == 0x5d) {
    pbVar7 = pbVar7 + 1;
    param_2 = param_2 + 1;
    if ((int)pbVar7 - (int)param_1 < iVar4) goto LAB_0ca42e3e;
    goto LAB_0ca42e84;
  }
  pbVar7 = pbVar7 + 1;
  if (bVar1 == 0) goto LAB_0ca42e9c;
  bVar1 = *pbVar7;
  bVar6 = bVar1;
  goto joined_r0x0ca42e6a;
}


