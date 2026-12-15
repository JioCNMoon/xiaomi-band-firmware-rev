// FUN_0c8e3600 @ 0xc8e3600  (thumb)

int * FUN_0c8e3600(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c19e294();
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 < 1) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    piVar2 = (int *)FUN_0c19f3ec(param_1,0x10,1);
    FUN_0c19e294(param_1,*param_2);
    iVar1 = FUN_0c19e5e0(param_1,0xfff0b9d8);
    if (iVar1 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c19e294(param_1,0x2cd80eb0);
      FUN_0c19e5e0(param_1,0xfff0b9d8);
    }
    FUN_0c19ed58(param_1,0xfffffffe);
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    *piVar2 = (int)param_2;
    func_0x0c595e50(param_2,&UNK_0c8e0c41,0x27,param_1);
    FUN_0c19e294(param_1,param_2);
    FUN_0c19d650(param_1,0xfffffffe);
    FUN_0c19ec14(param_1,0xfff0b9d8);
  }
  else {
    piVar2 = (int *)FUN_0c19df0c(param_1,0xffffffff);
    if (piVar2 == (int *)0x0) {
      FUN_0c19fc20(param_1,0xffffffff,0x2cccf130);
    }
    else if (*piVar2 != 0) {
      return piVar2;
    }
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


