// FUN_0c339e42 @ 0xc339e42  (thumb)

void FUN_0c339e42(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_4 != 0) && (iVar1 = FUN_0c339260(0x22), iVar1 != 0)) {
    uVar2 = FUN_0c071170(param_4);
    func_0x0c4349f0(uVar2,param_3,param_4);
    func_0x0c4349f0(iVar1 + 0xc,param_1,6);
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    *(short *)(iVar1 + 0x24) = (short)param_4;
    *(undefined2 *)(iVar1 + 0x1c) = param_2;
    FUN_0c339b6c(iVar1);
  }
  return;
}


