// FUN_0c0ecc40 @ 0xc0ecc40  (thumb)

undefined4 FUN_0c0ecc40(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  
  lv_cache_entry_dec_ref(0x200c8218);
  iVar1 = ((param_1 >> 5) + 4) * 4;
  iVar6 = iVar1 + 0x200c8218;
  uVar4 = 1 << (param_1 & 0x1f);
  uVar5 = uVar4 & *(uint *)(iVar1 + 0x200c821c);
  if (uVar5 != 0) {
    uVar5 = (uint)bRam200c8228;
    *(uint *)(iVar1 + 0x200c821c) = *(uint *)(iVar1 + 0x200c821c) & ~uVar4;
    if (param_1 < uVar5) {
      bRam200c8228 = (byte)param_1;
    }
    uVar3 = FUN_0c12697c(0x200c8218);
    return uVar3;
  }
  uVar2 = FUN_0c124180(0x2cb25290,0x12a);
  *(undefined2 *)(iVar6 + 0x10) = uVar2;
  *(undefined2 *)(uVar5 * 2) = 0xc;
  pcVar7 = *(code **)(**(int **)(iRam0000001c + 0x18) + 0x14);
  if (pcVar7 != (code *)0x0) {
    uVar3 = (*pcVar7)();
    return uVar3;
  }
  return 0xffffffe7;
}


