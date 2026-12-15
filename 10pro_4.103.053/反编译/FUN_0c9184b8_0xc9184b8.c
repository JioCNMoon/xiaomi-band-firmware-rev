// FUN_0c9184b8 @ 0xc9184b8  (thumb)

undefined4
FUN_0c9184b8(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uStack_50;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar10 = 0;
  *param_6 = 0;
  if (param_2 < 1) {
    param_3 = 0;
    uVar12 = 0;
    uStack_3c = 0;
  }
  else if (param_3 == 0) {
    uVar12 = 0;
    uStack_3c = 0;
  }
  else {
    iStack_2c = 0;
    iVar8 = 0;
    uVar12 = 0;
    bVar1 = false;
    uStack_38 = 0;
    uStack_50 = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_30 = 0;
    do {
      puVar11 = (uint *)(param_1 + iVar8);
      FUN_0c9231c0(0,0,1);
      if (puVar11 == (uint *)0x0) {
        uVar6 = *(uint *)(param_1 + iVar8);
      }
      else {
        uVar5 = 0;
        pbVar9 = (byte *)(param_1 + iVar8 + 9);
        while( true ) {
          uVar6 = *puVar11;
          uVar7 = uStack_30 + uVar5;
          if ((uVar6 <= uVar5) || (param_3 <= uVar10)) break;
          *(ushort *)(param_5 + uVar10 * 2 + 0x40) = (ushort)pbVar9[2];
          uVar6 = (uint)pbVar9[1];
          param_5[uVar10 + 1] = pbVar9[1];
          uVar5 = uVar5 + 1;
          iStack_2c = iStack_2c + (*pbVar9 & 0xf);
          pbVar9 = pbVar9 + 3;
          if (uVar6 != 0) {
            if (uVar12 < uVar6) {
              uVar12 = uVar6;
              uStack_3c = uVar7;
            }
            uStack_38 = uStack_38 + uVar6;
            uStack_34 = uStack_34 + 1;
          }
          if (((bVar1) || (uVar7 == param_4 * (uVar7 / param_4))) &&
             (uVar10 = uVar10 + 1 & 0xff, param_3 <= uVar10)) {
            bVar1 = true;
            uVar10 = param_3 - 1 & 0xff;
          }
        }
        uStack_50 = uStack_50 + uVar5;
        uStack_30 = uVar7;
        if ((char)puVar11[2] < '\0') {
          bVar3 = (byte)puVar11[2] & 0x7f;
          if (bVar3 < 0x22) {
            uVar6 = (uint)*param_6;
            if (bVar3 == 2) {
              iVar13 = 0;
              iVar2 = 2;
            }
            else {
              iVar13 = uVar6 + 1;
              iVar2 = iVar13;
            }
            bVar4 = (byte)iVar2;
            if (bVar3 == 2) {
              bVar4 = *param_6 + 1;
            }
            *(int *)(param_6 + uVar6 * 4 + 4) = iVar13;
            if (uStack_50 != 0) {
              uStack_50 = (uint)(iStack_2c * 0x3c) / uStack_50;
            }
            *(uint *)(param_6 + uVar6 * 4 + 0x644) = uStack_50;
            if (uStack_34 != 0) {
              uStack_34 = uStack_38 / uStack_34;
            }
            *(uint *)(param_6 + uVar6 * 4 + 0x4b4) = uStack_34;
            *(uint *)(param_6 + uVar6 * 4 + 0x194) =
                 *(int *)(param_6 + uVar6 * 4 + 0x194) + *puVar11;
            *param_6 = bVar4;
            if (-1 < (char)puVar11[2]) {
              iStack_2c = 0;
              uVar6 = *puVar11;
              uStack_38 = 0;
              uStack_34 = 0;
              uStack_50 = 0;
              goto LAB_0c9185b4;
            }
            iStack_2c = 0;
            uVar6 = *puVar11;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_50 = 0;
          }
        }
        else {
LAB_0c9185b4:
          *(uint *)(param_6 + (uint)*param_6 * 4 + 0x194) =
               *(int *)(param_6 + (uint)*param_6 * 4 + 0x194) + uVar6;
          uVar6 = *puVar11;
        }
      }
      iVar8 = iVar8 + 9 + uVar6 * 3;
    } while ((iVar8 < param_2) && (uVar10 < param_3));
    if (!bVar1) {
      param_3 = uVar10;
    }
  }
  param_5[0x3e] = (char)param_3;
  *param_5 = (char)param_3;
  FUN_0c923278(param_5,param_4,uStack_3c,uVar12);
  return 0;
}


