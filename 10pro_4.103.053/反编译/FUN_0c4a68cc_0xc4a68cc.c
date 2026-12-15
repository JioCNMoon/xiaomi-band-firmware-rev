// FUN_0c4a68cc @ 0xc4a68cc  (thumb)

undefined4 * FUN_0c4a68cc(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = 0;
  bVar2 = *param_2 & 1;
  if ((*param_2 & 1) == 0) goto LAB_0c4a68fa;
LAB_0c4a68e4:
  if (*(uint *)(param_2 + 4) <= uVar7) {
LAB_0c4a6930:
    uVar3 = *(undefined4 *)(param_2 + 4);
    uVar4 = *(undefined4 *)(param_2 + 8);
    *param_1 = *(undefined4 *)param_2;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    return param_1;
  }
  bVar1 = *(byte *)(*(int *)(param_2 + 8) + uVar7);
  uVar8 = uVar7;
  do {
    uVar7 = uVar8 + 1;
    if (bVar1 == 0x28) {
      do {
        if (bVar2 == 0) {
          pbVar6 = param_2 + uVar7;
          while( true ) {
            pbVar5 = pbVar6 + 1;
            if ((*pbVar6 == 0x29) || (*param_2 >> 1 <= uVar8)) goto LAB_0c4a68f6;
            if (*pbVar5 == 0x20) break;
            pbVar6 = pbVar5;
            uVar8 = uVar7;
            uVar7 = uVar7 + 1;
          }
        }
        else {
          pbVar6 = (byte *)(*(int *)(param_2 + 8) + uVar8);
          while( true ) {
            pbVar5 = pbVar6 + 1;
            if ((*pbVar6 == 0x29) || (*(uint *)(param_2 + 4) <= uVar8)) goto LAB_0c4a68f6;
            if (*pbVar5 == 0x20) break;
            pbVar6 = pbVar5;
            uVar8 = uVar7;
            uVar7 = uVar7 + 1;
          }
        }
        FUN_0c9c2c0c(param_2,uVar7,1,pbVar5,param_4);
        bVar2 = *param_2 & 1;
      } while( true );
    }
LAB_0c4a68f6:
    if (bVar2 != 0) goto LAB_0c4a68e4;
LAB_0c4a68fa:
    if (*param_2 >> 1 <= uVar7) goto LAB_0c4a6930;
    bVar1 = param_2[uVar7 + 1];
    uVar8 = uVar7;
  } while( true );
}


