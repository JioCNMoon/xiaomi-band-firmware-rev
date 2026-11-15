//  @ 0xc122088  (thumb)

undefined4 FUN_0c122088(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = param_1 + 0x1c;
  func_0x0c0669b4(iVar2);
  uStack_20 = 0x16;
  uStack_1c = 0xc;
  uStack_18 = 0;
  if (*(char *)(param_1 + 0x4e) == '\0') {
    iVar1 = func_0x0c3002bc(iVar2,0x407,0x1b6,&uStack_20);
  }
  else {
    iVar1 = func_0x0c3002bc(iVar2,0x443,&uStack_20);
  }
  *(int *)(param_1 + 0x18) = iVar1;
  if (-1 < iVar1) {
    iVar1 = func_0x0c0649a4(param_1,0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c0649a4(param_1 + 0xc,0,1);
      if (iVar1 == 0) {
        return 0;
      }
      func_0x0c03c04c(param_1);
    }
    func_0x0c4709f8(iVar2);
  }
  return 0xffffffff;
}


