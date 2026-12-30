// FUN_0c750e04 @ 0xc750e04  (thumb)

void FUN_0c750e04(undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0c72a26c(0x17,0x2cda0284);
  if (iRam2013c118 == 0) {
    if (param_3 != (code *)0x0) {
      (*param_3)(param_1,0x100);
    }
  }
  else {
    puVar2 = (undefined4 *)ctrl_data_init(8);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    iVar3 = FUN_0c74d414(0,0x10000100,0,0,param_3);
    iVar1 = iRam2013c118;
    *(undefined4 **)(iVar3 + 0x10) = puVar2;
    FUN_0c72b9cc(iVar1,&UNK_0c80da6d,&UNK_0c80d3f5,iVar3,1);
  }
  FUN_0c72a308(0x17,0x2cda0284);
  return;
}


