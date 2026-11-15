//  @ 0xc199908  (thumb)

void FUN_0c199908(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 auStack_24 [2];
  
  *(undefined2 *)(param_1 + 0x4ad) = *(undefined2 *)param_2;
  uVar3 = *param_2 & 4;
  bVar6 = (*param_2 & 4) != 0;
  if (bVar6) {
    uVar3 = (uint)param_2[1];
  }
  iVar4 = param_1 + 0x4c;
  if (bVar6) {
    uVar3 = (uVar3 << 0x1d) >> 0x1f;
  }
  uVar5 = uVar3 ^ 1;
  *(char *)(param_1 + 0x378) = (char)uVar5;
  auStack_24[0] = 0x2c674c88;
  iVar1 = FUN_0c187530(iVar4,auStack_24);
  param_1 = param_1 + 0x50;
  if (param_1 != iVar1) {
    func_0x0c06b0e8(6,0x2c67500d,0x2c674d55,0xffffffff);
    auStack_24[0] = 0x2c674c88;
    puVar2 = (undefined4 *)create_setting(iVar4,auStack_24);
    (**(code **)(*(int *)*puVar2 + 0x24))((int *)*puVar2,uVar3,0xffffffff);
  }
  auStack_24[0] = 0x2c676430;
  iVar1 = FUN_0c187530(iVar4,auStack_24);
  if (param_1 != iVar1) {
    func_0x0c06b0e8(6,0x2c67501b,0x2c674d55,0x1f);
    auStack_24[0] = 0x2c676430;
    puVar2 = (undefined4 *)create_setting(iVar4,auStack_24);
    (**(code **)(*(int *)*puVar2 + 0x24))((int *)*puVar2,uVar5,0x1f);
  }
  auStack_24[0] = 0x2c676438;
  iVar1 = FUN_0c187530(iVar4,auStack_24);
  if (param_1 != iVar1) {
    func_0x0c06b0e8(6,0x2c67502d,0x2c674d55,1);
    auStack_24[0] = 0x2c676438;
    puVar2 = (undefined4 *)create_setting(iVar4,auStack_24);
    (**(code **)(*(int *)*puVar2 + 0x24))((int *)*puVar2,uVar5,1);
  }
  return;
}


