// FUN_0c8141b4 @ 0xc8141b4  (thumb)

void FUN_0c8141b4(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined2 uStack_1c;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    iVar2 = FUN_0c8a1674(*(undefined4 *)(iVar1 + 0x10));
    if (-1 < iVar2) {
      if (10 < iVar2) {
        iVar2 = 0xb;
      }
      uVar4 = (iVar2 + 1) * 5 & 0xff;
      uStack_24 = (uint)*(byte *)(iVar1 + 0x28);
      uStack_28 = 0x2cdeb62c;
      uStack_20 = uVar4;
      FUN_0ca4ef40(6,0,0x2ccada20,0x2ccac298);
      iVar2 = *(int *)(iVar1 + 8);
      if (*(char *)(iVar1 + 0x28) == '\x01') {
        pcVar3 = *(code **)(iVar2 + 0x20);
      }
      else {
        pcVar3 = *(code **)(iVar2 + 0x24);
      }
      (*pcVar3)(iVar2,uVar4);
      func_0x0c596e18(&uStack_28,0,0x20);
      uStack_1c = 0x4b;
      FUN_0c8aad34(&uStack_28);
      return;
    }
    uStack_28 = 0x2cdeb62c;
    FUN_0ca4ef40(4,0,0x2ccad9ec,0x2ccac298);
  }
  return;
}


