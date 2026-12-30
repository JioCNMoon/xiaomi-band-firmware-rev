// FUN_0c44f1ec @ 0xc44f1ec  (thumb)

void FUN_0c44f1ec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = func_0x0c4c8210();
  if ((iVar1 - 1U & 0xffff) < 2) {
    if (*(char *)(iRam201101ac + 0x2c) == '\x01') {
      iVar1 = func_0x0c4c79e0(param_1);
      uVar2 = func_0x0c4c8928(param_1);
      iVar3 = *(int *)(iVar1 + 0x1c);
      iVar5 = *(int *)(iVar1 + 0x24);
      iVar6 = *(int *)(iVar1 + 0x28);
      iVar4 = *(int *)(iVar1 + 0x20);
      func_0x0c4c7b50(uVar2,&iStack_20);
      func_0x0c4c7c08(iVar1,iStack_20 - ((iVar5 - iVar3) + 1) / 2,
                      iStack_1c - ((iVar6 - iVar4) + 1) / 2);
      if (*(int *)(iVar1 + 0x20) < 0x3f) {
        FUN_0c44e74c(0);
      }
      else if (0xd1 < *(int *)(iVar1 + 0x20)) {
        FUN_0c44e74c(1);
      }
    }
  }
  else if (((iVar1 == 8) || (iVar1 == 3)) && (*(char *)(iRam201101ac + 0x2c) == '\x01')) {
    func_0x0c4c79e0(param_1);
    uVar2 = func_0x0c4c8928(param_1);
    func_0x0c4c7b50(uVar2,&iStack_20);
    FUN_0c44ebd0();
    return;
  }
  return;
}


