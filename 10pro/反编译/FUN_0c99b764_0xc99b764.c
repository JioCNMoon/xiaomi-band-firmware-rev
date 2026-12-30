// FUN_0c99b764 @ 0xc99b764  (thumb)

int FUN_0c99b764(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint uStack_5c;
  byte bStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30._2_2_ = 0;
  uVar2 = uStack_30._2_2_;
  uStack_30._2_2_ = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_50 = (**(code **)(param_1 + 0x60))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
  iVar11 = param_1 + (short)uStack_50 * 4;
  if (*(int *)(iVar11 + 0x11c) != 0) {
    return *(int *)(iVar11 + 0x11c);
  }
  iVar3 = FUN_0c99b688(param_1,param_2);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0xb8) == '\0') {
      iVar3 = func_0x0ca009b8();
      iVar10 = func_0x0ca00e08(param_1,0,0x14);
      *(int *)(iVar11 + 0x11c) = iVar3 + iVar10;
      return iVar3 + iVar10;
    }
    iVar10 = param_2 - *(int *)(param_1 + 0x94);
    if ((-1 < iVar10) && (iVar10 < (int)(uint)*(ushort *)(param_1 + 0xc0))) {
      iVar6 = *(int *)(*(int *)(param_1 + 0xbc) + iVar10 * 0x18 + 8);
      iVar10 = func_0x0ca00e08(param_1,0,0x14);
      iVar8 = func_0x0ca00e08(iVar3,0,0x18);
      iVar3 = func_0x0ca00e08(iVar3,0,0x19);
      iVar3 = iVar6 + iVar10 + iVar8 + iVar3;
      *(int *)(iVar11 + 0x11c) = iVar3;
      return iVar3;
    }
  }
  iVar3 = param_1 + 0x88;
  pbVar4 = (byte *)func_0x0ca00c98(iVar3);
  do {
    if (pbVar4 == (byte *)0x0) {
LAB_0c99b7fc:
      if (*(char *)(param_1 + 0xb8) == '\0') {
        iVar10 = (**(code **)(param_1 + 100))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
        uVar5 = 0;
        uStack_5c = 0;
        bStack_58 = 0;
        iStack_54 = 0;
        uVar1 = 0;
LAB_0c99b99c:
        func_0x0ca00dc0(iVar10);
        iVar8 = func_0x0ca009b8(iVar10);
        iVar6 = func_0x0ca00e08(param_1,0,0x14);
        iVar8 = iVar8 + iVar6;
      }
      else {
        iVar10 = (**(code **)(param_1 + 100))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
        func_0x0ca00dc0();
        uVar5 = func_0x0ca00438(iVar10);
        iStack_54 = func_0x0ca009b8(iVar10);
        func_0x0ca00618(iVar10,0);
        func_0x0ca005b0(iVar10,0);
        func_0x0ca002d0(iVar10,&UNK_0ca59199,1,0);
        func_0x0ca002d0(iVar10,&UNK_0ca59199,2,0);
        func_0x0ca002d0(iVar10,&UNK_0ca59199,3,0);
        func_0x0ca002d0(iVar10,&UNK_0ca59199,8,0);
        uVar1 = 0x100;
        uStack_30._2_2_ = uVar2;
LAB_0c99b870:
        iVar6 = func_0x0ca00e08(param_1,0,0x14);
        iVar7 = func_0x0ca00e08(iVar10,0,0x18);
        iVar8 = func_0x0ca00e08(iVar10,0,0x19);
        uStack_5c = 1;
        bStack_58 = 1;
        iVar8 = iVar6 + iStack_54 + iVar7 + iVar8;
      }
      *(int *)(iVar11 + 0x11c) = iVar8;
      if (iVar10 != 0) {
        puVar9 = (undefined4 *)func_0x0ca004e8(iVar3);
        if (puVar9 != (undefined4 *)0x0) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(undefined1)uStack_50);
          uStack_30 = CONCAT22(uStack_30._2_2_,uVar1);
          uStack_2c = CONCAT31(uStack_2c._1_3_,
                               bStack_58 | (byte)(uStack_5c << 1) | (byte)uStack_2c & 0xfc);
          *puVar9 = uStack_40;
          puVar9[1] = uVar5;
          puVar9[2] = iStack_54;
          puVar9[3] = iVar10;
          puVar9[4] = uStack_30;
          puVar9[5] = uStack_2c;
          FUN_0c999004(iVar10,*(undefined4 *)(param_1 + 0x84));
          return *(int *)(iVar11 + 0x11c);
        }
        func_0x0ca008e8(iVar10);
        iVar8 = *(int *)(iVar11 + 0x11c);
      }
      return iVar8;
    }
    if ((*pbVar4 == uStack_50) && (*(int *)(pbVar4 + 0xc) != 0)) {
      func_0x0ca00648(iVar3);
      iVar10 = *(int *)(pbVar4 + 0xc);
      if (iVar10 != 0) {
        uStack_50 = (uint)*pbVar4;
        uVar5 = *(undefined4 *)(pbVar4 + 4);
        iStack_54 = *(int *)(pbVar4 + 8);
        uVar1 = *(undefined2 *)(pbVar4 + 0x10);
        bStack_58 = pbVar4[0x14] & 1;
        uStack_5c = ((uint)pbVar4[0x14] << 0x1e) >> 0x1f;
        uStack_40 = *(undefined4 *)pbVar4;
        uStack_30._2_2_ = (undefined2)((uint)*(undefined4 *)(pbVar4 + 0x10) >> 0x10);
        uStack_2c = *(undefined4 *)(pbVar4 + 0x14);
        func_0x0ca008d0(pbVar4);
        if (*(char *)(param_1 + 0xb8) != '\0') {
          FUN_0c999004(iVar10,param_1);
          (**(code **)(param_1 + 0x68))(param_1,iVar10,param_2,*(undefined4 *)(param_1 + 0x5c));
          goto LAB_0c99b870;
        }
        FUN_0c999004(iVar10,param_1);
        (**(code **)(param_1 + 0x68))(param_1,iVar10,param_2,*(undefined4 *)(param_1 + 0x5c));
        goto LAB_0c99b99c;
      }
      goto LAB_0c99b7fc;
    }
    pbVar4 = (byte *)func_0x0ca00fb8();
  } while( true );
}


