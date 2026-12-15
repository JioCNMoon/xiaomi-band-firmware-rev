// FUN_0c5d51ec @ 0xc5d51ec  (thumb)

byte * FUN_0c5d51ec(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  byte abStack_60 [4];
  uint uStack_5c;
  byte *pbStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  uint uStack_44;
  int *piStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  
  piVar12 = (int *)(param_2 + 0x24);
  iVar10 = -1;
  iVar13 = 0;
  *param_1 = 2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar11 = 1 << (param_3 & 0xff);
  piVar3 = piVar12;
  iStack_30 = param_2;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = (int *)*piVar3;
    if (piVar6 != (int *)0x0) {
      pcVar5 = *(code **)(*piVar6 + 0x1c);
      piStack_2c = piVar6;
      (*pcVar5)(piVar6);
      pbVar2 = (byte *)FUN_0c5d4cdc();
      if (5 < param_3) {
        uVar14 = 0xc5d52cb;
        uVar15 = FUN_0ca47fd4();
        pbVar2 = (byte *)uVar15;
        if ((int)((ulonglong)uVar15 >> 0x20) != 0x2cd80e48) {
          return pbVar2;
        }
        pbVar4 = pbVar2;
        if (pcVar5 != (code *)0x1) {
          pbStack_54 = param_1;
          uStack_50 = param_3;
          iStack_4c = iVar10;
          puStack_48 = (undefined1 *)&iStack_30;
          uStack_44 = uVar11;
          piStack_40 = piVar12;
          iStack_3c = iVar13;
          piStack_38 = piVar3;
          uStack_34 = uVar14;
          FUN_0ca4ef40(6,0,0x2cc3cdd8,0x2cc3ccc8,pcVar5);
          FUN_0c5d51ec(abStack_60,pbVar2,pcVar5);
          uVar11 = (uint)abStack_60[0];
          if (uVar11 < 2) {
            piVar3 = *(int **)(pbVar2 + uVar11 * 4 + 0x28);
            if (piVar3 == (int *)0x0) {
              pbVar4 = (byte *)FUN_0ca4ef40(3,0,0x2cc3ce10,0x2cc3ccc8,uVar11);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cc3ce28,0x2cc3ccc8,uVar11);
              pbVar4 = (byte *)(**(code **)(*piVar3 + 8))(piVar3,pcVar5);
              if ((uStack_5c & 3) != 0) {
                pbVar4 = (byte *)FUN_0ca4ef40(4,0,0x2cc3ce3c,0x2cc3ccc8,uStack_5c);
                uVar7 = 0;
                while( true ) {
                  if ((((uVar11 != uVar7) && ((1 << uVar7 & uStack_5c) != 0)) &&
                      (piVar3 = *(int **)(pbVar2 + uVar7 * 4 + 0x28), piVar3 != (int *)0x0)) &&
                     (piVar12 = *(int **)(pbVar2 + uVar11 * 4 + 0x28), piVar12 != (int *)0x0)) {
                    uVar9 = 0;
                    do {
                      if (uVar9 == 1) {
                        uVar9 = 2;
                      }
                      pbVar4 = (byte *)(1 << (uVar9 & 0xff));
                      if (((uint)pbVar4 & piVar3[1]) != 0) {
                        (**(code **)(*piVar12 + 8))(piVar12,uVar9);
                        pbVar4 = (byte *)(**(code **)(*piVar3 + 0xc))(piVar3,uVar9);
                      }
                      uVar9 = uVar9 + 1;
                    } while (uVar9 != 6);
                  }
                  if (uVar7 != 0) break;
                  uVar7 = 1;
                }
              }
            }
          }
          else {
            pbVar4 = (byte *)FUN_0ca4ef40(3,0,0x2cc3cdf0,0x2cc3ccc8,uVar11);
          }
        }
        return pbVar4;
      }
      if ((uVar11 & *(uint *)(pbVar2 + 4)) == 0) {
        uVar7 = piStack_2c[1] & 0x3f;
        if (uVar7 != 0) {
          uVar7 = 1;
        }
        iVar8 = uVar7 << 8;
      }
      else {
        iVar8 = 0x100;
      }
      bVar1 = *pbVar2;
      if (iVar10 < (int)(iVar8 + (uint)bVar1)) {
        *param_1 = (byte)iVar13;
        iVar10 = iVar8 + (uint)bVar1;
      }
    }
    if (iVar13 != 0) break;
    iVar13 = 1;
  }
  uVar11 = (uint)*param_1;
  if (uVar11 != 2) {
    uVar7 = 0;
    (**(code **)(**(int **)(iStack_30 + (uVar11 + 10) * 4) + 0x1c))();
    pbVar2 = (byte *)FUN_0c5d4cdc();
    bVar1 = *pbVar2;
    while( true ) {
      piVar12 = piVar12 + 1;
      piVar3 = (int *)*piVar12;
      if (((uVar11 != uVar7) && (piVar3 != (int *)0x0)) && ((piVar3[1] & 0x3fU) != 0)) {
        (**(code **)(*piVar3 + 0x1c))();
        pbVar2 = (byte *)FUN_0c5d4cdc();
        if (*pbVar2 < bVar1) {
          *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1 << uVar7;
        }
      }
      if (uVar7 != 0) break;
      uVar7 = 1;
    }
  }
  return param_1;
}


