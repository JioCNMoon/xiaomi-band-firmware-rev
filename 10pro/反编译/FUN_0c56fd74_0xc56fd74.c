// FUN_0c56fd74 @ 0xc56fd74  (thumb)

uint FUN_0c56fd74(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_r6;
  undefined4 in_stack_000001d0;
  undefined4 in_stack_000001d4;
  undefined4 in_stack_000001d8;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  int iStack_54;
  undefined1 *puStack_30;
  
  uVar1 = (uint)*(byte *)(unaff_r6 + 0x1c);
  puStack_30 = &stack0x000001c8;
  if (puStack_30 != (undefined1 *)0xbd) {
    if (((uint)puStack_30 & 0x7fffff) != 0) {
      uVar1 = param_2 - (param_2 >> 0x1f);
    }
    return uVar1;
  }
  uVar1 = func_0x0c4c7a90();
  uStack_68 = 0;
  iStack_64 = 0;
  if (uVar1 != 0) {
    func_0x0c4c7b50(uVar1,&uStack_68);
    uVar1 = FUN_0c130d20(6,0x2cbd78ac,0x2cbdac74,0x2cd37e98,uStack_68,iStack_64);
    if (0xd8 < iStack_64) {
      iVar2 = func_0x0c4c8310(0x11);
      func_0x0c4c8980(auStack_60,0,0x2c);
      uStack_5c = 3;
      uStack_5a = 3;
      iStack_54 = iVar2;
      if (iVar2 == 0) {
        uStack_5c = 4;
        uVar1 = (*pcRam200eb6e4)(auStack_60);
        return uVar1;
      }
      if (iVar2 != 1) {
        uStack_5c = 2;
      }
      uVar1 = (*pcRam200eb6e4)(auStack_60);
    }
  }
  return uVar1;
}


