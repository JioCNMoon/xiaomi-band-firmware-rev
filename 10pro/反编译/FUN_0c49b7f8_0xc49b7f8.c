// FUN_0c49b7f8 @ 0xc49b7f8  (thumb)

void FUN_0c49b7f8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 < *(int *)(param_4 + 0x10)) {
    iVar1 = FUN_0c408c60(param_2);
    iVar2 = param_4 + param_3 * 0x18;
    FUN_0c408ca0(param_2,0);
    if (*(int *)(iVar2 + 0x28) != 0) {
      func_0x0c4c9570(param_2);
      func_0x0c4c9570(iVar1,*(undefined4 *)(iVar2 + 0x28));
      func_0x0c4c83f0(param_2,*(undefined4 *)(iVar2 + 0x28),7,param_4);
      func_0x0c4c83f0(iVar1,*(undefined4 *)(iVar2 + 0x28),7,param_4);
    }
    if (iVar1 != 0) {
      func_0x0c4c91b0(iVar1,4);
      if (*(int *)(param_4 + param_3 * 0x18 + 0x24) == 2) {
        FUN_0c99f4cc(*(undefined4 *)(param_4 + 0xc),iVar1);
      }
    }
    FUN_0c408904(param_2,0,*(undefined4 *)(param_4 + param_3 * 0x18 + 0x14),0,0,
                 *(undefined1 *)(param_4 + (param_3 + 1) * 0x18 + 4));
  }
  return;
}


