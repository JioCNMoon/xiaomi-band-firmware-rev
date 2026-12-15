// FUN_0c22e6d4 @ 0xc22e6d4  (thumb)

undefined4 FUN_0c22e6d4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (param_1[5] == 0) {
    if (param_2 < 0x40000000) {
      iVar6 = (param_1[3] * 3) / 2;
      uVar5 = param_1[4];
      if (iVar6 < param_2) {
        iVar6 = param_2;
      }
      if ((uVar5 == 0) && (0xff < param_3)) {
        if (param_1[5] == 0) {
          iVar7 = *param_1;
          uVar5 = iVar6 * 2 + 0x10;
          iVar1 = (**(code **)(*(int *)(iVar7 + 0x10) + 8))
                            (*(int *)(iVar7 + 0x10) + 0x10,param_1[1],uVar5);
          if (iVar1 != 0) {
            uVar2 = (**(code **)(*(int *)(iVar7 + 0x10) + 0xc))();
            if (uVar5 < uVar2) {
              iVar6 = iVar6 + (uVar2 - uVar5 >> 1);
            }
            iVar7 = param_1[2];
            if (0 < iVar7) {
              pbVar4 = (byte *)(iVar7 + 0x10 + iVar1);
              puVar3 = (ushort *)(iVar1 + (iVar7 + 8) * 2);
              do {
                pbVar4 = pbVar4 + -1;
                puVar3 = puVar3 + -1;
                *puVar3 = (ushort)*pbVar4;
              } while ((byte *)(iVar1 + 0x10) != pbVar4);
            }
            param_1[3] = iVar6;
            param_1[1] = iVar1;
            param_1[4] = 1;
            return 0;
          }
          if (uVar5 == 0) {
            (**(code **)(*(int *)(iVar7 + 0x10) + 0xc))();
          }
          else {
            FUN_0c22c470(iVar7);
          }
          (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[5] = -1;
        }
        return 0xffffffff;
      }
      iVar7 = *param_1;
      uVar5 = (iVar6 << (uVar5 & 0xff)) + (0x11 - uVar5);
      iVar1 = (**(code **)(*(int *)(iVar7 + 0x10) + 8))
                        (*(int *)(iVar7 + 0x10) + 0x10,param_1[1],uVar5);
      if (iVar1 != 0) {
        uVar2 = (**(code **)(*(int *)(iVar7 + 0x10) + 0xc))();
        if (uVar5 < uVar2) {
          uVar2 = uVar2 - uVar5;
        }
        else {
          uVar2 = 0;
        }
        param_1[1] = iVar1;
        iVar6 = (uVar2 >> (param_1[4] & 0xffU)) + iVar6;
        if (0x3ffffffe < iVar6) {
          iVar6 = 0x3fffffff;
        }
        param_1[3] = iVar6;
        return 0;
      }
      if (uVar5 == 0) {
        (**(code **)(*(int *)(iVar7 + 0x10) + 0xc))();
      }
      else {
        FUN_0c22c470(iVar7);
      }
      (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = -1;
    }
    else {
      FUN_0c22c384(*param_1,0x2cbe1ccc);
      (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = -1;
    }
  }
  return 0xffffffff;
}


