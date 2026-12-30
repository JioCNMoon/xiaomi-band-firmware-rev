// FUN_0c083360 @ 0xc083360  (thumb)

void FUN_0c083360(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c0a7814(auStack_30,*param_1 + 0x18,param_1 + 0x7d);
  if ((iVar1 != 0) && (iVar1 = FUN_0c0a7814(&uStack_20,auStack_30,param_2), iVar1 != 0)) {
    iVar1 = param_1[0x88];
    if (iVar1 == 0) {
      iVar1 = FUN_0c0adaa8(0xc);
      param_1[0x88] = iVar1;
      FUN_0c0a9c00(iVar1,0x204);
      iVar1 = param_1[0x88];
    }
    iVar1 = FUN_0c0a9cb4(iVar1);
    FUN_0c0ada24(iVar1,0,0x204);
    *(undefined4 *)(iVar1 + 5) = *(undefined4 *)((int)param_1 + 5);
    *(undefined1 *)(iVar1 + 9) = *(undefined1 *)((int)param_1 + 9);
    *(undefined4 *)(iVar1 + 500) = uStack_20;
    *(undefined4 *)(iVar1 + 0x1f8) = uStack_1c;
    *(undefined4 *)(iVar1 + 0x1fc) = uStack_18;
    *(undefined4 *)(iVar1 + 0x200) = uStack_14;
    return;
  }
  return;
}


