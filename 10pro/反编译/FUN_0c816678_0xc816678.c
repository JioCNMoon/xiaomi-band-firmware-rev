// FUN_0c816678 @ 0xc816678  (thumb)

uint * FUN_0c816678(uint *param_1,int *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  
  iVar9 = *param_2;
  pbVar6 = (byte *)((uint)*(byte *)(iVar9 + 0x2c) << 0x1f);
  if (-1 < (int)pbVar6) {
    uVar3 = *(uint *)(iVar9 + 0x30);
    uVar7 = *(uint *)(iVar9 + 0x34);
    *param_1 = *(uint *)(iVar9 + 0x2c);
    param_1[1] = uVar3;
    param_1[2] = uVar7;
    return param_1;
  }
  uVar3 = *(uint *)(iVar9 + 0x30);
  uVar12 = *(undefined4 *)(iVar9 + 0x34);
  if (uVar3 < 0xb) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      uVar14 = heapcheck();
      pbVar4 = (byte *)((ulonglong)uVar14 >> 0x20);
      pbVar10 = *(byte **)(*(int *)uVar14 + 0x14);
      pbVar13 = *(byte **)(*(int *)uVar14 + 0x18);
      if (pbVar10 != pbVar13) {
        bVar1 = *pbVar6;
        pbVar10 = pbVar10 + 1;
        do {
          pbVar11 = pbVar10 + -1;
          if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
            if ((bVar1 & 1) == 0) {
              if (*(uint *)(pbVar10 + 3) == (uint)(*pbVar6 >> 1)) {
                uVar12 = *(undefined4 *)(pbVar10 + 7);
                pbVar5 = pbVar6 + 1;
LAB_0c816718:
                iVar9 = FUN_0c130b48(uVar12,pbVar5);
                if (iVar9 == 0) goto LAB_0c81676e;
              }
            }
            else if (*(uint *)(pbVar6 + 4) == *(uint *)(pbVar10 + 3)) {
              pbVar5 = *(byte **)(pbVar6 + 8);
              uVar12 = *(undefined4 *)(pbVar10 + 7);
              goto LAB_0c816718;
            }
          }
          else {
            uVar3 = (uint)(pbVar10[-1] >> 1);
            if ((bVar1 & 1) == 0) {
              pbVar5 = pbVar6 + 1;
              if (uVar3 == *pbVar6 >> 1) {
LAB_0c81674e:
                if (uVar3 == 0) {
LAB_0c81676e:
                  if (pbVar13 == pbVar11) {
                    return (uint *)0x0;
                  }
                  FUN_0c15daf8(pbVar4,pbVar11);
                  FUN_0c15daf8(pbVar4 + 0xc,pbVar10 + 0xb);
                  FUN_0c15daf8(pbVar4 + 0x18,pbVar10 + 0x17);
                  if ((int)((uint)*pbVar4 << 0x1f) < 0) {
                    pbVar6 = *(byte **)(pbVar4 + 8);
                  }
                  else {
                    pbVar6 = pbVar4 + 1;
                  }
                  pbVar4[0x24] = pbVar10[0x23];
                  FUN_0c85475c(1,0x2cc9be94,0x2cc9be80,0xb5,pbVar6);
                  return (uint *)0x1;
                }
                pbVar5 = pbVar5 + -1;
                pbVar8 = pbVar11;
                while( true ) {
                  pbVar8 = pbVar8 + 1;
                  pbVar5 = pbVar5 + 1;
                  if (*pbVar8 != *pbVar5) break;
                  if (pbVar10 + uVar3 + (-1 - (int)pbVar8) == (byte *)0x0) goto LAB_0c81676e;
                }
              }
            }
            else if (*(uint *)(pbVar6 + 4) == uVar3) {
              pbVar5 = *(byte **)(pbVar6 + 8);
              goto LAB_0c81674e;
            }
          }
          pbVar11 = pbVar10 + 0x27;
          pbVar10 = pbVar10 + 0x28;
        } while (pbVar13 != pbVar11);
      }
      return (uint *)0x0;
    }
    uVar7 = uVar3 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c689664(uVar7);
    *param_1 = uVar7 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar2;
  }
  func_0x0c4c7d80(puVar2,uVar12,uVar3 + 1);
  return param_1;
}


