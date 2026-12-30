// FUN_0c49128c @ 0xc49128c  (thumb)

undefined4 FUN_0c49128c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c4c8090();
  uVar1 = FUN_0c408514(param_1);
  if (param_2 != 0) {
    return uVar1;
  }
  uVar2 = FUN_0c125c38(0x2cbaa19c);
  FUN_0c408560(uVar1,0,uVar2,0,0,0,1);
  uVar2 = FUN_0c408c60(uVar1);
  func_0x0c4c83f0(uVar2,&UNK_0c551301,7,0);
  func_0x0c4c91b0(uVar2,4);
  isArray(uVar1,uRam200d2568);
  return uVar1;
}


