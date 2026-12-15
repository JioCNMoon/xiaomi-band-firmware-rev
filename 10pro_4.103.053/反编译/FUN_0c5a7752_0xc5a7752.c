// FUN_0c5a7752 @ 0xc5a7752  (thumb)

void FUN_0c5a7752(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  FUN_0ca61a5c(1,&uStack_30);
  *(undefined4 *)(param_1 + 0x160) = uStack_30;
  *(undefined2 *)(param_1 + 0x1bc) = *(undefined2 *)(param_2 + 0x1c);
  uVar2 = (uint)*(ushort *)(param_2 + 8);
  bVar3 = uVar2 == 3;
  if (bVar3) {
    uVar2 = *(uint *)(param_1 + 0x164);
  }
  if (bVar3) {
    *(uint *)(param_2 + 0x24) = uVar2;
  }
  func_0x0c595e30(param_1 + 0x330,param_2,0xd0);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(2,&uStack_30);
  uVar1 = uStack_30;
  uStack_2c = 1;
  uStack_30 = 0x18;
  *(undefined4 *)(param_1 + 0x400) = uVar1;
  *param_3 = 0;
  FUN_0c5a70b4(param_1,param_2,0x18,1,param_3);
  return;
}


