// FUN_0c5ac9c0 @ 0xc5ac9c0  (thumb)

void FUN_0c5ac9c0(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 uStack_60;
  
  cRam200d77b4 = *(char *)(param_2 + 9);
  if (cRam200d77b4 == '\0') {
    return;
  }
  if (*(char *)(param_2 + 8) != '\0') {
    piVar3 = (int *)FUN_0c5a2048();
    if (*piVar3 == 1) {
      func_0x0c596e18(&iStack_68,0,0x50);
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_60 = 3;
      FUN_0ca61a5c(1,&uStack_78);
      iVar4 = uStack_74 +
              ((((uStack_74 << 5 | uStack_78 >> 0x1b) - uStack_74) -
               (uint)(uStack_78 * 0x20 < uStack_78)) * 0x200 | uStack_78 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_78 * 0x3e00,uStack_78);
      uVar1 = (int)uStack_70 / 1000;
      iStack_68 = uStack_78 * 1000000 + uVar1;
      iStack_64 = uStack_74 +
                  (((iVar4 * 0x40 | uStack_78 * 0x3e01 >> 0x1a) - iVar4) -
                  (uint)(uStack_78 * 0xf8040 < uStack_78 * 0x3e01)) +
                  (uint)CARRY4(uStack_78 * 999999,uStack_78) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_78 * 1000000,uVar1);
      FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),&iStack_68,uRam2ce0a824);
      FUN_0ca4ef40(6,0,0x2cc37c1c,0x2cc37010);
      return;
    }
    if (*(char *)(param_2 + 8) != '\0') {
      return;
    }
  }
  puVar2 = (uint *)FUN_0c5a2048();
  uStack_78 = *puVar2;
  if (uStack_78 == 0) {
    func_0x0c596e18(&iStack_68,0,0x50);
    uStack_60 = 2;
    uStack_74 = uStack_78;
    uStack_70 = uStack_78;
    uStack_6c = uStack_78;
    FUN_0ca61a5c(1,&uStack_78);
    iVar4 = uStack_74 +
            ((((uStack_74 << 5 | uStack_78 >> 0x1b) - uStack_74) -
             (uint)(uStack_78 * 0x20 < uStack_78)) * 0x200 | uStack_78 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_78 * 0x3e00,uStack_78);
    uVar1 = (int)uStack_70 / 1000;
    iStack_68 = uStack_78 * 1000000 + uVar1;
    iStack_64 = uStack_74 +
                (((iVar4 * 0x40 | uStack_78 * 0x3e01 >> 0x1a) - iVar4) -
                (uint)(uStack_78 * 0xf8040 < uStack_78 * 0x3e01)) +
                (uint)CARRY4(uStack_78 * 999999,uStack_78) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_78 * 1000000,uVar1);
    FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),&iStack_68,uRam2ce0a824);
    FUN_0ca4ef40(6,0,0x2cc37c3c,0x2cc37010);
  }
  return;
}


