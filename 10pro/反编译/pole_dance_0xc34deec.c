// pole_dance @ 0xc34deec  (FUN_0c3a2658)

void pole_dance(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_1 != 0) {
    func_0x0c142194(&uStack_28);
    iVar3 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar2 = iStack_20 / 1000;
    *(uint *)(param_1 + 0xe0) = uStack_28 * 1000000 + uVar2;
    *(uint *)(param_1 + 0xe4) =
         iStack_24 +
         (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar2);
    if (*(char *)(param_1 + 0x1a5e) != '\0') {
      func_0x0c14a59c(0,param_1 + 0x118,&UNK_0c40deed,param_1,*(uint *)(param_1 + 0x1a4c) / 100,0);
    }
    *(undefined4 *)(param_1 + 0x1a5a) = 0;
    func_0x0c3513f4();
    if (*(char *)(param_1 + 0x1a60) != '\0') {
      func_0x0c130d20(6,0x2cb6e3b8);
      if (*(char *)(param_1 + 0x1a60) != '\0') {
        func_0x0c34dae0(param_1);
      }
    }
    func_0x0c34d4c8(param_1);
    return;
  }
  func_0x0c124180(0x2cb6dfdc,0x6fc,0);
  *(short *)(param_4 + 0x28) = (short)&uStack_28;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xed,0xc34dfcc);
  (*pcVar1)();
}


