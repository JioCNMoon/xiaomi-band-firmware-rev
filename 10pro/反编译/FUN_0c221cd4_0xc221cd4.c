// FUN_0c221cd4 @ 0xc221cd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c221cd4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + -0xcc) + 0x10);
  if (iVar1 == 0) {
    FUN_0c124180(0x2cb3eafc,0x6c2,0,param_4,param_4);
  }
  else {
    *(int *)(*(int *)(param_1 + -0xcc) + 0x10) = iVar1 + -1;
    if (param_2 != -0x7d) {
      (**(code **)(param_1 + -200))();
      return;
    }
    if (*(int *)(param_1 + -0xc4) == 0) {
      *(undefined4 *)(param_1 + -0xc4) = 0xffffff83;
      (**(code **)(param_1 + -200))(param_1 + -0xf0);
      return;
    }
  }
  FUN_0c124180(0x2cb3eafc,0x6c5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


