// FUN_0c0c07dc @ 0xc0c07dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0c07dc(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 4);
  *(uint *)(unaff_r4 + 0x40) = param_3 >> 0x10;
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  *(int *)(iVar2 + 0x74) = unaff_r4;
  *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


