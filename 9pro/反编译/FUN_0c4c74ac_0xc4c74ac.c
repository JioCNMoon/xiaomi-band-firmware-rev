// FUN_0c4c74ac @ 0xc4c74ac  (thumb)

void FUN_0c4c74ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x9c);
  uVar1 = FUN_0c4ca1c8(0x2c7afa1c);
  if (1 < uVar1) {
    draw_alipay_select_list(0x2c7afa28,0x2c7aff1c);
  }
  *(undefined1 *)(iVar2 + 0x20) = 3;
  FUN_0c4c72f4(iVar2,8,param_3,3,param_4);
  FUN_0c4c72bc(iVar2);
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_0c0e0aa0();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}


