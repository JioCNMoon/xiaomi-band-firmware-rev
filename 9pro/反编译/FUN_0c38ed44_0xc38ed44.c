// FUN_0c38ed44 @ 0xc38ed44  (thumb)

bool FUN_0c38ed44(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  int iStack_c;
  
  iVar1 = func_0x0c434888();
  bVar2 = false;
  if (iVar1 == 4) {
    iStack_c = 0;
    func_0x0c4349f0(&iStack_c,param_1,4);
    if (iStack_c == 0x6f747561) {
      bVar2 = true;
    }
    else {
      bVar2 = iStack_c == 0x656e6f6e;
    }
  }
  return bVar2;
}


