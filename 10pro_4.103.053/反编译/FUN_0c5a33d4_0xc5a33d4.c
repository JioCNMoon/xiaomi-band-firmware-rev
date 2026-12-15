// FUN_0c5a33d4 @ 0xc5a33d4  (thumb)

void FUN_0c5a33d4(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  
  FUN_0ca4ef40(6,0,0x2cc371e4,0x2cc37010,*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28));
  iVar3 = *(int *)(param_1 + 0x34);
  if (*(int *)(iVar3 + 0x28) < 0) {
    if (param_2 == 0x19) {
      iStack_b8 = 2;
    }
    else if (param_2 == 0x11) {
      iStack_b8 = 1;
    }
    uVar2 = FUN_0c287824(0x2cdbc2fc,0,&iStack_b8,1,0);
    *(undefined4 *)(iVar3 + 0x28) = uVar2;
  }
  if (param_2 == 0x11) {
    func_0x0c596e18(&iStack_b8,0,0xa0);
    uStack_c8 = 0;
    iStack_c4 = 0;
    iStack_c0 = 0;
    uStack_bc = 0;
    FUN_0ca61a5c(2,&uStack_c8);
    iVar3 = iStack_c4 +
            ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
             (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
    uVar1 = iStack_c0 / 1000;
    iStack_b8 = uStack_c8 * 1000000 + uVar1;
    iStack_b4 = iStack_c4 +
                (((iVar3 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar3) -
                (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar1);
    FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28),&iStack_b8,uRam2cdbc300);
    return;
  }
  return;
}


