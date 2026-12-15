// FUN_0c727860 @ 0xc727860  (thumb)

void FUN_0c727860(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c727e90();
  FUN_0ca4ef40(6,0,0x2cc8181c,0x2cc805e4,0x2cdd7bd8);
  iVar1 = func_0x0c597408(param_1);
  uVar2 = func_0x0c596bc8();
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  func_0x0c5964b8(*(undefined4 *)(iVar1 + 8),1);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0xc),1);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x10),1);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x14),1);
  uVar2 = func_0x0c596ed8(&UNK_0c727a05,60000,iVar1);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  uVar2 = FUN_0c8ee4cc(0x2cd93eac,0,&UNK_0c7278e9,iVar1);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  return;
}


