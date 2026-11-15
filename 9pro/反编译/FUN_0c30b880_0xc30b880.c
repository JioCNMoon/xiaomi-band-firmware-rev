//  @ 0xc30b880  (thumb)

uint FUN_0c30b880(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_7c;
  undefined1 auStack_78 [4];
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  
  uVar7 = 0;
  uVar9 = 0;
  FUN_0c30833e();
  do {
    if (*(int *)(param_1 + 0x150) < 0) {
      if (*(int *)(param_1 + 0x14c) < 1) {
        func_0x0c06b0e8(6,0x2c6f381b);
      }
      else {
        for (uVar8 = *(uint *)(param_1 + 0xf4); uVar8 <= *(uint *)(param_1 + 0xf8);
            uVar8 = uVar8 + 1) {
          iVar3 = *(int *)(param_1 + 0x158) + 1;
          *(int *)(param_1 + 0x158) = iVar3;
          if ((iVar3 < *(int *)(param_1 + 0xf4)) || ((int)*(uint *)(param_1 + 0xf8) < iVar3)) {
            *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0xf4);
          }
          iVar3 = FUN_0c307ac8(param_1,*(undefined4 *)(param_1 + 0x158));
          if ((*(byte *)(iVar3 + 2) & 0xf0) == 0x30) {
            *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xf | 0x40;
            iVar5 = *(int *)(param_1 + 0xe1c) + 1;
            *(int *)(param_1 + 0xe1c) = iVar5;
            *(int *)(iVar3 + 4) = iVar5;
            *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
            uVar4 = *(undefined4 *)(param_1 + 0x158);
            goto LAB_0c30b926;
          }
        }
        func_0x0c06b0e8(6,0x2c6f3848,*(undefined4 *)(param_1 + 0x14c));
      }
      uVar4 = 0xffffffff;
LAB_0c30b926:
      *(undefined4 *)(param_1 + 0x150) = uVar4;
      *(undefined4 *)(param_1 + 0x154) = 0;
    }
    if ((param_4 == 0) && (iVar3 = FUN_0c307442(param_1,1), iVar3 == 0)) {
LAB_0c30b9f4:
      uVar8 = 0xffffffff;
LAB_0c30b9f8:
      if (uVar7 == 0) {
        uVar8 = 0xffffffff;
      }
      goto LAB_0c30bac8;
    }
    if (*(int *)(param_1 + 0x150) < 0) {
      func_0x0c06b0e8(6,0x2c6f3894);
      goto LAB_0c30b9f4;
    }
    puVar2 = (uint *)FUN_0c307ac8(param_1);
    uVar8 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x154);
    *puVar2 = *puVar2 & 0xfff003ff | (((*puVar2 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
    addIntervalHandler(param_1,*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x154));
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
    uVar6 = *(int *)(param_1 + 0x154) + 1;
    *(uint *)(param_1 + 0x154) = uVar6;
    if (*(uint *)(param_1 + 0xc) <= uVar6) {
      *(byte *)((int)puVar2 + 2) = *(byte *)((int)puVar2 + 2) & 0xf | 0x50;
      *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    }
    if ((int)uVar8 < 0) goto LAB_0c30b9f8;
    uVar9 = uVar9 + 1;
    if (*(int *)(param_1 + 0x74) != 0) {
      *(byte *)((int)puVar2 + 3) = *(byte *)((int)puVar2 + 3) & 0xfd;
    }
    if ((int)((uint)*(byte *)((int)puVar2 + 3) << 0x1e) < 0) {
      iStack_7c = 0;
LAB_0c30ba10:
      uVar7 = FUN_0c30b5be(param_1,uVar8,param_2,param_3);
      bVar1 = *(byte *)((int)puVar2 + 3);
      if ((bVar1 & 2) == 0) {
        uVar4 = FUN_0c307b3a(param_1);
        uVar7 = FUN_0c307c18(param_1,uVar8,uVar4,auStack_78);
        if ((((uVar7 != 0) &&
             (iVar3 = func_0x0c06674e(uVar4,param_2,*(undefined4 *)(param_1 + 0xc0)),
             uVar7 = bVar1 & 2, iVar3 == 0)) && (uVar7 = 0, iStack_74 == *(int *)(param_3 + 4))) &&
           (iStack_70 == *(int *)(param_3 + 8))) {
          uVar7 = (uint)(iStack_6c == *(int *)(param_3 + 0xc));
        }
        FUN_0c307b8a(param_1,uVar4);
      }
      if (uVar7 == 1) {
        *(byte *)((int)puVar2 + 3) = *(byte *)((int)puVar2 + 3) | 2;
LAB_0c30bac8:
        if (1 < uVar9) {
          func_0x0c06b0e8(6,0x2c6f3916,uVar9);
          *(uint *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + -1 + uVar9;
        }
        return uVar8;
      }
      uVar6 = uVar8 / *(uint *)(param_1 + 0xc);
      iVar3 = FUN_0c307ac8(param_1,uVar6);
      FUN_0c307bd4(param_1,iVar3);
      if (iStack_7c != 0) {
        *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) | 1;
        func_0x0c06b0e8(6,0x2c6f38f1,uVar6);
      }
      uVar4 = 0xf8;
    }
    else {
      iStack_7c = FUN_0c307d22(param_1,uVar8);
      if (iStack_7c == 1) goto LAB_0c30ba10;
      func_0x0c06b0e8(6,0x2c6f38c6,uVar8);
      uVar4 = 0x225;
    }
    FUN_0c30b790(param_1,uVar8,1,uVar4);
    FUN_0c307b0c(param_1);
  } while( true );
}


