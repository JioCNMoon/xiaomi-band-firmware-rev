// FUN_0c8867f0 @ 0xc8867f0  (thumb)

void FUN_0c8867f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  func_0x0c5974f0();
  iVar1 = func_0x0c596de8(param_1);
  iVar2 = func_0x0c596fa0(param_1);
  iVar3 = func_0x0c596100(param_1,0,0x30);
  iVar5 = iVar1;
  if (iVar1 < iVar2) {
    iVar5 = iVar2;
  }
  *(int *)(param_1 + 0xf4) = iVar5 / 2 - iVar3;
  uVar4 = func_0x0c596100(param_1,0,0x12);
  *(undefined4 *)(param_1 + 0x100) = uVar4;
  uVar4 = func_0x0c596100(param_1,0,0x10);
  *(undefined4 *)(param_1 + 0x104) = uVar4;
  if (*(int *)(param_1 + 0xf8) < 0) {
    *(int *)(param_1 + 0xf8) = iVar1 >> 1;
    *(int *)(param_1 + 0xfc) = iVar2 >> 1;
  }
  return;
}


