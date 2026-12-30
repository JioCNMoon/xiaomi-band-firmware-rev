// FUN_0c339da6 @ 0xc339da6  (thumb)

void FUN_0c339da6(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c339260(0x20);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc,param_2,6);
    *(undefined1 *)(iVar1 + 0x12) = param_3;
    func_0x0c4349f0(iVar1 + 0x1c,param_1,0x10);
    FUN_0c339b6c(iVar1);
  }
  return;
}


