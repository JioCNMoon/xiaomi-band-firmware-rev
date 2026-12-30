// FUN_0c9173f8 @ 0xc9173f8  (thumb)

void FUN_0c9173f8(int param_1)

{
  undefined3 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 0x259) == '\x02') {
    if (*(int *)(param_1 + 0x25c) != 0) {
      uVar3 = (uint)*(byte *)(param_1 + 0x294);
      if ((int)(uVar3 << 0x1f) < 0) {
        uVar1 = FUN_0c971878(*(undefined4 *)(param_1 + 0x288));
        func_0x0ca010d0(*(undefined4 *)(param_1 + 0x25c),uVar1,0);
        func_0x0ca010d0(*(undefined4 *)(param_1 + 0x260),uVar1,0);
        func_0x0ca000e0(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x28b),0);
        func_0x0ca000e0(*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x28b),0);
        uVar3 = (uint)*(byte *)(param_1 + 0x294);
      }
      if ((int)(uVar3 << 0x1e) < 0) {
        uVar1 = FUN_0c971878(*(undefined4 *)(param_1 + 0x28c));
        func_0x0ca010d0(*(undefined4 *)(param_1 + 0x25c),uVar1,0x40000);
        func_0x0ca010d0(*(undefined4 *)(param_1 + 0x260),uVar1,0x40000);
        func_0x0ca000e0(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x28f),0x40000);
        func_0x0ca000e0(*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x28f),0x40000);
        uVar3 = (uint)*(byte *)(param_1 + 0x294);
      }
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar1 = FUN_0c971878(*(undefined4 *)(param_1 + 0x290));
        func_0x0ca000a0(*(undefined4 *)(param_1 + 0x25c),uVar1,0x40000);
        func_0x0ca000a0(*(undefined4 *)(param_1 + 0x260),uVar1,0x40000);
        func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x293),0x40000);
        func_0x0ca00f90(*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x293),0x40000);
      }
      puVar2 = (undefined4 *)FUN_0c8611b0(*(undefined4 *)(param_1 + 0x284));
      uVar6 = *puVar2;
      puVar2 = (undefined4 *)FUN_0c8611b0(*(undefined4 *)(param_1 + 0x280));
      uVar5 = *puVar2;
      func_0x0ca01368(*(undefined4 *)(param_1 + 0x25c),uVar6,0);
      func_0x0ca01368(*(undefined4 *)(param_1 + 0x25c),uVar5,0x40000);
      func_0x0ca01368(*(undefined4 *)(param_1 + 0x260),uVar6,0);
      func_0x0ca01368(*(undefined4 *)(param_1 + 0x260),uVar5,0x40000);
      func_0x0ca00a28(*(undefined4 *)(param_1 + 0x25c),3);
      func_0x0ca00a28(*(undefined4 *)(param_1 + 0x260),3);
      *(undefined1 *)(param_1 + 0x294) = 0;
      return;
    }
  }
  else if ((*(char *)(param_1 + 0x259) == '\x01') && (iVar4 = *(int *)(param_1 + 0x25c), iVar4 != 0)
          ) {
    uVar3 = (uint)*(byte *)(param_1 + 0x294);
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar1 = FUN_0c971878(*(undefined4 *)(param_1 + 0x288));
      func_0x0ca010d0(iVar4,uVar1,0);
      func_0x0ca000e0(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x28b),0);
      uVar3 = (uint)*(byte *)(param_1 + 0x294);
      iVar4 = *(int *)(param_1 + 0x25c);
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar1 = FUN_0c971878(*(undefined4 *)(param_1 + 0x28c));
      func_0x0ca010d0(iVar4,uVar1,0x40000);
      func_0x0ca000e0(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x28f),0x40000);
      uVar3 = (uint)*(byte *)(param_1 + 0x294);
      iVar4 = *(int *)(param_1 + 0x25c);
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar1 = FUN_0c971878(*(undefined4 *)(param_1 + 0x290));
      func_0x0ca000a0(iVar4,uVar1,0x40000);
      func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x293),0x40000);
      iVar4 = *(int *)(param_1 + 0x25c);
    }
    puVar2 = (undefined4 *)FUN_0c8611b0(*(undefined4 *)(param_1 + 0x284));
    func_0x0ca01368(iVar4,*puVar2,0);
    uVar5 = *(undefined4 *)(param_1 + 0x25c);
    puVar2 = (undefined4 *)FUN_0c8611b0(*(undefined4 *)(param_1 + 0x280));
    func_0x0ca01368(uVar5,*puVar2,0x40000);
    func_0x0ca00a28(*(undefined4 *)(param_1 + 0x25c),3);
    *(undefined1 *)(param_1 + 0x294) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x294) = 0;
  return;
}


