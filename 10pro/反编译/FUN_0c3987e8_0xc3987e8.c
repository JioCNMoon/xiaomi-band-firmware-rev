// FUN_0c3987e8 @ 0xc3987e8  (thumb)

void FUN_0c3987e8(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  
  puVar9 = (uint *)param_1[1];
  if ((uint *)*param_1 != puVar9) {
    bVar5 = *param_2;
    pbVar7 = (byte *)((int)*param_1 + 1);
    do {
      puVar8 = (uint *)(pbVar7 + -1);
      if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
        uVar10 = *(uint *)(pbVar7 + 3);
        if ((bVar5 & 1) == 0) {
          uVar6 = (uint)*param_2;
          if (uVar10 == *param_2 >> 1) {
            uVar1 = *(undefined4 *)(pbVar7 + 7);
            pbVar3 = param_2 + 1;
LAB_0c398822:
            iVar2 = FUN_0c130b48(uVar1,pbVar3,uVar10,uVar6,param_4);
            if (iVar2 == 0) goto LAB_0c39887a;
          }
        }
        else {
          uVar6 = *(uint *)(param_2 + 4);
          if (uVar6 == uVar10) {
            pbVar3 = *(byte **)(param_2 + 8);
            uVar1 = *(undefined4 *)(pbVar7 + 7);
            goto LAB_0c398822;
          }
        }
      }
      else {
        uVar10 = (uint)(pbVar7[-1] >> 1);
        if ((bVar5 & 1) == 0) {
          pbVar3 = param_2 + 1;
          if (uVar10 == *param_2 >> 1) {
LAB_0c39885a:
            if (uVar10 == 0) {
LAB_0c39887a:
              puVar4 = (uint *)(pbVar7 + 0xb);
              if ((uint *)(pbVar7 + 0xb) != puVar9) {
                do {
                  puVar8 = puVar4;
                  bVar5 = (byte)puVar8[-3] & 1;
                  if (((byte)puVar8[-3] & 1) == 0) {
                    uVar10 = *puVar8;
                    *(byte *)puVar8 = bVar5;
                    *(byte *)((int)puVar8 + 1) = bVar5;
                    puVar8[-1] = puVar8[2];
                    puVar8[-2] = puVar8[1];
                    puVar8[-3] = uVar10;
                  }
                  else {
                    FUN_0c688864(puVar8[-1],puVar8[-3] & 0xfffffffe);
                    uVar10 = *puVar8;
                    *(byte *)puVar8 = 0;
                    *(byte *)((int)puVar8 + 1) = 0;
                    puVar8[-1] = puVar8[2];
                    puVar8[-2] = puVar8[1];
                    puVar8[-3] = uVar10;
                  }
                  puVar4 = puVar8 + 3;
                } while (puVar9 != puVar8 + 3);
                puVar9 = (uint *)param_1[1];
              }
              while (puVar4 = puVar9, puVar9 != puVar8) {
                while (puVar9 = puVar4 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
                  FUN_0c688864(puVar4[-1],*puVar9 & 0xfffffffe);
                  puVar4 = puVar9;
                  if (puVar9 == puVar8) goto LAB_0c3988c4;
                }
              }
LAB_0c3988c4:
              param_1[1] = puVar8;
              return;
            }
            pbVar3 = pbVar3 + -1;
            puVar4 = puVar8;
            while( true ) {
              puVar4 = (uint *)((int)puVar4 + 1);
              pbVar3 = pbVar3 + 1;
              if (*(byte *)puVar4 != *pbVar3) break;
              if (pbVar7 + uVar10 + (-1 - (int)puVar4) == (byte *)0x0) goto LAB_0c39887a;
            }
          }
        }
        else if (*(uint *)(param_2 + 4) == uVar10) {
          pbVar3 = *(byte **)(param_2 + 8);
          goto LAB_0c39885a;
        }
      }
      puVar8 = (uint *)(pbVar7 + 0xb);
      pbVar7 = pbVar7 + 0xc;
    } while (puVar9 != puVar8);
  }
  return;
}


