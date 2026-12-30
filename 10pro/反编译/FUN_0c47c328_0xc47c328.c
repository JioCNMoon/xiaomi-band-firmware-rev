// FUN_0c47c328 @ 0xc47c328  (thumb)

void FUN_0c47c328(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  func_0x0c4c8cb8(param_1,0x222222,0);
  func_0x0c4c83f8(param_1,0xff,0);
  uVar1 = FUN_0c408514(param_1);
  func_0x0c4c8500(uVar1,0x18,0);
  if (param_2 < 7) {
    iVar4 = param_3 + param_2 * 0x1c;
    puVar3 = (undefined4 *)(param_3 + param_2 * 0x1c + 0xc);
    FUN_0c408560(uVar1,0,*(undefined4 *)(iVar4 + 0xc),0,0,*(undefined1 *)(iVar4 + 0x14),
                 *(undefined1 *)(iVar4 + 0x1c));
    iVar2 = FUN_0c408c60(uVar1);
    FUN_0c408ca0(uVar1,0);
    if (*(int *)(iVar4 + 0x24) != 0) {
      func_0x0c4c9570(uVar1);
      func_0x0c4c83f0(uVar1,*(undefined4 *)(iVar4 + 0x24),7,param_2);
    }
    if (iVar2 != 0) {
      param_3 = param_3 + param_2 * 0x1c;
      if (*(int *)(param_3 + 0x1c) == 2) {
        func_0x0c4c9570(iVar2,*(undefined4 *)(param_3 + 0x24));
        func_0x0c4c83f0(iVar2,*(undefined4 *)(param_3 + 0x24),7,param_2);
      }
      func_0x0c4c91b0(iVar2,4);
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  iVar2 = FUN_0c408ae0(uVar1);
  if (iVar2 != 0) {
    clear_data(iVar2,0);
    func_0x0c4c9490(iVar2,*puVar3);
  }
  return;
}


