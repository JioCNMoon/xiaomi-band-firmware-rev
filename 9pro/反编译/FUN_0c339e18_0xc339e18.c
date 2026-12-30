// FUN_0c339e18 @ 0xc339e18  (thumb)

void FUN_0c339e18(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c339260(0x21);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc,param_1,6);
    *(undefined1 *)(iVar1 + 0x1c) = 0;
    *(undefined2 *)(iVar1 + 0x20) = param_2;
    FUN_0c339b6c(iVar1);
  }
  return;
}


