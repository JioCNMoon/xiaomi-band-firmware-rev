//  @ 0xc1987de  (thumb)

void FUN_0c1987de(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  pbVar9 = (byte *)*param_1;
  pbVar10 = (byte *)param_1[1];
  do {
    if (pbVar9 == pbVar10) {
      return;
    }
    bVar1 = *pbVar9;
    bVar2 = *param_2;
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
    }
    else {
      uVar6 = *(uint *)(pbVar9 + 4);
    }
    if ((bVar2 & 1) == 0) {
      uVar8 = (uint)(bVar2 >> 1);
    }
    else {
      uVar8 = *(uint *)(param_2 + 4);
    }
    if (uVar8 == uVar6) {
      if ((bVar1 & 1) == 0) {
        pbVar3 = pbVar9 + 1;
      }
      else {
        pbVar3 = *(byte **)(pbVar9 + 8);
      }
      pbVar5 = param_2 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar5 = *(byte **)(param_2 + 8);
      }
      if ((bVar1 & 1) == 0) {
        pbVar5 = pbVar5 + -1;
        pbVar7 = pbVar3 + uVar6;
        while( true ) {
          if (pbVar3 == pbVar7) goto LAB_0c19884e;
          pbVar5 = pbVar5 + 1;
          if (*pbVar3 != *pbVar5) break;
          pbVar3 = pbVar3 + 1;
        }
      }
      else {
        iVar4 = func_0x0c06ee02();
        if (iVar4 == 0) {
LAB_0c19884e:
          pbVar9 = pbVar9 + 0x18;
          while( true ) {
            if (pbVar10 == pbVar9 + -0xc) break;
            if ((int)((uint)pbVar9[-0x18] << 0x1f) < 0) {
              func_0x0c4908d4(*(undefined4 *)(pbVar9 + -0x10),*(uint *)(pbVar9 + -0x18) & 0xfffffffe
                             );
            }
            *(undefined4 *)(pbVar9 + -0x18) = *(undefined4 *)(pbVar9 + -0xc);
            *(undefined4 *)(pbVar9 + -0x14) = *(undefined4 *)(pbVar9 + -8);
            *(undefined4 *)(pbVar9 + -0x10) = *(undefined4 *)(pbVar9 + -4);
            pbVar9[-0xc] = 0;
            pbVar9[-0xb] = 0;
            pbVar9 = pbVar9 + 0xc;
          }
          pbVar10 = (byte *)param_1[1];
          while (pbVar10 != pbVar9 + -0x18) {
            pbVar10 = pbVar10 + -0xc;
            func_0x0c0761d8(pbVar10);
          }
          param_1[1] = pbVar10;
          return;
        }
      }
    }
    pbVar9 = pbVar9 + 0xc;
  } while( true );
}


