// FUN_0c91e2a0 @ 0xc91e2a0  (thumb)

undefined4
FUN_0c91e2a0(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  *param_6 = 0;
  if (param_2 < 1) {
    param_3 = 0;
    uVar10 = 0;
    uStack_3c = 0;
  }
  else if (param_3 == 0) {
    uVar10 = 0;
    uStack_3c = 0;
  }
  else {
    iStack_2c = 0;
    uVar10 = 0;
    iVar11 = 0;
    uVar7 = 0;
    bVar2 = false;
    uStack_38 = 0;
    uStack_34 = 0;
    bVar3 = false;
    uStack_3c = 0;
    uStack_30 = 0;
    do {
      iVar12 = iVar11 + 0xd;
      puVar9 = (uint *)(param_1 + iVar11);
      iVar11 = iVar12;
      if (puVar9 != (uint *)0x0) {
        if ((char)puVar9[2] < '\0') {
          if (((byte)puVar9[2] & 0x7f) < 0x22) {
            bVar3 = true;
          }
        }
        else {
          *(uint *)(param_6 + (uint)*param_6 * 4 + 0x194) =
               *(int *)(param_6 + (uint)*param_6 * 4 + 0x194) + *puVar9;
          bVar3 = false;
        }
        uVar4 = 0;
        pbVar8 = (byte *)(param_1 + iVar12);
        while( true ) {
          uVar6 = uStack_30 + uVar4;
          if ((*puVar9 <= uVar4) || (param_3 <= uVar7)) break;
          uVar5 = (uint)pbVar8[1];
          param_5[uVar7 + 1] = pbVar8[1];
          uVar4 = uVar4 + 1;
          iStack_2c = iStack_2c + (uint)(*pbVar8 >> 4);
          iVar12 = iVar12 + 9;
          if (uVar5 != 0) {
            if (uVar10 < uVar5) {
              uVar10 = uVar5;
              uStack_3c = uVar6;
            }
            uStack_38 = uStack_38 + uVar5;
            uStack_34 = uStack_34 + 1;
          }
          if (((bVar2) || (uVar6 == param_4 * (uVar6 / param_4))) &&
             (uVar7 = uVar7 + 1 & 0xff, param_3 <= uVar7)) {
            bVar2 = true;
            uVar7 = param_3 - 1 & 0xff;
          }
          pbVar8 = pbVar8 + 9;
        }
        iVar11 = iVar12;
        uStack_30 = uVar6;
        if (bVar3) {
          bVar1 = *param_6;
          uVar4 = (uint)bVar1;
          if (uVar4 < 100) {
            if ((puVar9[2] & 0x7f) == 2) {
              iVar12 = 0;
            }
            else {
              iVar12 = uVar4 + 1;
            }
            *(int *)(param_6 + uVar4 * 4 + 4) = iVar12;
            uVar6 = *puVar9;
            *(int *)(param_6 + uVar4 * 4 + 0x4b4) = iStack_2c;
            *(uint *)(param_6 + uVar4 * 4 + 0x194) = *(int *)(param_6 + uVar4 * 4 + 0x194) + uVar6;
            if (uStack_34 != 0) {
              uStack_34 = uStack_38 / uStack_34;
            }
            uVar6 = uStack_34;
            iStack_2c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            *(uint *)(param_6 + uVar4 * 4 + 0x644) = uVar6;
            *param_6 = bVar1 + 1;
          }
        }
      }
    } while ((iVar11 < param_2) && (uVar7 < param_3));
    if (!bVar2) {
      param_3 = uVar7;
    }
  }
  *param_5 = (char)param_3;
  FUN_0c923278(param_5,param_4,uStack_3c,uVar10);
  return 0;
}


