// FUN_0c9812f4 @ 0xc9812f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c9812f4(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  undefined4 unaff_r8;
  undefined4 in_cr2;
  
  if ((param_1 != 0) && (param_3 != (uint *)0x0)) {
    FUN_0c983d1c(0x2ce0f48c,0x2cceec28,*param_3);
    uVar1 = *(uint *)(*(int *)(param_1 + 0x104) + 0xc);
    if (*param_3 <= uVar1) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x104) + 0x14);
      if (*param_3 < uVar1) {
        *param_3 = uVar1;
      }
      return 0;
    }
    *param_3 = uVar1;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccef620,0x77a,0);
  coprocessor_store(0xc,in_cr2,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


