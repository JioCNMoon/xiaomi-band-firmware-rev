// FUN_0c76495c @ 0xc76495c  (thumb)

void FUN_0c76495c(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  
  piVar1 = (int *)ctrl_data_init(8);
  piVar1[1] = 0;
  *piVar1 = 0;
  *(undefined2 *)(piVar1 + 1) = param_1;
  puVar2 = (undefined2 *)FUN_0c72add4(param_4 + 4);
  *puVar2 = param_2;
  if (param_4 != 0) {
    puVar2[1] = (short)param_4;
    func_0x0c4c8db0(puVar2 + 2,param_3,param_4);
  }
  *piVar1 = (int)puVar2;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c81eca5,&UNK_0c81eca5,piVar1,1);
  return;
}


