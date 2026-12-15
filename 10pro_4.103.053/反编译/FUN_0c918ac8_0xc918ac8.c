// FUN_0c918ac8 @ 0xc918ac8  (thumb)

undefined4
FUN_0c918ac8(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar6 = 0;
  *param_6 = 0;
  if (param_2 < 1) {
    uVar5 = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    uVar6 = 0;
    uVar5 = 0;
  }
  else {
    bVar2 = false;
    iVar9 = 0;
    uVar6 = 0;
    uVar5 = 0;
    iVar11 = 0;
    uVar4 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    bVar3 = false;
    uStack_30 = 0;
    do {
      puVar10 = (uint *)(param_1 + iVar11);
      if (puVar10 == (uint *)0x0) {
        iVar11 = iVar11 + 0xd;
      }
      else {
        if ((char)puVar10[2] < '\0') {
          if (((byte)puVar10[2] & 0x7f) < 0x22) {
            bVar3 = true;
          }
        }
        else {
          *(uint *)(param_6 + (uint)*param_6 * 4 + 0x194) =
               *(int *)(param_6 + (uint)*param_6 * 4 + 0x194) + *puVar10;
          bVar3 = false;
        }
        uVar8 = 0;
        puVar12 = puVar10;
        uStack_2c = uVar6;
        while( true ) {
          uVar6 = uStack_2c;
          uVar7 = uStack_30 + uVar8;
          if ((*puVar10 <= uVar8) || (param_3 <= uVar4)) break;
          uVar6 = (uint)*(byte *)((int)puVar12 + 0xd);
          if (uVar5 < uVar6) {
            uVar5 = uVar6;
            uStack_2c = uVar7;
          }
          param_5[uVar4 + 1] = *(byte *)((int)puVar12 + 0xd);
          if (((bVar2) || (uVar7 == param_4 * (uVar7 / param_4))) &&
             (uVar4 = uVar4 + 1 & 0xff, param_3 <= uVar4)) {
            bVar2 = true;
            uVar4 = param_3 - 1 & 0xff;
          }
          uVar8 = uVar8 + 1;
          iVar9 = iVar9 + (uint)*(byte *)((int)puVar12 + 0xe);
          if (uVar6 != 0) {
            uStack_38 = uStack_38 + uVar6;
            uStack_34 = uStack_34 + 1;
          }
          puVar12 = puVar12 + 1;
        }
        iVar11 = (0xd - param_1) + (int)puVar12;
        uStack_30 = uVar7;
        if (bVar3) {
          bVar1 = *param_6;
          uVar8 = (uint)bVar1;
          if (uVar8 < 100) {
            if ((puVar10[2] & 0x7f) == 2) {
              uStack_2c = 0;
            }
            else {
              uStack_2c = uVar8 + 1;
            }
            *(uint *)(param_6 + uVar8 * 4 + 4) = uStack_2c;
            if ((char)puVar10[2] < '\0') {
              *(int *)(param_6 + uVar8 * 4 + 0x194) =
                   *(int *)(param_6 + uVar8 * 4 + 0x194) + *(int *)((int)puVar10 + 9);
            }
            if (uStack_34 != 0) {
              uStack_34 = uStack_38 / uStack_34;
            }
            uVar7 = uStack_34;
            *(int *)(param_6 + uVar8 * 4 + 0x4b4) = iVar9;
            iVar9 = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            *(uint *)(param_6 + uVar8 * 4 + 0x644) = uVar7;
            *param_6 = bVar1 + 1;
          }
        }
      }
    } while ((iVar11 < param_2) && (uVar4 < param_3));
    if (!bVar2) {
      param_3 = uVar4;
    }
  }
  *param_5 = (char)param_3;
  FUN_0c923278(param_5,param_4,uVar6,uVar5);
  return 0;
}


