// FUN_0c75bbb8 @ 0xc75bbb8  (thumb)

undefined1 FUN_0c75bbb8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return 1;
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    iVar2 = ctrl_data_init(param_4 + 0xd);
    func_0x0c4c8980(iVar2,0,param_4 + 0xd);
    *(short *)(iVar2 + 6) = (short)param_4;
    func_0x0c4c8db0(iVar2 + 0xd,param_3,param_4);
    iVar3 = FUN_0c752144(param_1);
    *(int *)(iVar3 + 0xc) = iVar2;
    *(int *)(iVar3 + 0x10) = param_2;
    uVar1 = FUN_0c752288(1,&UNK_0c8195b9);
    return uVar1;
  }
  return 1;
}


