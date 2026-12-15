// scaleY @ 0xc61a0b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scaleY(int param_1)

{
  uint3 uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_61;
  undefined4 auStack_60 [2];
  ushort uStack_58;
  ushort uStack_54;
  ushort uStack_52;
  ushort uStack_50;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  
  *(undefined1 *)(param_1 + 0x1c8) = 1;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x70))();
  auStack_60[0] = 0x100;
  iVar4 = (**(code **)(*(int *)(param_1 + 0xb0) + 0x8c))
                    (*(int *)(param_1 + 0xb0),param_1 + 0x1c9,auStack_60);
  if (iVar4 != 0) {
    *(undefined1 *)(param_1 + 0x1c8) = 4;
    func_0x0c596140(param_1 + 0x114,param_1 + 0x1c8);
    return;
  }
  *(undefined4 *)(param_1 + 0x2cc) = auStack_60[0];
  func_0x0c596140(param_1 + 0x114,param_1 + 0x1c8);
  if (*(int *)(param_1 + 0x3ec) == 0) {
    uVar5 = func_0x0c8ee6e4(7,_DAT_0c61a230,param_1);
    *(undefined4 *)(param_1 + 0x3ec) = uVar5;
  }
  iVar4 = *(int *)(param_1 + 0x3e4);
  if (iVar4 == 0) {
    iVar4 = func_0x0c85f5d8();
    *(int *)(param_1 + 0x3e4) = iVar4;
    if (iVar4 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c61a22c,_DAT_0c61a228,_DAT_0c61a224);
      goto LAB_0c61a1b2;
    }
  }
  uStack_38 = *_DAT_0c61a218;
  uStack_34 = _DAT_0c61a218[1];
  uStack_30 = _DAT_0c61a218[2];
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_54 = 0;
  uStack_52 = 0;
  uStack_50 = 0;
  func_0x0c34b094(iVar4,&uStack_54,&uStack_61);
  uVar3 = uStack_54;
  uStack_58 = uStack_54 << 8 | uStack_54 >> 8;
  iVar4 = CONCAT22(uStack_50,uStack_52);
  uStack_48 = 0xf6000000;
  uVar2 = uStack_52 >> 8;
  uVar1 = (uint3)uStack_50;
  uStack_30._3_1_ = (undefined1)(uStack_50 >> 8);
  uStack_50 = 0;
  uStack_4d = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_44 = 0x30;
  uStack_4e = 5;
  uStack_54 = 0;
  uStack_52 = 0;
  uStack_2c._3_1_ = (undefined1)(uVar3 >> 8);
  uStack_2c = CONCAT13(uStack_2c._3_1_,
                       (uint3)((uint)(iVar4 << 0x18) >> 8) | (uint3)(((uint)uVar2 << 0x10) >> 8) |
                       uVar1 & 0xff);
  uStack_28._0_1_ = (undefined1)uVar3;
  uStack_4c = 0;
  if (*(int *)(param_1 + 1000) != 0) {
    func_0x0c35037c(*(undefined4 *)(param_1 + 0x3e4));
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  uVar5 = func_0x0c3502b8(*(undefined4 *)(param_1 + 0x3e4),&uStack_54,&uStack_38,0x1f,0,0,
                          _DAT_0c61a21c);
  *(undefined4 *)(param_1 + 1000) = uVar5;
LAB_0c61a1b2:
  if (*(int *)(param_1 + 0x3dc) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3dc) = 0;
  }
  if (*(int *)(param_1 + 0x3e0) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3e0) = 0;
  }
  uVar5 = func_0x0c596ed8(_DAT_0c61a220,500,param_1);
  *(undefined4 *)(param_1 + 0x3dc) = uVar5;
  return;
}


