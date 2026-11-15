//  @ 0xc22fae0  (thumb)

void FUN_0c22fae0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = func_0x0c3ddad8();
  if ((iVar2 == 0) && (cRam200cba79 == '\0')) {
    if (cRam200c9ab5 == '\0') {
      if ((param_1 == 0) || (piVar3 = *(int **)(param_1 + 4), piVar3 == (int *)0x0)) {
        func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a4c14,0x2c79bcac);
      }
      else {
        cVar1 = func_0x0c24a85c();
        if (cVar1 == '\x01') {
          func_0x0c3ce76c(0x2c6a1caf,7);
        }
        else {
          func_0x0c3ce964(0x2c6a1caf);
        }
        if (((piVar3[1] != iRam200cb964 || *piVar3 != iRam200cb960) || (cRam200cbabc == '\0')) &&
           (cRam200cbab4 == '\0')) {
          if (iRam200cbac0 != 0) {
            func_0x0c1d8698();
            iRam200cbac0 = 0;
          }
          iRam200cbac0 = func_0x0c1da288(&UNK_0c2ae769,3000,0);
          cRam200cbabc = '\x01';
          iRam200cb960 = *piVar3;
          iRam200cb964 = piVar3[1];
          if (cRam200cba78 == '\0') {
            FUN_0c22f80c(piVar3);
          }
        }
        func_0x0c2eef10(&UNK_0c2b4c41,5000,1,param_1);
      }
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c6a1c86,0x2c6b1b91,0x2c6a4c14,iVar2,cRam200cba79);
  }
  return;
}


