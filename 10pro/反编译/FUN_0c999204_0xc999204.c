// FUN_0c999204 @ 0xc999204  (thumb)

void FUN_0c999204(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  func_0x0ca00dc0();
  iVar1 = func_0x0ca00438(param_1);
  iVar2 = func_0x0ca009b8(param_1);
  iVar3 = func_0x0ca00e08(param_1,0,0x30);
  iVar5 = iVar1;
  if (iVar1 < iVar2) {
    iVar5 = iVar2;
  }
  *(int *)(param_1 + 0xd4) = iVar5 / 2 - iVar3;
  uVar4 = func_0x0ca00e08(param_1,0,0x12);
  *(undefined4 *)(param_1 + 0xe0) = uVar4;
  uVar4 = func_0x0ca00e08(param_1,0,0x10);
  *(undefined4 *)(param_1 + 0xe4) = uVar4;
  if (*(int *)(param_1 + 0xd8) < 0) {
    *(int *)(param_1 + 0xd8) = iVar1 >> 1;
    *(int *)(param_1 + 0xdc) = iVar2 >> 1;
  }
  return;
}


