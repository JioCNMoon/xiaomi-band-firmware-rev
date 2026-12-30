// FUN_0c49a318 @ 0xc49a318  (thumb)

undefined4 FUN_0c49a318(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < 7) {
    uVar1 = FUN_0c408514();
    iVar3 = param_3 + param_2 * 0x14;
    FUN_0c408560(uVar1,0,*(undefined4 *)(iVar3 + 0xc),0,0,*(undefined1 *)(iVar3 + 0x14),
                 *(undefined1 *)(iVar3 + 0x18));
    iVar2 = FUN_0c408c60(uVar1);
    FUN_0c408ca0(uVar1,0);
    if (*(int *)(iVar3 + 0x1c) != 0) {
      func_0x0c4c9570(uVar1);
      func_0x0c4c83f0(uVar1,*(undefined4 *)(iVar3 + 0x1c),7,param_2);
    }
    if (iVar2 != 0) {
      param_3 = param_3 + param_2 * 0x14;
      if (*(int *)(param_3 + 0x18) == 2) {
        func_0x0c4c9570(iVar2,*(undefined4 *)(param_3 + 0x1c));
        func_0x0c4c83f0(iVar2,*(undefined4 *)(param_3 + 0x1c),7,param_2);
      }
      func_0x0c4c91b0(iVar2,4);
    }
    iVar2 = FUN_0c408ae0(uVar1);
    if (iVar2 != 0) {
      clear_data(iVar2,0);
    }
    iVar2 = FUN_0c408b30(uVar1);
    if (iVar2 != 0) {
      binary_parse_get_one_of_imgarray(iVar2,0);
    }
    return uVar1;
  }
  return 0;
}


