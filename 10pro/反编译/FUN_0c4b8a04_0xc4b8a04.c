// FUN_0c4b8a04 @ 0xc4b8a04  (thumb)

void FUN_0c4b8a04(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined1 uStack_74;
  int iStack_70;
  undefined *puStack_68;
  undefined1 *puStack_64;
  undefined *puStack_5c;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  
  iVar1 = func_0x0c4c8310();
  FUN_0c130d20(6,0x2cbb07cc,0x2cbb07bc,0x2cd2673c,**(undefined4 **)(iVar1 + 4));
  if (**(int **)(iVar1 + 4) != 0xffff) {
    FUN_0c985608(auStack_50);
    uStack_48 = 0x33;
    func_0x0c4c8980(auStack_7c,0,0x2c);
    puStack_68 = &UNK_0ca46249;
    uStack_74 = 2;
    uStack_78 = 0xf0009;
    puStack_5c = &UNK_0ca462d9;
    iStack_70 = iVar1;
    puStack_64 = auStack_50;
    (*pcRam200eb6e4)(auStack_7c);
    func_0x0c4c8458(param_1);
  }
  return;
}


