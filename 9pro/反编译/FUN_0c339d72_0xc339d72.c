// FUN_0c339d72 @ 0xc339d72  (thumb)

void FUN_0c339d72(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c339260(0x1f);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc,param_1,6);
    *(undefined1 *)(iVar1 + 0x1c) = param_2;
    *(undefined1 *)(iVar1 + 0x1d) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = param_4;
    FUN_0c339b6c(iVar1);
  }
  return;
}


