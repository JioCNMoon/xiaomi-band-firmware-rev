// FUN_0c30a444 @ 0xc30a444  (thumb)

undefined4 FUN_0c30a444(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)param_1[4];
  pbVar3 = (byte *)*param_1;
  iVar5 = param_1[1];
  if (piVar6[0x68] == 0) {
    if (param_3 < 0x19) {
      do {
        pbVar4 = pbVar3;
        if (iVar5 == 0) {
          iVar5 = (**(code **)(piVar6[6] + 0xc))(piVar6);
          if (iVar5 == 0) {
            return 0;
          }
          pbVar4 = *(byte **)piVar6[6];
          iVar5 = ((undefined4 *)piVar6[6])[1];
        }
        pbVar3 = pbVar4 + 1;
        bVar1 = *pbVar4;
        iVar5 = iVar5 + -1;
        pbVar4 = pbVar3;
        if (bVar1 == 0xff) {
          do {
            if (iVar5 == 0) {
              iVar5 = (**(code **)(piVar6[6] + 0xc))(piVar6);
              if (iVar5 == 0) {
                return 0;
              }
              pbVar4 = *(byte **)piVar6[6];
              iVar5 = ((undefined4 *)piVar6[6])[1];
            }
            pbVar3 = pbVar4 + 1;
            uVar2 = (uint)*pbVar4;
            iVar5 = iVar5 + -1;
            pbVar4 = pbVar3;
          } while (uVar2 == 0xff);
          if (uVar2 != 0) {
            piVar6[0x68] = uVar2;
            goto LAB_0c30a4d0;
          }
        }
        param_3 = param_3 + 8;
        param_2 = (uint)bVar1 | param_2 << 8;
      } while (param_3 < 0x19);
    }
  }
  else {
LAB_0c30a4d0:
    if (param_3 < param_4) {
      if (*(int *)(piVar6[0x6f] + 8) == 0) {
        *(undefined4 *)(*piVar6 + 0x14) = 0x75;
        (**(code **)(*piVar6 + 4))(piVar6,0xffffffff);
        *(undefined4 *)(piVar6[0x6f] + 8) = 1;
      }
      param_2 = param_2 << (0x19U - param_3 & 0xff);
      param_3 = 0x19;
    }
  }
  *param_1 = pbVar3;
  param_1[1] = iVar5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return 1;
}


