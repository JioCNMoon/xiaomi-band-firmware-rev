// FUN_0c7ffd44 @ 0xc7ffd44  (thumb)

void FUN_0c7ffd44(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_18;
  undefined2 uStack_17;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined2 uStack_13;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc85440,0x2cdea550);
  uStack_18 = 0;
  uStack_17 = 0;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_13 = 0;
  iVar1 = func_0x0c597408(param_1);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  uStack_13 = *(undefined2 *)(iVar1 + 0x10);
  uStack_18 = 1;
  uStack_17 = (undefined2)uVar2;
  uStack_15 = (undefined1)((uint)uVar2 >> 0x10);
  uStack_14 = (undefined1)((uint)uVar2 >> 0x18);
  FUN_0c8f7474(0x2b,&uStack_18,1);
  iVar1 = FUN_0c8a99e4(0x220007);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x12) = 1;
    FUN_0c8a991c(0x220007);
  }
  return;
}


