// FUN_0c34d9b8 @ 0xc34d9b8  (thumb)

undefined4 FUN_0c34d9b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_f4 [180];
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_3 != 0) {
    FUN_0c142194(&uStack_28);
    iVar4 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar1 = iStack_20 / 1000;
    *(uint *)(param_3 + 0xe0) = uStack_28 * 1000000 + uVar1;
    *(uint *)(param_3 + 0xe4) =
         iStack_24 +
         (((iVar4 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar4) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
    piVar2 = *(int **)(*(int *)(param_3 + 0x140) + 0x18);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(param_3 + 0x140) + 4),2,0);
    FUN_0c14a59c(0,param_3 + 0xf0,&UNK_0c40dfd9,param_3);
    return 0;
  }
  FUN_0c124180(0x2cb6dfdc,0x699);
  software_interrupt(0xd9);
  software_interrupt(0xdc);
  piVar2 = *(int **)(*(int *)(iRam201070f0 + 0x140) + 0x18);
  iVar4 = (**(code **)(*piVar2 + 8))(piVar2,*(undefined1 *)(*(int *)(iRam201070f0 + 0x140) + 8),0);
  if (iVar4 < 0) {
    func_0x0c4c8980(auStack_f4,0,0xb4);
    FUN_0c12a8bc(auStack_f4,0xb4,0x2cb6e2d0,iVar4);
    electronic(auStack_f4);
  }
  func_0x0c4c8980(auStack_f4,0,0xb4);
  FUN_0c12a8bc(auStack_f4,0xb4,0x2cb6e2f4,0);
  uVar3 = electronic(auStack_f4);
  return uVar3;
}


