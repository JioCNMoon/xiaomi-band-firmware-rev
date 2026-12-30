// FUN_0c0dab54 @ 0xc0dab54  (thumb)

undefined4 FUN_0c0dab54(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)param_1[4];
  pbVar3 = (byte *)*param_1;
  iVar6 = param_1[1];
  if (piVar5[0x68] == 0) {
    for (; param_3 < 0x19; param_3 = param_3 + 8) {
      pbVar4 = pbVar3;
      if (iVar6 == 0) {
        iVar6 = (**(code **)(piVar5[6] + 0xc))(piVar5);
        if (iVar6 == 0) {
          return 0;
        }
        pbVar4 = *(byte **)piVar5[6];
        iVar6 = ((undefined4 *)piVar5[6])[1];
      }
      pbVar3 = pbVar4 + 1;
      bVar1 = *pbVar4;
      iVar6 = iVar6 + -1;
      pbVar4 = pbVar3;
      if (bVar1 == 0xff) {
        do {
          if (iVar6 == 0) {
            iVar6 = (**(code **)(piVar5[6] + 0xc))(piVar5);
            if (iVar6 == 0) {
              return 0;
            }
            pbVar4 = *(byte **)piVar5[6];
            iVar6 = ((undefined4 *)piVar5[6])[1];
          }
          pbVar3 = pbVar4 + 1;
          uVar2 = (uint)*pbVar4;
          iVar6 = iVar6 + -1;
          pbVar4 = pbVar3;
        } while (uVar2 == 0xff);
        if (uVar2 != 0) {
          piVar5[0x68] = uVar2;
          goto LAB_0c0dab74;
        }
      }
      param_2 = (uint)bVar1 | param_2 << 8;
    }
  }
  else {
LAB_0c0dab74:
    if (param_3 < param_4) {
      if (*(int *)(piVar5[0x6f] + 8) == 0) {
        *(undefined4 *)(*piVar5 + 0x14) = 0x75;
        (**(code **)(*piVar5 + 4))(piVar5,0xffffffff);
        *(undefined4 *)(piVar5[0x6f] + 8) = 1;
      }
      param_2 = param_2 << (0x19U - param_3 & 0xff);
      param_3 = 0x19;
    }
  }
  *param_1 = pbVar3;
  param_1[1] = iVar6;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return 1;
}


