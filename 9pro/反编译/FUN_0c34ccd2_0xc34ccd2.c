// FUN_0c34ccd2 @ 0xc34ccd2  (thumb)

undefined4 * FUN_0c34ccd2(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar3 = FUN_0c434d3e(param_2);
  uVar11 = param_1[1];
  if (uVar11 == 0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    uVar13 = uVar11 - 1;
    if ((uVar13 & uVar11) == 0) {
      uVar12 = uVar13 & uVar3;
    }
    else {
      uVar12 = uVar3;
      if (uVar11 <= uVar3) {
        uVar12 = uVar3 - uVar11 * (uVar3 / uVar11);
      }
    }
    puVar10 = *(undefined4 **)(*param_1 + uVar12 * 4);
    if (puVar10 != (undefined4 *)0x0) {
      for (puVar10 = (undefined4 *)*puVar10; puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)*puVar10) {
        uVar8 = puVar10[1];
        if (uVar3 == uVar8) {
          bVar1 = *(byte *)(puVar10 + 2);
          bVar2 = *param_2;
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = puVar10[3];
          }
          if ((bVar2 & 1) == 0) {
            uVar6 = (uint)(bVar2 >> 1);
          }
          else {
            uVar6 = *(uint *)(param_2 + 4);
          }
          if (uVar6 == uVar8) {
            if ((bVar1 & 1) == 0) {
              pbVar4 = (byte *)((int)puVar10 + 9);
            }
            else {
              pbVar4 = (byte *)puVar10[4];
            }
            pbVar7 = param_2 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(param_2 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar9 = pbVar4 + uVar8;
              while( true ) {
                if (pbVar4 == pbVar9) {
                  return puVar10;
                }
                pbVar7 = pbVar7 + 1;
                if (*pbVar4 != *pbVar7) break;
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              iVar5 = FUN_0c06ee02();
              if (iVar5 == 0) {
                return puVar10;
              }
            }
          }
        }
        else {
          if ((uVar13 & uVar11) == 0) {
            uVar8 = uVar8 & uVar13;
          }
          else if (uVar11 <= uVar8) {
            uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
          }
          if (uVar12 != uVar8) {
            return (undefined4 *)0x0;
          }
        }
      }
    }
  }
  return puVar10;
}


