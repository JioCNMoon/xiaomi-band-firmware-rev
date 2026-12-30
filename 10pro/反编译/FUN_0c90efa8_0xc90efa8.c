// FUN_0c90efa8 @ 0xc90efa8  (thumb)

void FUN_0c90efa8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  FUN_0c8cb8d4(param_1,param_2,1);
  iVar1 = FUN_0c689664(0x3c);
  if (iVar1 != 0) {
    FUN_0c86ef54(iVar1,param_1);
  }
  *(int *)(param_1 + 0x2e4) = iVar1;
  FUN_0c9096c4(param_1);
  func_0x0ca00e40(param_1 + 0x25c);
  *(undefined **)(param_1 + 0x268) = &UNK_0c9c9981;
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(param_1 + 0x2d4);
  uVar2 = *(undefined1 *)(param_1 + 0x2d8);
  *(undefined **)(param_1 + 0x260) = &UNK_0c9c8e85;
  if (*(char *)(param_1 + 0x2ec) != '\0') {
    uVar2 = 7;
  }
  *(undefined **)(param_1 + 0x26c) = &UNK_0c9c9995;
  *(int *)(param_1 + 0x278) = param_1;
  func_0x0ca000e8(*(undefined4 *)(param_1 + 0x2d4),uVar2,0);
  FUN_0c8c91e4(param_1);
  return;
}


