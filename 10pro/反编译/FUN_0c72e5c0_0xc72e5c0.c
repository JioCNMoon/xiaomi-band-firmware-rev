// FUN_0c72e5c0 @ 0xc72e5c0  (thumb)

void FUN_0c72e5c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = func_0x0c4c85b0();
  uVar4 = FUN_0c72abc8(param_2 + 0x48);
  FUN_0c12a83c(iVar3 + param_1,0x2cc2ba78,uVar4,*(undefined1 *)(param_2 + 0x149),param_4);
  if (*(int *)(param_2 + 0x60) != 0) {
    iVar3 = func_0x0c4c85b0(param_1);
    uVar2 = uRam2cc2ba8a;
    uVar1 = uRam2cc2ba88;
    *(undefined4 *)(param_1 + iVar3) = uRam2cc2ba84;
    *(undefined2 *)(param_1 + iVar3 + 4) = uVar1;
    *(undefined1 *)(param_1 + iVar3 + 6) = uVar2;
    FUN_0c72e3f8(param_1,*(undefined2 *)(*(int *)(param_2 + 0x60) + 0x14));
    iVar3 = func_0x0c4c85b0(param_1);
    *(undefined2 *)(param_1 + iVar3) = uRam2cb484ac;
  }
  return;
}


