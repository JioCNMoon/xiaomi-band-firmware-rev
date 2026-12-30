// FUN_0c523fb4 @ 0xc523fb4  (thumb)

void FUN_0c523fb4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_18;
  undefined2 uStack_17;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined2 uStack_13;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbae980,0x2cd2dec4);
  uStack_18 = 0;
  uStack_17 = 0;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_13 = 0;
  iVar1 = func_0x0c4c8310(param_1);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  uStack_13 = *(undefined2 *)(iVar1 + 0x10);
  uStack_18 = 1;
  uStack_17 = (undefined2)uVar2;
  uStack_15 = (undefined1)((uint)uVar2 >> 0x10);
  uStack_14 = (undefined1)((uint)uVar2 >> 0x18);
  FUN_0c981584(0x28,&uStack_18,1);
  iVar1 = FUN_0c9d98d4(0x220007);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x12) = 1;
    FUN_0c9d9860(0x220007);
  }
  return;
}


