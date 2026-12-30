// FUN_0c259ac0 @ 0xc259ac0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c259ac0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined8 in_d2;
  undefined8 unaff_d11;
  
  if (param_3 == 0) {
    VectorMultiplySubtract(in_d2,unaff_d11,4,0);
    close_sync_timer(*(undefined4 *)(param_1 + 0x10),param_2,0x22,param_4,param_1,0,param_4);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


