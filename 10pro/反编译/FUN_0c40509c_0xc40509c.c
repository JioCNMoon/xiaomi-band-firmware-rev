// FUN_0c40509c @ 0xc40509c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c40509c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [68];
  undefined1 auStack_64 [72];
  
  func_0x0c4c8980(auStack_a8,0,0x42);
  if (param_1 == 0) {
    iVar2 = FUN_0c31adb0(0x2cb88e18,auStack_a8,0);
    puVar3 = auStack_a8;
    iVar5 = param_1;
    FUN_0c130d20(6,0x2cb88f68,0x2cc66a8c,0x2cd1a094,0,puVar3);
  }
  else {
    iVar2 = FUN_0c31adb0(0x2cb88dd4,auStack_a8,0);
    puVar3 = auStack_a8;
    iVar5 = 1;
    FUN_0c130d20(6,0x2cb88f18,0x2cc66a8c,0x2cd1a094,1,puVar3);
  }
  if (0 < iVar2) {
    FUN_0c130d20(6,0x2cb88f44,0x2cc66a8c,0x2cd1a094,iVar5,puVar3);
    func_0x0c4c8980(auStack_c8,0,0x20);
    func_0x0c4c8980(auStack_64,0,0x42);
    FUN_0c19f6f0(param_2,param_3,auStack_c8,0);
    uVar1 = _get_scr_act;
    puVar4 = auStack_64;
    puVar3 = &stack0xffffff37;
    do {
      puVar3 = puVar3 + 1;
      FUN_0c12a8bc(puVar4,3,uVar1,*puVar3);
      puVar4 = puVar4 + 2;
    } while (puVar3 != auStack_c8 + 0x1f);
    FUN_0c130d20(6,0x2cb88d7c,0x2cc66a8c,0x2cd1a0f4,auStack_64,0x20);
    puVar3 = auStack_64;
    FUN_0c130d20(6,0x2cb88f98,0x2cc66a8c,0x2cd1a094,param_1,auStack_64);
    iVar5 = func_0x0c4c9518(auStack_a8,auStack_64);
    if (iVar5 == 0) {
      FUN_0c130d20(6,0x2cb88fcc,0x2cc66a8c,0x2cd1a094,param_1,puVar3);
      return 0;
    }
  }
  return 1;
}


