// FUN_0c644424 @ 0xc644424  (thumb)

void FUN_0c644424(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_188 [64];
  undefined1 auStack_148 [296];
  
  func_0x0c4c8980(auStack_188,0,0x40);
  FUN_0c12a83c(auStack_188,0x2cba00bc,0x2cb9f9a4);
  iVar3 = 0xb;
  param_1 = param_1 * 0x2f0;
  puVar2 = (undefined1 *)(param_1 + 0x20125c5d);
  do {
    puVar2 = puVar2 + 1;
    FUN_0c12a83c(auStack_188 + iVar3,0x2cc1736c,*puVar2);
    iVar3 = iVar3 + 2;
  } while (puVar2 != (undefined1 *)(param_1 + 0x20125c6d));
  param_1 = param_1 + 0x20125c78;
  uVar1 = FUN_0c641480();
  FUN_0c2232d4(uVar1,auStack_148,param_1,auStack_188,0);
  FUN_0c221d24(auStack_148);
  func_0x0c4c8980(param_1,0,0x40);
  func_0x0c4c8db0(param_1,auStack_188,iVar3);
  FUN_0c130d20(6,0x2cc119c8,0x2cb9da58,0x2cd49ba8,param_1);
  return;
}


