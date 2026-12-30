// FUN_0c9a5614 @ 0xc9a5614  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9a5614(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 != (code *)0x0) {
    *(code **)(param_1 + 0x120) = param_2;
    uVar1 = (*param_2)();
    FUN_0c9a47f0(param_1,uVar1,1);
    return;
  }
  FUN_0c124180(0x2ccab6c8,0xe1,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


