// FUN_0c4f8750 @ 0xc4f8750  (thumb)

void FUN_0c4f8750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c4f5bc2(param_2,param_3,param_3,param_4,param_4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 6) = param_4;
    cVar1 = FUN_0c4f7d2c();
    FUN_0c4f5d24(param_1,param_3,'\x02' - cVar1,param_4);
    FUN_0c4f8138(param_1,param_2,iVar2,1);
  }
  return;
}


