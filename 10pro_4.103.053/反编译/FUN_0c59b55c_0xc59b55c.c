// FUN_0c59b55c @ 0xc59b55c  (thumb)

byte FUN_0c59b55c(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = param_1[1];
  if (iVar8 != *param_1) {
    bVar1 = *param_2;
    iVar7 = *param_1 + 1;
    do {
      bVar2 = *(byte *)(iVar7 + -1);
      if ((bVar2 & 1) == 0) {
        pbVar5 = (byte *)(iVar7 + -1);
        uVar9 = (uint)(*(byte *)(iVar7 + -1) >> 1);
        if ((bVar1 & 1) == 0) {
          pbVar4 = param_2 + 1;
          if (uVar9 == *param_2 >> 1) {
LAB_0c59b5c0:
            if (uVar9 == 0) {
              return 1;
            }
            pbVar4 = pbVar4 + -1;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar5 != *pbVar4) break;
              if ((iVar7 - (int)pbVar5) + -1 + uVar9 == 0) {
                return 1;
              }
            }
          }
        }
        else if (*(uint *)(param_2 + 4) == uVar9) {
          pbVar4 = *(byte **)(param_2 + 8);
          goto LAB_0c59b5c0;
        }
      }
      else if ((bVar1 & 1) == 0) {
        if (*(uint *)(iVar7 + 3) == (uint)(*param_2 >> 1)) {
          uVar3 = *(undefined4 *)(iVar7 + 7);
          pbVar5 = param_2 + 1;
LAB_0c59b58e:
          iVar6 = FUN_0ca4ed90(uVar3,pbVar5);
          if (iVar6 == 0) {
            return bVar2 & 1;
          }
        }
      }
      else if (*(uint *)(param_2 + 4) == *(uint *)(iVar7 + 3)) {
        pbVar5 = *(byte **)(param_2 + 8);
        uVar3 = *(undefined4 *)(iVar7 + 7);
        goto LAB_0c59b58e;
      }
      iVar6 = iVar7 + 0xb;
      iVar7 = iVar7 + 0xc;
    } while (iVar8 != iVar6);
  }
  return 0;
}


