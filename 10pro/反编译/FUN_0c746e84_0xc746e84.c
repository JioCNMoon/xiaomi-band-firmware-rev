// FUN_0c746e84 @ 0xc746e84  (thumb)

void FUN_0c746e84(int *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = FUN_0c72acd0(param_1 + 1);
  if (iVar1 != 0) {
    FUN_0c746b74(iVar1,param_2);
    if (*param_1 != 0) {
      FUN_0c72b33c(param_1);
    }
    status_init(param_1[3]);
    param_1[3] = 0;
    param_1[4] = 0;
    iVar1 = FUN_0c72abf0(*puRam2013c038,param_1);
    if (iVar1 != 0) {
      if (param_1[1] == 0) {
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x2a) << 0x1e)) {
          if (param_2 == 0x16) {
            FUN_0c746bec(param_1);
          }
          else {
            puVar2 = (undefined2 *)ctrl_data_init(2);
            *puVar2 = (short)param_1[7];
            iVar1 = FUN_0c72b270(puRam2013c038,5000,2,&UNK_0c806f21,puVar2,0x2cc80ff0,2);
            *param_1 = iVar1;
          }
        }
      }
      else {
        FUN_0c7460cc(param_1);
      }
    }
  }
  return;
}


