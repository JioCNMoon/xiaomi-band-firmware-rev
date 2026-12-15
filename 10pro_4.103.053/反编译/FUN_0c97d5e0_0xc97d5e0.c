// FUN_0c97d5e0 @ 0xc97d5e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c97d68e) */
/* WARNING: Removing unreachable block (ram,0x0c97d6a0) */
/* WARNING: Removing unreachable block (ram,0x0c97d6a8) */
/* WARNING: Removing unreachable block (ram,0x0c97d74c) */
/* WARNING: Removing unreachable block (ram,0x0c97d6b0) */
/* WARNING: Removing unreachable block (ram,0x0c97d740) */
/* WARNING: Removing unreachable block (ram,0x0c97d6ca) */
/* WARNING: Removing unreachable block (ram,0x0c97d6e2) */
/* WARNING: Removing unreachable block (ram,0x0c97d6ea) */
/* WARNING: Removing unreachable block (ram,0x0c97d714) */
/* WARNING: Removing unreachable block (ram,0x0c97d71c) */
/* WARNING: Removing unreachable block (ram,0x0c97d72a) */
/* WARNING: Removing unreachable block (ram,0x0c97d736) */

undefined4 FUN_0c97d5e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (param_1 == 0) {
    uVar3 = FUN_0ca3dfe4(0x2cceefa8,0x936,0);
    uRam00000034 = (undefined2)uVar3;
  }
  else {
    FUN_0ca61a5c(2,&uStack_20);
    uVar1 = uStack_20 * 0x3e01;
    iVar4 = iStack_1c +
            ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
             (uint)(uStack_20 * 0x20 < uStack_20)) * 0x200 | uStack_20 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_20 * 0x3e00,uStack_20);
    uVar2 = iStack_18 / 1000;
    uVar3 = FUN_0c97edd0(param_1,uVar1,uStack_20 * 1000000 + uVar2,
                         iStack_1c +
                         (((iVar4 * 0x40 | uVar1 >> 0x1a) - iVar4) -
                         (uint)(uStack_20 * 0xf8040 < uVar1)) +
                         (uint)CARRY4(uStack_20 * 999999,uStack_20) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000000,uVar2));
    if (*(char *)(param_1 + 0x82) != '\0') {
      uVar3 = FUN_0ca6c144(0,param_1 + 0x48,0xc97d5e1,param_1);
      return uVar3;
    }
  }
  return uVar3;
}


