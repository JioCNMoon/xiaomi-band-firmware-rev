// polling_interval_ms @ 0xc3758ac  (FUN_0c3a2658)

void polling_interval_ms(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puStack_1c;
  uint *puStack_18;
  int iStack_14;
  
  func_0x0c130d20(6,0x2cb72bec,0x2cb725ac);
  puStack_1c = (uint *)0x0;
  puStack_18 = (uint *)0x0;
  iStack_14 = 0;
  func_0x0c3755fc(param_1 + 0x1fc,&puStack_1c);
  if (puStack_1c != puStack_18) {
    func_0x0c37094c(param_1,&puStack_1c);
  }
  iVar6 = param_1 + 0x2d0;
  *(char *)(param_1 + 0x32d) = *(char *)(param_1 + 0x32d) + *(char *)(param_1 + 0x322);
  *(undefined2 *)(param_1 + 0x322) = 0x100;
  iVar3 = func_0x0c3752f8(iVar6);
  if (-1 < iVar3) {
    func_0x0c3738e4(iVar6);
    func_0x0c130d20(6,0x2cb72b48,0x2cb725ac,param_1 + 0x2d8);
    if (-1 < *(int *)(param_1 + 0x2d4)) {
      func_0x0c0f9e48();
      *(undefined4 *)(param_1 + 0x2d4) = 0xffffffff;
    }
  }
  func_0x0c373d2c(iVar6);
  puVar2 = puStack_1c;
  puVar4 = puStack_18;
  puVar5 = puStack_18;
  if (puStack_1c != (uint *)0x0) {
    while (puVar2 != puVar4) {
      while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar5 = puStack_1c;
        puVar4 = puVar1;
        if (puVar2 == puVar1) goto LAB_0c37594a;
      }
      func_0x0c688864(puVar4[-1],*puVar1 & 0xfffffffe);
      puVar4 = puVar1;
      puVar5 = puStack_1c;
    }
LAB_0c37594a:
    puStack_18 = puVar2;
    func_0x0c688864(puVar5,iStack_14 - (int)puVar5);
  }
  return;
}


