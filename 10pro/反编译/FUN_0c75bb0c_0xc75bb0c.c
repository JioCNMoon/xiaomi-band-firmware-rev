// FUN_0c75bb0c @ 0xc75bb0c  (thumb)

undefined1 FUN_0c75bb0c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 != 0) {
    uVar2 = ctrl_data_init(*(ushort *)(param_2 + 6) + 8);
    iVar3 = FUN_0c752144(param_1);
    func_0x0c4c8db0(uVar2,param_2,*(ushort *)(param_2 + 6) + 8);
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    uVar1 = FUN_0c752288(1,&UNK_0c819725,iVar3);
    return uVar1;
  }
  return 1;
}


