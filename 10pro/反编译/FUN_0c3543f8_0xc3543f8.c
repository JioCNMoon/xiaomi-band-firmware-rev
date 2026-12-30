// FUN_0c3543f8 @ 0xc3543f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3543f8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_3 != 0) {
    FUN_0c142194(&uStack_28);
    iVar3 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar1 = iStack_20 / 1000;
    *(uint *)(param_3 + 0xf0) = uStack_28 * 1000000 + uVar1;
    *(uint *)(param_3 + 0xf4) =
         iStack_24 +
         (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
    piVar2 = *(int **)(*(int *)(param_3 + 0x158) + 0x18);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(param_3 + 0x158) + 4),2,0);
    FUN_0c14a59c(0,param_3 + 0x108,&UNK_0c416459,param_3,0);
    return 0;
  }
  FUN_0c124180(0x2cb6f0e8,0x817);
  *(undefined4 *)(param_4 + 0x44) = extraout_r1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


