// FUN_0c74edb4 @ 0xc74edb4  (thumb)

void FUN_0c74edb4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined2 uStack_1e;
  int *apiStack_1c [2];
  
  FUN_0c780c98(uRam2013bd98);
  uVar1 = uRam2013bd98;
  *(undefined2 *)(*piRam2013c118 + 0x46) = *(undefined2 *)param_3[4];
  FUN_0c780ca8(uVar1);
  uStack_1e = 0;
  apiStack_1c[0] = param_3;
  if (param_3[2] != 0) {
    FUN_0c72b988(piRam2013c118,&UNK_0c80bcd9,&UNK_0c80bcd9,param_3[2],1);
    apiStack_1c[0][2] = 0;
  }
  if (apiStack_1c[0][4] != 0) {
    status_init();
  }
  if (apiStack_1c[0][7] != 0) {
    update_train_info_bak();
    status_init();
  }
  if (*apiStack_1c[0] << 3 < 0) {
    if ((code *)apiStack_1c[0][6] != (code *)0x0) {
      (*(code *)apiStack_1c[0][6])(apiStack_1c[0][1],uStack_1e,0);
      if (apiStack_1c[0] == (int *)0x0) {
        return;
      }
    }
    status_init(apiStack_1c[0] + -2);
    return;
  }
  FUN_0c72bee0(0x1000,4,apiStack_1c,2,&uStack_1e);
  return;
}


