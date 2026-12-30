// FUN_0c339de0 @ 0xc339de0  (thumb)

void FUN_0c339de0(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c339260(0x21);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc,param_1,6);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    *(undefined2 *)(iVar1 + 0x20) = param_2[6];
    *(undefined2 *)(iVar1 + 0x1e) = param_2[7];
    *(undefined2 *)(iVar1 + 0x22) = *param_2;
    *(undefined2 *)(iVar1 + 0x24) = param_2[2];
    FUN_0c339b6c(iVar1);
  }
  return;
}


