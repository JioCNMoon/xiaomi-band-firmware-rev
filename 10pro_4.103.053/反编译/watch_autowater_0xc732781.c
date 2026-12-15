// watch_autowater @ 0xc732781  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_autowater(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined2 uStack_15c;
  
  if (*(char *)(*(int *)(param_1 + 0x114) + 1) == 's') {
    uVar1 = func_0x0c54c948(_DAT_0c732768,1);
    uVar2 = func_0x0c54c948(_DAT_0c73276c,0);
    func_0x0c596e18(auStack_170,0,0x160);
    auStack_170[0] = _DAT_0c732774;
    uStack_15e = 1;
    uStack_15c = 1;
    uStack_168 = 0x4b;
    uStack_160 = (undefined1)uVar1;
    uStack_15f = (undefined1)uVar2;
    func_0x0ca4ef40(6,0,_DAT_0c73277c,_DAT_0c732778,_DAT_0c732770,uVar1,uVar2);
    func_0x0c8ee6ac(auStack_170,0);
    return;
  }
  return;
}


