// watch_autowater_4 @ 0xc732780  (thumb)

void watch_autowater_4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined2 uStack_15c;
  
  if (*(char *)(*(int *)(param_1 + 0x114) + 1) != 's') {
    return;
  }
  uVar1 = FUN_0c54c948(0x2cc848ac,1);
  uVar2 = FUN_0c54c948(0x2cc848d0,0);
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0x47302;
  uStack_15e = 1;
  uStack_15c = 1;
  uStack_168 = 0x4b;
  uStack_160 = (undefined1)uVar1;
  uStack_15f = (undefined1)uVar2;
  FUN_0ca4ef40(6,0,0x2cc848f0,0x2cc87ddc,0x2cdd8a94,uVar1,uVar2);
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


