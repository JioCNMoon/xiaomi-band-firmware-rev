// FUN_0c8166e0 @ 0xc8166e0  (thumb)

undefined4 FUN_0c8166e0(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  
  pbVar6 = *(byte **)(*param_1 + 0x14);
  pbVar8 = *(byte **)(*param_1 + 0x18);
  if (pbVar6 != pbVar8) {
    bVar1 = *param_3;
    pbVar6 = pbVar6 + 1;
    do {
      pbVar7 = pbVar6 + -1;
      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
        if ((bVar1 & 1) == 0) {
          if (*(uint *)(pbVar6 + 3) == (uint)(*param_3 >> 1)) {
            uVar2 = *(undefined4 *)(pbVar6 + 7);
            pbVar4 = param_3 + 1;
LAB_0c816718:
            iVar3 = FUN_0c130b48(uVar2,pbVar4);
            if (iVar3 == 0) goto LAB_0c81676e;
          }
        }
        else if (*(uint *)(param_3 + 4) == *(uint *)(pbVar6 + 3)) {
          pbVar4 = *(byte **)(param_3 + 8);
          uVar2 = *(undefined4 *)(pbVar6 + 7);
          goto LAB_0c816718;
        }
      }
      else {
        uVar9 = (uint)(pbVar6[-1] >> 1);
        if ((bVar1 & 1) == 0) {
          pbVar4 = param_3 + 1;
          if (uVar9 == *param_3 >> 1) {
LAB_0c81674e:
            if (uVar9 == 0) {
LAB_0c81676e:
              if (pbVar8 == pbVar7) {
                return 0;
              }
              FUN_0c15daf8(param_2,pbVar7);
              FUN_0c15daf8(param_2 + 0xc,pbVar6 + 0xb);
              FUN_0c15daf8(param_2 + 0x18,pbVar6 + 0x17);
              if ((int)((uint)*param_2 << 0x1f) < 0) {
                pbVar8 = *(byte **)(param_2 + 8);
              }
              else {
                pbVar8 = param_2 + 1;
              }
              param_2[0x24] = pbVar6[0x23];
              FUN_0c85475c(1,0x2cc9be94,0x2cc9be80,0xb5,pbVar8);
              return 1;
            }
            pbVar4 = pbVar4 + -1;
            pbVar5 = pbVar7;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar5 != *pbVar4) break;
              if (pbVar6 + uVar9 + (-1 - (int)pbVar5) == (byte *)0x0) goto LAB_0c81676e;
            }
          }
        }
        else if (*(uint *)(param_3 + 4) == uVar9) {
          pbVar4 = *(byte **)(param_3 + 8);
          goto LAB_0c81674e;
        }
      }
      pbVar7 = pbVar6 + 0x27;
      pbVar6 = pbVar6 + 0x28;
    } while (pbVar8 != pbVar7);
  }
  return 0;
}


