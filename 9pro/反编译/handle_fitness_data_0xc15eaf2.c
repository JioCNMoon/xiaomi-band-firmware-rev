// handle_fitness_data @ 0xc15eaf2  (thumb)

void handle_fitness_data(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined8 uVar2;
  
  iVar1 = func_0x0c17a958();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  if (iVar1 != 0) {
    uVar2 = func_0x0c4751f4(*(undefined4 *)(unaff_r4 + 0x18));
    *(undefined8 *)(unaff_r7 + 0x18) = uVar2;
    sport_set_algo_stop_args();
    FUN_0c14c0d0();
    if (*(int *)(unaff_r5 + 0x28) != 0) {
      sport_set_algo_resume_args(*(undefined4 *)(unaff_r4 + 0x18));
      *(undefined4 *)(unaff_r5 + 0x28) = 0;
    }
    FUN_0c14c0d0();
  }
  return;
}


