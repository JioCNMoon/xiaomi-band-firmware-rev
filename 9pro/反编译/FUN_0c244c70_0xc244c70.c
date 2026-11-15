//  @ 0xc244c70  (thumb)

int FUN_0c244c70(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1c [4];
  
  iVar1 = func_0x0c434888(0x2c6aa8ec);
  iVar2 = func_0x0c434888(*param_1);
  iVar3 = func_0x0c434888(param_1[2]);
  iVar3 = iVar3 + iVar1 + iVar2 + 2;
  iVar1 = func_0x0c071170(iVar3);
  if (iVar1 != 0) {
    func_0x0c068350(iVar1,iVar3,0x2c6aa900,*param_1,param_1[2]);
    iVar2 = func_0x0c434888(iVar1);
    iVar3 = iVar1 + iVar2 + -3;
    iVar2 = func_0x0c434c78(iVar3,0x2c656501);
    if ((iVar2 == 0) && (iVar2 = func_0x0c2e6d14(iVar1), iVar2 != 0)) {
      func_0x0c0669b4(auStack_1c,iVar3);
      func_0x0c0669b4(iVar3,0x2c6c4c43);
      iVar4 = func_0x0c2e6e1c(iVar2,iVar1);
      func_0x0c2e6ce4(iVar2);
      if (iVar4 != 0) {
        func_0x0c0669b4(iVar3,auStack_1c);
      }
    }
  }
  return iVar1;
}


