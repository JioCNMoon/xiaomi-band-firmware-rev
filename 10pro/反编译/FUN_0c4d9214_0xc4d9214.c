// FUN_0c4d9214 @ 0xc4d9214  (thumb)

void FUN_0c4d9214(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  
  cVar1 = FUN_0c4ba58c(0);
  iVar2 = FUN_0c4bacbc();
  if ((iVar2 != 0) || (lVar3 = FUN_0c4ba58c(10), lVar3 == 0x32c)) {
    func_0x0c4c8960(param_1,1);
    func_0x0c4c8960(param_2,1);
    return;
  }
  if (cVar1 == '\x02') {
    func_0x0c4c91b0(param_1,1);
    func_0x0c4c8960(param_2,1);
    return;
  }
  if (cVar1 == '\x03') {
    iVar2 = func_0x0c4c9578(param_1);
    if ((iVar2 != 0) && (iVar2 = func_0x0c4c9578(), iVar2 != 0)) {
      func_0x0c4c9420(iVar2,0,0);
    }
    func_0x0c4c91b0(param_2,1);
    func_0x0c4c8960(param_1,1);
    return;
  }
  FUN_0c4ba2a4();
  return;
}


