// fitness_async_work @ 0xc356458  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void fitness_async_work(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb6f0e8,0x82f,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x158) + 0x18);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(param_1 + 0x158) + 4),2,10);
  *(undefined4 *)(param_1 + 0x1082) = 0;
  FUN_0c354fe0(param_1);
  FUN_0c35419c(param_1);
  if (*(char *)(param_1 + 0x1089) != '\0') {
    FUN_0c130d20(6,0x2cb6f5d4);
    if (*(char *)(param_1 + 0x1089) != '\0') {
      FUN_0c356124(param_1);
      stress_recv_data(param_1);
      return;
    }
  }
  stress_recv_data(param_1);
  return;
}


