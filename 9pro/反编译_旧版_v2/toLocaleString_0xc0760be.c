// toLocaleString @ 0xc0760be  (thumb)

uint toLocaleString(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte bStack_51;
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
    iVar3 = *(int *)(param_1 + 0x2c);
    pbVar5 = abStack_49 + 1;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    iVar4 = 0;
    pbVar6 = pbVar5;
    do {
      iVar2 = FUN_0c069f52(*(undefined4 *)(param_1 + 0x20));
      if (iVar2 == -1) goto LAB_0c076100;
      iVar4 = iVar4 + 1;
      *pbVar6 = (byte)iVar2;
      pbVar6 = pbVar6 + 1;
    } while (iVar4 != iVar3);
    if (*(char *)(param_1 + 0x35) == '\0') {
      pbVar6 = pbVar5 + iVar3;
      while( true ) {
        puVar7 = *(undefined4 **)(param_1 + 0x28);
        uStack_40 = *puVar7;
        uStack_3c = puVar7[1];
        uStack_38 = puVar7[2];
        uStack_34 = puVar7[3];
        uStack_30 = puVar7[4];
        uStack_2c = puVar7[5];
        iVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x10))
                          (*(int **)(param_1 + 0x24),puVar7,pbVar5,pbVar6,auStack_4c,&bStack_51,
                           auStack_50,auStack_50);
        if (iVar4 == 2) break;
        if (iVar4 == 3) goto LAB_0c076192;
        if (iVar4 != 1) goto LAB_0c076196;
        puVar7 = *(undefined4 **)(param_1 + 0x28);
        *puVar7 = uStack_40;
        puVar7[1] = uStack_3c;
        puVar7[2] = uStack_38;
        puVar7[3] = uStack_34;
        puVar7[4] = uStack_30;
        puVar7[5] = uStack_2c;
        if ((iVar3 == 8) || (iVar4 = FUN_0c069f52(*(undefined4 *)(param_1 + 0x20)), iVar4 == -1))
        break;
        *pbVar6 = (byte)iVar4;
        iVar3 = iVar3 + 1;
        pbVar6 = pbVar6 + 1;
      }
LAB_0c076100:
      uVar1 = 0xffffffff;
    }
    else {
LAB_0c076192:
      bStack_51 = abStack_49[1];
LAB_0c076196:
      if (param_2 == 0) {
        do {
          iVar3 = iVar3 + -1;
          iVar4 = FUN_0c064b4c(pbVar5[iVar3],*(undefined4 *)(param_1 + 0x20));
          if (iVar4 == -1) goto LAB_0c076100;
        } while (iVar3 != 0);
      }
      else {
        *(uint *)(param_1 + 0x30) = (uint)bStack_51;
      }
      uVar1 = (uint)bStack_51;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x30);
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x34) = 0;
    }
  }
  return uVar1;
}


