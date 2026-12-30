// FUN_0c74afec @ 0xc74afec  (thumb)

void FUN_0c74afec(int *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 uStack_16;
  int *piStack_14;
  
  uStack_16 = param_4;
  piStack_14 = param_1;
  if (param_2 != 0) {
    FUN_0c72ad28(*piRam2013c118 + 0x20,param_1);
  }
  if (piStack_14[2] != 0) {
    FUN_0c72b988(piRam2013c118,&UNK_0c80bcd9,&UNK_0c80bcd9,piStack_14[2],1);
    piStack_14[2] = 0;
  }
  if (piStack_14[4] != 0) {
    status_init();
  }
  if (piStack_14[7] != 0) {
    update_train_info_bak();
    status_init();
  }
  if (*piStack_14 << 3 < 0) {
    if ((code *)piStack_14[6] != (code *)0x0) {
      (*(code *)piStack_14[6])(piStack_14[1],uStack_16,param_3);
      if (piStack_14 == (int *)0x0) {
        return;
      }
    }
    status_init(piStack_14 + -2);
    return;
  }
  FUN_0c72bee0(0x1000,4,&piStack_14,2,&uStack_16);
  return;
}


