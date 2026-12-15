// FUN_0c4ea1f0 @ 0xc4ea1f0  (thumb)

undefined4 FUN_0c4ea1f0(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  
  pbVar8 = *(byte **)(*param_1 + 0x14);
  pbVar10 = *(byte **)(*param_1 + 0x18);
  if (pbVar8 != pbVar10) {
    bVar1 = *param_3;
    pbVar8 = pbVar8 + 1;
    do {
      pbVar9 = pbVar8 + -1;
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        if ((bVar1 & 1) == 0) {
          if (*(uint *)(pbVar8 + 3) == (uint)(*param_3 >> 1)) {
            uVar4 = *(undefined4 *)(pbVar8 + 7);
            pbVar3 = param_3 + 1;
LAB_0c4ea22c:
            iVar2 = FUN_0ca4ed90(uVar4,pbVar3);
            if (iVar2 == 0) goto LAB_0c4ea282;
          }
        }
        else if (*(uint *)(param_3 + 4) == *(uint *)(pbVar8 + 3)) {
          pbVar3 = *(byte **)(param_3 + 8);
          uVar4 = *(undefined4 *)(pbVar8 + 7);
          goto LAB_0c4ea22c;
        }
      }
      else {
        uVar11 = (uint)(pbVar8[-1] >> 1);
        if ((bVar1 & 1) == 0) {
          pbVar3 = param_3 + 1;
          if (uVar11 == *param_3 >> 1) {
LAB_0c4ea262:
            if (uVar11 == 0) {
LAB_0c4ea282:
              if (pbVar10 == pbVar9) {
                return 0;
              }
              FUN_0c9c2ef4(param_2,pbVar9);
              FUN_0c9c2ef4(param_2 + 0xc,pbVar8 + 0xb);
              FUN_0c9c2ef4(param_2 + 0x18,pbVar8 + 0x17);
              param_2[0x24] = pbVar8[0x23];
              uVar4 = *(undefined4 *)(pbVar8 + 0x2b);
              uVar6 = *(undefined4 *)(pbVar8 + 0x2f);
              uVar7 = *(undefined4 *)(pbVar8 + 0x33);
              *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(pbVar8 + 0x27);
              *(undefined4 *)(param_2 + 0x2c) = uVar4;
              *(undefined4 *)(param_2 + 0x30) = uVar6;
              *(undefined4 *)(param_2 + 0x34) = uVar7;
              if ((int)((uint)*param_2 << 0x1f) < 0) {
                param_2 = *(byte **)(param_2 + 8);
              }
              else {
                param_2 = param_2 + 1;
              }
              FUN_0ca4ef40(6,0,0x2cc22300,0x2cc222ec,0xb5,param_2);
              return 1;
            }
            pbVar3 = pbVar3 + -1;
            pbVar5 = pbVar9;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar5 != *pbVar3) break;
              if (pbVar8 + uVar11 + (-1 - (int)pbVar5) == (byte *)0x0) goto LAB_0c4ea282;
            }
          }
        }
        else if (*(uint *)(param_3 + 4) == uVar11) {
          pbVar3 = *(byte **)(param_3 + 8);
          goto LAB_0c4ea262;
        }
      }
      pbVar9 = pbVar8 + 0x37;
      pbVar8 = pbVar8 + 0x38;
    } while (pbVar10 != pbVar9);
  }
  return 0;
}


