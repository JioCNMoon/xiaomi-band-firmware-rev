// FUN_0c339eb0 @ 0xc339eb0  (thumb)

void FUN_0c339eb0(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c339260(0x27);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc,param_1,6);
    *(undefined4 *)(iVar1 + 0x18) = param_2;
    *(undefined2 *)(iVar1 + 0x1c) = param_3;
    *(undefined2 *)(iVar1 + 0x1e) = param_4;
    *(undefined2 *)(iVar1 + 0x20) = param_5;
    FUN_0c339b6c(iVar1);
  }
  return;
}


