// toExponential @ 0xc075faa  (thumb)

uint toExponential(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [3];
  byte abStack_49 [9];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x34) == '\0') {
    iVar2 = *(int *)(param_1 + 0x2c);
    pbVar4 = abStack_49 + 1;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar3 = 0;
    pbVar5 = pbVar4;
    do {
      iVar1 = FUN_0c069f52(*(undefined4 *)(param_1 + 0x20));
      if (iVar1 == -1) goto LAB_0c075fec;
      iVar3 = iVar3 + 1;
      *pbVar5 = (byte)iVar1;
      pbVar5 = pbVar5 + 1;
    } while (iVar3 != iVar2);
    if (*(char *)(param_1 + 0x35) == '\0') {
      pbVar5 = pbVar4 + iVar2;
      while( true ) {
        puVar6 = *(undefined4 **)(param_1 + 0x28);
        uStack_40 = *puVar6;
        uStack_3c = puVar6[1];
        uStack_38 = puVar6[2];
        uStack_34 = puVar6[3];
        uStack_30 = puVar6[4];
        uStack_2c = puVar6[5];
        iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x10))
                          (*(int **)(param_1 + 0x24),puVar6,pbVar4,pbVar5,auStack_4c,&uStack_54,
                           auStack_50,auStack_50);
        if (iVar3 == 2) break;
        if (iVar3 == 3) goto LAB_0c07607e;
        if (iVar3 != 1) goto LAB_0c076082;
        puVar6 = *(undefined4 **)(param_1 + 0x28);
        *puVar6 = uStack_40;
        puVar6[1] = uStack_3c;
        puVar6[2] = uStack_38;
        puVar6[3] = uStack_34;
        puVar6[4] = uStack_30;
        puVar6[5] = uStack_2c;
        if ((iVar2 == 8) || (iVar3 = FUN_0c069f52(*(undefined4 *)(param_1 + 0x20)), iVar3 == -1))
        break;
        *pbVar5 = (byte)iVar3;
        iVar2 = iVar2 + 1;
        pbVar5 = pbVar5 + 1;
      }
LAB_0c075fec:
      uStack_54 = 0xffffffff;
    }
    else {
LAB_0c07607e:
      uStack_54 = (uint)abStack_49[1];
LAB_0c076082:
      if (param_2 == 0) {
        do {
          iVar2 = iVar2 + -1;
          iVar3 = FUN_0c064b4c(pbVar4[iVar2],*(undefined4 *)(param_1 + 0x20));
          if (iVar3 == -1) goto LAB_0c075fec;
        } while (iVar2 != 0);
      }
      else {
        *(uint *)(param_1 + 0x30) = uStack_54;
      }
    }
  }
  else {
    uStack_54 = *(uint *)(param_1 + 0x30);
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x34) = 0;
    }
  }
  return uStack_54;
}


