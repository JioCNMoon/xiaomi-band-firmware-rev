// FUN_0c32d35c @ 0xc32d35c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c32d35c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(undefined4 *)(param_3 + 0xc);
  puVar2 = *(undefined4 **)(param_3 + 0x10);
  *puVar2 = *(undefined4 *)(param_3 + 4);
  puVar2[1] = param_3 + 0x18;
  puVar2[2] = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


