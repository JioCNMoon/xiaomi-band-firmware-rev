// FUN_0c83e9d4 @ 0xc83e9d4  (thumb)

int FUN_0c83e9d4(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (param_3 == -1) {
    param_3 = (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 3) + -1;
  }
  if (param_3 < 0) {
    param_3 = -1;
  }
  else {
    bVar1 = *param_2;
    iVar6 = *(int *)(param_1 + 0x24);
    do {
      iVar3 = *(int *)(iVar6 + param_3 * 8);
      if ((int)((uint)*(byte *)(iVar3 + 0x7c) << 0x1f) < 0) {
        if ((bVar1 & 1) == 0) {
          if (*(uint *)(iVar3 + 0x80) == (uint)(*param_2 >> 1)) {
            uVar2 = *(undefined4 *)(iVar3 + 0x84);
            pbVar7 = param_2 + 1;
LAB_0c83ea0a:
            iVar3 = FUN_0c130b48(uVar2,pbVar7);
            if (iVar3 == 0) {
              return param_3;
            }
          }
        }
        else if (*(uint *)(iVar3 + 0x80) == *(uint *)(param_2 + 4)) {
          pbVar7 = *(byte **)(param_2 + 8);
          uVar2 = *(undefined4 *)(iVar3 + 0x84);
          goto LAB_0c83ea0a;
        }
      }
      else {
        uVar4 = (uint)(*(byte *)(iVar3 + 0x7c) >> 1);
        if ((bVar1 & 1) == 0) {
          pbVar7 = param_2 + 1;
          if (uVar4 == *param_2 >> 1) {
LAB_0c83ea30:
            if (uVar4 == 0) {
              return param_3;
            }
            pbVar5 = (byte *)(iVar3 + 0x7c);
            pbVar7 = pbVar7 + -1;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar7 = pbVar7 + 1;
              if (*pbVar5 != *pbVar7) break;
              if (iVar3 + (uVar4 - (int)pbVar5) + 0x7c == 0) {
                return param_3;
              }
            }
          }
        }
        else if (*(uint *)(param_2 + 4) == uVar4) {
          pbVar7 = *(byte **)(param_2 + 8);
          goto LAB_0c83ea30;
        }
      }
      bVar8 = param_3 != 0;
      param_3 = param_3 + -1;
    } while (bVar8);
  }
  return param_3;
}


