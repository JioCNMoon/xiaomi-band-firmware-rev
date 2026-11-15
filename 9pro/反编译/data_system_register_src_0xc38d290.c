// data_system_register_src @ 0xc38d290  (thumb)

void data_system_register_src(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte bStack_70;
  undefined1 auStack_6f [7];
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_54 = 0;
  uStack_30 = 0x144;
  uStack_2c = 0;
  uStack_50 = param_4;
  puStack_4c = &uStack_64;
  uStack_34 = param_4;
  func_0x0c35d8b8(&puStack_4c);
  for (uVar7 = 0;
      uVar7 < (uint)((*(int *)(param_1 + 0x27c) - *(int *)(param_1 + 0x278) >> 2) * -0x49249249);
      uVar7 = uVar7 + 1) {
    iVar8 = uVar7 * 0x1c;
    func_0x0c35d892(&puStack_4c);
    func_0x0c46939a(&puStack_4c,0x2c743a5f);
    func_0x0c3b3dcc(&bStack_70,*(undefined4 *)(*(int *)(param_1 + 0x278) + iVar8 + 8));
    puVar3 = puStack_68;
    if (-1 < (int)((uint)bStack_70 << 0x1f)) {
      puVar3 = auStack_6f;
    }
    func_0x0c46939a(&puStack_4c,puVar3);
    func_0x0c0761d8(&bStack_70);
    func_0x0c46939a(&puStack_4c,0x2c743a6b);
    func_0x0c3b3dcc(&bStack_70,*(undefined4 *)(*(int *)(param_1 + 0x278) + iVar8 + 4));
    puVar3 = puStack_68;
    if (-1 < (int)((uint)bStack_70 << 0x1f)) {
      puVar3 = auStack_6f;
    }
    func_0x0c46939a(&puStack_4c,puVar3);
    func_0x0c0761d8(&bStack_70);
    func_0x0c46939a(&puStack_4c,0x2c67de8d);
    func_0x0c35d8b8(&puStack_4c);
    uVar5 = 0;
    while( true ) {
      uVar4 = uVar5 & 0xffff;
      iVar6 = *(int *)(param_1 + 0x278) + iVar8;
      iVar2 = *(int *)(iVar6 + 0xc);
      uVar5 = uVar5 + 1;
      if ((uint)(*(int *)(iVar6 + 0x10) - iVar2 >> 1) <= uVar4) break;
      func_0x0c35d8e0(&puStack_4c,(int)*(short *)(iVar2 + uVar4 * 2));
    }
    func_0x0c426f28(&puStack_4c);
    func_0x0c46939a(&puStack_4c,0x2c681cc0);
    func_0x0c35d878(&puStack_4c,*(undefined1 *)(*(int *)(param_1 + 0x278) + iVar8 + 0x18));
    func_0x0c426f68(&puStack_4c);
  }
  func_0x0c426f28();
  uVar1 = func_0x0c35d254(&uStack_64);
  func_0x0c0783be(param_1 + 0xd8,uVar1);
  func_0x0c34d6fa(&uStack_48);
  func_0x0c34d6fa(&uStack_64);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


