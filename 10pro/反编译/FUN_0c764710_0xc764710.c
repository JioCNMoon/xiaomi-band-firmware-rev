// FUN_0c764710 @ 0xc764710  (thumb)

void FUN_0c764710(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int *piVar1;
  
  piVar1 = (int *)ctrl_data_init(0x14);
  *piVar1 = param_1;
  piVar1[1] = param_2 + param_1;
  *(undefined2 *)((int)piVar1 + 0x11) = 0;
  *(undefined1 *)((int)piVar1 + 0x13) = 0;
  piVar1[2] = param_4;
  piVar1[3] = param_3;
  *(undefined1 *)(piVar1 + 4) = param_5;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c821595,&UNK_0c821595,piVar1,1);
  return;
}


