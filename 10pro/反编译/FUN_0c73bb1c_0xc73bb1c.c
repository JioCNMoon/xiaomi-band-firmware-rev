// FUN_0c73bb1c @ 0xc73bb1c  (thumb)

void FUN_0c73bb1c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) && (*(int *)(param_1 + 0x24) == 0)) {
    piVar1 = (int *)ctrl_data_init(4);
    *piVar1 = param_1;
    uVar2 = FUN_0c72b270(uRam2013bdb4,100,1,&UNK_0c7fbb71,piVar1,0x2cc2d828,1);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    return;
  }
  FUN_0c73b790(param_1,0xff);
  return;
}


