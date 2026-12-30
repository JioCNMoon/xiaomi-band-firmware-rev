// FUN_0c602f10 @ 0xc602f10  (thumb)

void FUN_0c602f10(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(param_2 + 100) = param_1;
  *(undefined4 *)(unaff_r5 + 0x140) = unaff_r4;
  iVar1 = func_0x0c4c9518(param_1,0x2cb87324);
  if ((iVar1 == 0) && (iVar1 = FUN_0c31afe0(0x2cb87440,0), iVar1 == 1)) {
    FUN_0c31adb0(param_1,param_2,0x2cb86e88);
    return;
  }
  iVar1 = func_0x0c4c9518(param_1,0x2cb8733c);
  if ((iVar1 == 0) && (iVar1 = FUN_0c31afe0(0x2cbabe0c,0), iVar1 == 1)) {
    FUN_0c31adb0(param_1,param_2,0x2cb86f5c);
    return;
  }
  iVar1 = func_0x0c4c9518(param_1,0x2cb87358);
  if ((iVar1 == 0) && (iVar1 = FUN_0c31afe0(0x2cbac31c,0), iVar1 == 1)) {
    FUN_0c31adb0(param_1,param_2,0x2cb86f28);
    return;
  }
  return;
}


