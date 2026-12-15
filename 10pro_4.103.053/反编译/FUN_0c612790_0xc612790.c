// FUN_0c612790 @ 0xc612790  (thumb)

void FUN_0c612790(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c5f77ac();
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x60) == '\0') {
      func_0x0c595b38(iVar1,1);
    }
    FUN_0c909364(iVar1,0x20119f80,0xff,0);
    func_0x0c596ca0(iVar1,3);
    func_0x0c5964c0(iVar1,*(undefined4 *)(param_3 + param_2 * 0x1c + 0x20));
  }
  iVar1 = FUN_0c5f78a4(param_1);
  if (iVar1 != 0) {
    FUN_0c909364(iVar1,0x20119f5c,0xff,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(iVar1,uStack_1c,0);
    func_0x0c596ca0(iVar1,3);
    func_0x0c5964c0(iVar1,*(undefined4 *)(param_3 + param_2 * 0x1c + 0x20));
  }
  if (param_2 == 2) {
    if (*(char *)(*(int *)(iRam201055bc + 0x7c) + 0x14) == '\x01') {
      uVar2 = 0x2cc49b44;
    }
    else {
      uVar2 = 0x2cc49adc;
    }
    uVar2 = FUN_0ca41974(uVar2);
    (*(code *)0x1c075625)(iVar1,uVar2);
    return;
  }
  return;
}


