// FUN_0c887240 @ 0xc887240  (thumb)

int FUN_0c887240(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 uVar14;
  int iVar15;
  undefined4 uStack_60;
  uint uStack_58;
  byte bStack_54;
  int iStack_50;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30._2_2_ = 0;
  uVar2 = uStack_30._2_2_;
  uStack_30._2_2_ = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uVar3 = (**(code **)(param_1 + 0x80))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
  iVar15 = param_1 + (short)uVar3 * 4;
  iVar4 = *(int *)(iVar15 + 0x144);
  if (iVar4 == 0) {
    uVar12 = *(uint *)(param_1 + 0xb4);
    if (((uVar12 <= param_2) && (uVar11 = *(uint *)(param_1 + 0xb8), param_2 <= uVar11)) &&
       ((int)uVar12 <= (int)uVar11)) {
      uVar5 = 0;
      while (*(ushort *)(param_1 + 0xe0) != uVar5) {
        if (param_2 - uVar12 == uVar5) {
          iVar4 = *(int *)(param_1 + 0xdc) + uVar5 * 0x18;
          iVar13 = *(int *)(iVar4 + 0xc);
          if ((iVar13 != 0) && (uVar5 < *(ushort *)(param_1 + 0xe0))) {
            iVar4 = *(int *)(iVar4 + 8);
            if (*(char *)(param_1 + 0xd8) == '\0') {
              iVar13 = func_0x0c596100(param_1,0,0x14);
              iVar13 = iVar13 + iVar4;
            }
            else {
              iVar7 = func_0x0c596100(param_1,0,0x14);
              iVar8 = func_0x0c596100(iVar13,0,0x18);
              iVar13 = func_0x0c596100(iVar13,0,0x19);
              iVar13 = iVar13 + iVar7 + iVar4 + iVar8;
            }
            *(int *)(iVar15 + 0x144) = iVar13;
            return iVar13;
          }
          break;
        }
        uVar5 = uVar5 + 1;
        if ((int)uVar11 < (int)(uVar5 + uVar12)) break;
      }
    }
    iVar13 = param_1 + 0xa8;
    pbVar6 = (byte *)func_0x0c597308(iVar13);
    while (pbVar6 != (byte *)0x0) {
      if ((*pbVar6 == uVar3) && (*(int *)(pbVar6 + 0xc) != 0)) {
        func_0x0c597188(iVar13);
        iVar7 = *(int *)(pbVar6 + 0xc);
        if (iVar7 != 0) {
          uStack_60 = *(undefined4 *)(pbVar6 + 4);
          iStack_50 = *(int *)(pbVar6 + 8);
          uVar1 = *(undefined2 *)(pbVar6 + 0x10);
          uVar3 = (uint)*pbVar6;
          bStack_54 = pbVar6[0x14] & 1;
          uStack_58 = ((uint)pbVar6[0x14] << 0x1e) >> 0x1f;
          uStack_40 = *(undefined4 *)pbVar6;
          uStack_30._2_2_ = (undefined2)((uint)*(undefined4 *)(pbVar6 + 0x10) >> 0x10);
          uStack_2c = *(undefined4 *)(pbVar6 + 0x14);
          func_0x0c596b38(pbVar6);
          if (*(char *)(param_1 + 0xd8) != '\0') {
            FUN_0c8868d8(iVar7,param_1);
            (**(code **)(param_1 + 0x88))(param_1,iVar7,param_2,*(undefined4 *)(param_1 + 0x7c));
            goto LAB_0c887348;
          }
          FUN_0c8868d8(iVar7,param_1);
          (**(code **)(param_1 + 0x88))(param_1,iVar7,param_2,*(undefined4 *)(param_1 + 0x7c));
          goto LAB_0c887412;
        }
        break;
      }
      pbVar6 = (byte *)func_0x0c597628();
    }
    if (*(char *)(param_1 + 0xd8) == '\0') {
      iVar7 = (**(code **)(param_1 + 0x84))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
      func_0x0c5974f0();
      uStack_60 = func_0x0c596de8(iVar7);
      iStack_50 = func_0x0c596fa0(iVar7);
      bStack_54 = 0;
      uStack_58 = 0;
      uVar1 = 0;
LAB_0c887412:
      uVar14 = (undefined1)uVar3;
      iVar4 = func_0x0c596100(param_1,0,0x14);
      iVar4 = iVar4 + iStack_50;
    }
    else {
      iVar7 = (**(code **)(param_1 + 0x84))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
      func_0x0c5974f0();
      uStack_60 = func_0x0c596de8(iVar7);
      iStack_50 = func_0x0c596fa0(iVar7);
      func_0x0c5972b8(iVar7,0);
      func_0x0c596ef0(iVar7,0);
      func_0x0c595e50(iVar7,0xc886a19,1,0);
      func_0x0c595e50(iVar7,0xc886a19,2,0);
      func_0x0c595e50(iVar7,0xc886a19,3,0);
      func_0x0c595e50(iVar7,0xc886a19,8,0);
      uVar1 = 0x100;
      uStack_30._2_2_ = uVar2;
LAB_0c887348:
      uVar14 = (undefined1)uVar3;
      iVar8 = func_0x0c596100(param_1,0,0x14);
      iVar9 = func_0x0c596100(iVar7,0,0x18);
      iVar4 = func_0x0c596100(iVar7,0,0x19);
      uStack_58 = 1;
      bStack_54 = 1;
      iVar4 = iVar4 + iVar8 + iStack_50 + iVar9;
    }
    *(int *)(iVar15 + 0x144) = iVar4;
    if (iVar7 != 0) {
      puVar10 = (undefined4 *)func_0x0c5971d0(iVar13);
      if (puVar10 == (undefined4 *)0x0) {
        func_0x0c597748(iVar7);
        iVar4 = *(int *)(iVar15 + 0x144);
      }
      else {
        uStack_40 = CONCAT31(uStack_40._1_3_,uVar14);
        uStack_30 = CONCAT22(uStack_30._2_2_,uVar1);
        uStack_2c = CONCAT31(uStack_2c._1_3_,
                             bStack_54 | (byte)(uStack_58 << 1) | (byte)uStack_2c & 0xfc);
        *puVar10 = uStack_40;
        puVar10[1] = uStack_60;
        puVar10[2] = iStack_50;
        puVar10[3] = iVar7;
        puVar10[4] = uStack_30;
        puVar10[5] = uStack_2c;
        FUN_0c8868d8(iVar7,*(undefined4 *)(param_1 + 0xa4));
        iVar4 = *(int *)(iVar15 + 0x144);
      }
    }
  }
  return iVar4;
}


