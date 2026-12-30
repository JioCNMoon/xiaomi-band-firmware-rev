// FUN_0c9096c4 @ 0xc9096c4  (thumb)

void FUN_0c9096c4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [8];
  
  auStack_1c[0] = 0;
  iVar1 = func_0x0ca01348(*(undefined4 *)(param_1 + 0x14),auStack_1c);
  func_0x0ca000c0(iVar1,0x4000);
  func_0x0ca00540(iVar1,0x10);
  *(int *)(iVar1 + 0x18) = param_1;
  func_0x0ca01188(iVar1,0x20000064);
  *(int *)(param_1 + 0x2d4) = iVar1;
  uVar2 = func_0x0ca008d8(iVar1,0);
  *(undefined4 *)(param_1 + 0x2c4) = uVar2;
  uVar2 = func_0x0ca00df0();
  *(undefined4 *)(param_1 + 0x2c8) = uVar2;
  func_0x0ca00270(*(undefined4 *)(param_1 + 0x2c4),1);
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x2c4),0x4000);
  func_0x0ca00e90(*(undefined4 *)(param_1 + 0x2c4),*(int *)(param_1 + 0x2e4) + 0x24,0);
  func_0x0ca00ac8(*(undefined4 *)(param_1 + 0x2c4),7);
  uVar2 = func_0x0ca008d8(iVar1,0);
  *(undefined4 *)(param_1 + 0x2cc) = uVar2;
  uVar2 = func_0x0ca00df0();
  *(undefined4 *)(param_1 + 0x2d0) = uVar2;
  func_0x0ca00270(*(undefined4 *)(param_1 + 0x2cc),1);
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x2cc),0x4000);
  func_0x0ca00e90(*(undefined4 *)(param_1 + 0x2cc),*(int *)(param_1 + 0x2e4) + 0x24,0);
  func_0x0ca00ac8(*(undefined4 *)(param_1 + 0x2cc),7);
  return;
}


