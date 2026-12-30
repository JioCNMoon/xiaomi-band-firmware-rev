// FUN_0c323eac @ 0xc323eac  (thumb)

undefined1 FUN_0c323eac(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_0c071170(param_4 + 0xd);
    func_0x0c4349c0(iVar2,0,param_4 + 0xd);
    *(short *)(iVar2 + 6) = (short)param_4;
    func_0x0c4349f0(iVar2 + 0xd,param_3,param_4);
    iVar3 = FUN_0c323db8(param_1);
    *(int *)(iVar3 + 0xc) = iVar2;
    *(int *)(iVar3 + 0x10) = param_2;
    uVar1 = FUN_0c323e7c(1,&UNK_0c3a1b25,iVar3);
  }
  return uVar1;
}


