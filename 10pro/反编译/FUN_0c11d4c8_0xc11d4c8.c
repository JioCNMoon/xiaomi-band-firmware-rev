// FUN_0c11d4c8 @ 0xc11d4c8  (thumb)

void FUN_0c11d4c8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r8;
  uint uVar6;
  bool bVar7;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0xffffffff;
  _uStack_34 = 0xffffffff;
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  if (*(int *)(param_4 + 0x18) == 0) {
    uVar6 = *(uint *)(param_4 + 4);
    uVar2 = *(uint *)(param_4 + 8);
    iVar4 = *(int *)(param_4 + 0xc);
    bVar7 = *(uint *)(param_1 + 0xc0) < 0x400;
    uStack_44 = *(uint *)(param_4 + 0x1c);
    if (bVar7) {
      unaff_r8 = 3;
    }
    if (!bVar7) {
      unaff_r8 = (uint)(iVar4 << 0x14) >> 0x1e;
    }
    if ((*(int *)(param_1 + 0x28) == 0) && (param_3 != 0)) {
      FUN_0c1158f8(param_3,&uStack_30);
      FUN_0c1158f8(param_3 + 0x100,(int)&uStack_2c + 1);
    }
    uVar3 = 0;
    uStack_40 = uVar2 & 0xfffff | (uStack_44 & 3) << 0x14 | iVar4 << 0x16;
    uVar6 = uVar6 & 0x3ffff;
    uStack_3c = uVar6 | unaff_r8 << 0x1e;
    pbVar1 = (byte *)((int)&uStack_44 + 3);
    uVar2 = 0;
    do {
      pbVar1 = pbVar1 + 1;
      uVar5 = (uint)*pbVar1;
      if ((int)(uVar5 << 0x1f) < 0) {
        uVar2 = uVar2 ^ uVar3 + 1;
      }
      if ((int)(uVar5 << 0x1e) < 0) {
        uVar2 = uVar2 ^ uVar3 + 2;
      }
      if ((int)(uVar5 << 0x1d) < 0) {
        uVar2 = uVar2 ^ uVar3 + 3;
      }
      if ((int)(uVar5 << 0x1c) < 0) {
        uVar2 = uVar2 ^ uVar3 + 4;
      }
      if ((int)(uVar5 << 0x1b) < 0) {
        uVar2 = uVar2 ^ uVar3 + 5;
      }
      if ((int)(uVar5 << 0x1a) < 0) {
        uVar2 = uVar2 ^ uVar3 + 6;
      }
      if ((int)(uVar5 << 0x19) < 0) {
        uVar2 = uVar2 ^ uVar3 + 7;
      }
      uVar3 = uVar3 + 8;
      if ((int)(uVar5 << 0x18) < 0) {
        uVar2 = uVar2 ^ uVar3;
      }
    } while (uVar3 != 0x40);
    uStack_3c._2_2_ = (ushort)(uStack_3c >> 0x10);
    uStack_3c._0_2_ = (undefined2)uVar6;
    uStack_3c = CONCAT22(uStack_3c._2_2_ | (ushort)((uVar2 & 0xfff) << 2),(undefined2)uStack_3c);
    FUN_0c115bc0(param_1,&uStack_40);
    FUN_0c115bc0(param_1,&uStack_3c);
    uStack_38 = uStack_40;
    _uStack_34 = CONCAT22((undefined2)uStack_3c,uStack_34);
    uStack_30._3_1_ = (undefined1)(uStack_3c >> 0x10);
    uStack_2c._0_1_ = (undefined1)(uStack_3c >> 0x18);
  }
  else {
    _uStack_34 = 0xffffff00;
  }
  (**(code **)(param_1 + 0x80))
            (param_1,param_2,param_3,*(undefined4 *)(param_1 + 0xc0),&uStack_38,0x10);
  return;
}


