// FUN_0c47dd28 @ 0xc47dd28  (thumb)

undefined4 FUN_0c47dd28(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c408514();
  if ((*(int *)(param_3 + 0x14) + -1 != param_2) && (param_2 < 0x14)) {
    iVar3 = *(int *)(param_3 + 0x18) + param_2 * 0x1c;
    if (iVar3 != 0) {
      FUN_0c408560(uVar1,0,*(undefined4 *)(*(int *)(param_3 + 0x18) + param_2 * 0x1c),
                   *(undefined4 *)(iVar3 + 4),0,*(undefined1 *)(iVar3 + 8),
                   *(undefined1 *)(iVar3 + 0x10));
      iVar2 = FUN_0c408c60(uVar1);
      FUN_0c408ca0(uVar1,0);
      if (*(int *)(iVar3 + 0x18) != 0) {
        func_0x0c4c9570(uVar1);
        func_0x0c4c83f0(uVar1,*(undefined4 *)(iVar3 + 0x18),7,param_2);
      }
      if (iVar2 != 0) {
        if (*(int *)(iVar3 + 0x10) == 1) {
          func_0x0c4c9570(iVar2,&UNK_0c53d405);
          func_0x0c4c83f0(iVar2,&UNK_0c53d405,0x1e,param_2);
        }
        func_0x0c4c91b0(iVar2,4);
      }
    }
  }
  FUN_0c47d90c(uVar1,param_2,param_3);
  func_0x0c4c8500(uVar1,0x18,0);
  return uVar1;
}


