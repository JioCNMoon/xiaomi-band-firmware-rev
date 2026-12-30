// FUN_0c3104a0 @ 0xc3104a0  (thumb)

void FUN_0c3104a0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c071170(0xc);
  func_0x0c4349f0(iVar1,param_1,6);
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  else {
    uVar2 = FUN_0c071170(10);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    func_0x0c4349f0(uVar2,param_2,10);
  }
  FUN_0c30ef08(uRam200d4e84,&UNK_0c38eca1,&UNK_0c38eca1,iVar1,1);
  return;
}


