// FUN_0c8cc264 @ 0xc8cc264  (thumb)

void FUN_0c8cc264(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_24 = (uint)*(byte *)(param_1 + 2);
  if (uStack_24 != 0) {
    return;
  }
  uStack_20 = uStack_24;
  uStack_1c = uStack_24;
  uStack_18 = uStack_24;
  uStack_14 = uStack_24;
  iVar1 = FUN_0c8cbd04(*param_1,param_2,&uStack_24);
  if ((iVar1 == 0) && (uStack_14 != 0)) {
    iVar1 = func_0x0c597140(uStack_14,param_1[1]);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[3] = uStack_20 + uStack_18 + 0x14;
      param_1[4] = uStack_1c;
    }
    if (uStack_14 != 0) {
      FUN_0ca57f88();
    }
  }
  return;
}


