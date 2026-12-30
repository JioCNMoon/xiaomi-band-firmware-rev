// FUN_0c746a3c @ 0xc746a3c  (thumb)

void FUN_0c746a3c(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)ctrl_data_init(2);
  *puVar1 = *(undefined2 *)(param_1 + 7);
  if (param_2 != 1) {
    uVar2 = FUN_0c72b270(uRam2013c038,5000,param_2,&UNK_0c806f21,puVar1,0x2cc80ff0,2);
    *param_1 = uVar2;
    return;
  }
  uVar2 = FUN_0c72b270(uRam2013c038,3000,1,&UNK_0c806f21,puVar1,0x2cc80fe8,1);
  *param_1 = uVar2;
  return;
}


