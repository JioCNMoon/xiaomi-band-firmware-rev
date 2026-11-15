// capture_notify @ 0xc09993c  (thumb)

void capture_notify(int param_1,int param_2)

{
  int *piVar1;
  
  *(undefined1 *)(param_2 + 8) = 0xd;
  *(undefined4 *)(param_2 + 0x2c) = 8;
  *(int *)(param_2 + 4) = param_1;
  *(int *)(param_2 + 0x10) = param_1 + 8;
  piVar1 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar1;
  *piVar1 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  return;
}


