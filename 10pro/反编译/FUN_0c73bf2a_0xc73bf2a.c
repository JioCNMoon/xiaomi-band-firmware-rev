// FUN_0c73bf2a @ 0xc73bf2a  (thumb)

void FUN_0c73bf2a(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c73afac(param_1,param_2 + param_4,0);
  if (iVar1 != 0) {
    if ((*param_2 == '\0') && (*(int *)(iVar1 + 0x24) == 0)) {
      piVar2 = (int *)ctrl_data_init(4);
      *piVar2 = iVar1;
      uVar3 = FUN_0c72b270(uRam2013bdb4,100,1,&UNK_0c7fbb71,piVar2,0x2cc2d828,1);
      *(undefined4 *)(iVar1 + 0x24) = uVar3;
    }
    else {
      FUN_0c73b790(iVar1,0xff);
    }
  }
  return;
}


