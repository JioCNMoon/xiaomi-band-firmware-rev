// FUN_0c0dcb58 @ 0xc0dcb58  (FUN_0c3a2658)

undefined4 FUN_0c0dcb58(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  bool bVar6;
  
  puVar5 = *(undefined1 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0xa8);
  if (param_2 == 0x102) {
    if ((param_3 == 0) || (uVar4 = *(uint *)(param_3 + 8), (uVar4 & 0x30) != 0x30)) {
      return 0xffffffea;
    }
    if ((uVar4 & 0x100) == 0) {
      uVar3 = 0;
    }
    else {
      bVar6 = (uVar4 & 0x200) == 0;
      if (bVar6) {
        uVar4 = 2;
      }
      uVar3 = (undefined1)uVar4;
      if (!bVar6) {
        uVar3 = 1;
      }
    }
    puVar5[0xc] = uVar3;
    puVar5[0xe] = (byte)((uint)(*(int *)(param_3 + 8) << 0x19) >> 0x1f);
    uVar1 = func_0x0c130da0();
    *(undefined4 *)(puVar5 + 4) = uVar1;
    func_0x0c16006e(*puVar5);
  }
  else if (param_2 != 0x123) {
    if (param_2 != 0x101) {
      return 0xffffffe7;
    }
    if (param_3 == 0) {
      return 0xffffffea;
    }
    uVar4 = (uint)(byte)puVar5[0xc];
    if (uVar4 != 0) {
      uVar4 = (uint)(uVar4 == 1) << 9 | 0x100;
    }
    uVar2 = (uint)(byte)puVar5[0xe];
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    uVar4 = uVar4 | uVar2 << 6 | 0x30;
    *(uint *)(param_3 + 8) = uVar4;
    func_0x0c130d44(param_3,*(undefined4 *)(puVar5 + 4),uVar2,uVar4,param_4);
  }
  return 0;
}


