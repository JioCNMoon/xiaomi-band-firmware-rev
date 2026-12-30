// FUN_0c4b8a8c @ 0xc4b8a8c  (thumb)

void FUN_0c4b8a8c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_7c [4];
  undefined2 uStack_78;
  undefined2 uStack_76;
  undefined1 uStack_74;
  undefined4 *puStack_70;
  undefined *puStack_68;
  undefined1 *puStack_64;
  undefined *puStack_5c;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  
  uVar1 = func_0x0c4c8310();
  iVar2 = FUN_0c4b9e54();
  if (iVar2 != 0xffff) {
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_a0 = uVar1;
    FUN_0c130d20(6,0x2cbb07f4,0x2cbb07bc,0x2cd267b0,uVar1);
    FUN_0c985608(auStack_50);
    uStack_48 = 0x33;
    func_0x0c4c8980(auStack_7c,0,0x2c);
    uStack_76 = 0xf;
    puStack_68 = &UNK_0ca46249;
    uStack_78 = (undefined2)iVar2;
    uStack_74 = 2;
    puStack_5c = &UNK_0ca462d9;
    puStack_70 = &uStack_a0;
    puStack_64 = auStack_50;
    (*pcRam200eb6e4)(auStack_7c);
    func_0x0c4c8458(param_1);
  }
  return;
}


