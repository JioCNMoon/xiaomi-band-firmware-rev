// FUN_0c4ea18c @ 0xc4ea18c  (thumb)

uint * FUN_0c4ea18c(uint *param_1,int *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte *pbVar15;
  undefined8 uVar16;
  
  iVar9 = *param_2;
  pbVar5 = (byte *)((uint)*(byte *)(iVar9 + 0x2c) << 0x1f);
  if (-1 < (int)pbVar5) {
    uVar3 = *(uint *)(iVar9 + 0x30);
    uVar6 = *(uint *)(iVar9 + 0x34);
    *param_1 = *(uint *)(iVar9 + 0x2c);
    param_1[1] = uVar3;
    param_1[2] = uVar6;
    return param_1;
  }
  uVar3 = *(uint *)(iVar9 + 0x30);
  uVar14 = *(undefined4 *)(iVar9 + 0x34);
  if (uVar3 < 0xb) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      uVar16 = FUN_0ca47fd4();
      pbVar12 = (byte *)((ulonglong)uVar16 >> 0x20);
      pbVar11 = *(byte **)(*(int *)uVar16 + 0x14);
      pbVar15 = *(byte **)(*(int *)uVar16 + 0x18);
      if (pbVar11 != pbVar15) {
        bVar1 = *pbVar5;
        pbVar11 = pbVar11 + 1;
        do {
          pbVar13 = pbVar11 + -1;
          if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
            if ((bVar1 & 1) == 0) {
              if (*(uint *)(pbVar11 + 3) == (uint)(*pbVar5 >> 1)) {
                uVar14 = *(undefined4 *)(pbVar11 + 7);
                pbVar4 = pbVar5 + 1;
LAB_0c4ea22c:
                iVar9 = FUN_0ca4ed90(uVar14,pbVar4);
                if (iVar9 == 0) goto LAB_0c4ea282;
              }
            }
            else if (*(uint *)(pbVar5 + 4) == *(uint *)(pbVar11 + 3)) {
              pbVar4 = *(byte **)(pbVar5 + 8);
              uVar14 = *(undefined4 *)(pbVar11 + 7);
              goto LAB_0c4ea22c;
            }
          }
          else {
            uVar3 = (uint)(pbVar11[-1] >> 1);
            if ((bVar1 & 1) == 0) {
              pbVar4 = pbVar5 + 1;
              if (uVar3 == *pbVar5 >> 1) {
LAB_0c4ea262:
                if (uVar3 == 0) {
LAB_0c4ea282:
                  if (pbVar15 == pbVar13) {
                    return (uint *)0x0;
                  }
                  FUN_0c9c2ef4(pbVar12,pbVar13);
                  FUN_0c9c2ef4(pbVar12 + 0xc,pbVar11 + 0xb);
                  FUN_0c9c2ef4(pbVar12 + 0x18,pbVar11 + 0x17);
                  pbVar12[0x24] = pbVar11[0x23];
                  uVar14 = *(undefined4 *)(pbVar11 + 0x2b);
                  uVar8 = *(undefined4 *)(pbVar11 + 0x2f);
                  uVar10 = *(undefined4 *)(pbVar11 + 0x33);
                  *(undefined4 *)(pbVar12 + 0x28) = *(undefined4 *)(pbVar11 + 0x27);
                  *(undefined4 *)(pbVar12 + 0x2c) = uVar14;
                  *(undefined4 *)(pbVar12 + 0x30) = uVar8;
                  *(undefined4 *)(pbVar12 + 0x34) = uVar10;
                  if ((int)((uint)*pbVar12 << 0x1f) < 0) {
                    pbVar12 = *(byte **)(pbVar12 + 8);
                  }
                  else {
                    pbVar12 = pbVar12 + 1;
                  }
                  FUN_0ca4ef40(6,0,0x2cc22300,0x2cc222ec,0xb5,pbVar12);
                  return (uint *)0x1;
                }
                pbVar4 = pbVar4 + -1;
                pbVar7 = pbVar13;
                while( true ) {
                  pbVar7 = pbVar7 + 1;
                  pbVar4 = pbVar4 + 1;
                  if (*pbVar7 != *pbVar4) break;
                  if (pbVar11 + uVar3 + (-1 - (int)pbVar7) == (byte *)0x0) goto LAB_0c4ea282;
                }
              }
            }
            else if (*(uint *)(pbVar5 + 4) == uVar3) {
              pbVar4 = *(byte **)(pbVar5 + 8);
              goto LAB_0c4ea262;
            }
          }
          pbVar13 = pbVar11 + 0x37;
          pbVar11 = pbVar11 + 0x38;
        } while (pbVar15 != pbVar13);
      }
      return (uint *)0x0;
    }
    uVar6 = uVar3 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar6);
    *param_1 = uVar6 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar2;
  }
  func_0x0c595c58(puVar2,uVar14,uVar3 + 1);
  return param_1;
}


