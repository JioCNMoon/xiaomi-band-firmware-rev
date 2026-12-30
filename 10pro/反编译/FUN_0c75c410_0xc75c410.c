// FUN_0c75c410 @ 0xc75c410  (thumb)

void FUN_0c75c410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c752144();
  uVar2 = ctrl_data_init(param_4);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  func_0x0c4c8db0(uVar2,param_3,param_4);
  *(short *)(iVar1 + 6) = (short)param_4;
  FUN_0c752288(param_2,&UNK_0c81bdf1,iVar1);
  return;
}


