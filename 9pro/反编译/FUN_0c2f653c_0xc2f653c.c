// FUN_0c2f653c @ 0xc2f653c  (thumb)

undefined4 FUN_0c2f653c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar1 = FUN_0c2f64e4(param_1,param_3);
  if (iVar1 == 0) {
    uStack_18 = param_1;
    iStack_14 = param_2;
    iVar1 = FUN_0c2f61e8(&UNK_0c3763e9,&uStack_18);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = 0;
    }
  }
  else if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    func_0x0c4349f0(param_2,iVar1 + 4,6);
    uVar2 = 0;
  }
  return uVar2;
}


