//  @ 0xc22edb0  (thumb)

void FUN_0c22edb0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char acStack_170 [8];
  undefined4 uStack_168;
  undefined2 uStack_164;
  int iStack_160;
  undefined2 uStack_15c;
  undefined4 *puStack_158;
  
  if ((param_2 != 0) && (param_1 != (undefined4 *)0x0)) {
    uVar3 = *param_1;
    uVar4 = param_1[1];
    iVar2 = param_2;
    func_0x0c06b0e8(6,0x2c6a1905,0x2c6b1b91,0x2c6a410c,uVar4,uVar3,param_2);
    iVar1 = func_0x0c2e6b90();
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6a194a,0x2c6b1b91,0x2c6a410c,uVar4,uVar3,iVar2);
    }
    else {
      func_0x0c2ea340(acStack_170,2);
      if (iVar1 == 2) {
        func_0x0c4349c0(&uStack_168,0,200);
        uStack_168 = 0x11000f;
        iVar2 = func_0x0c1d78e8(param_2 << 2);
        if (iVar2 == 0) {
          func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a410c,0x2c6a196e);
        }
        else {
          iVar1 = 0;
          do {
            *(undefined4 *)(iVar2 + iVar1 * 4) = param_1[iVar1 * 4];
            iVar1 = iVar1 + 1;
          } while (iVar1 != param_2);
          uStack_164 = (undefined2)iVar1;
          iStack_160 = iVar2;
          func_0x0c433d4c(&uStack_168,0);
          func_0x0c1d8498(iVar2);
        }
      }
      else if (acStack_170[0] == '\x02') {
        func_0x0c4349c0(&uStack_168,0,0x150);
        uStack_168 = 0x90107;
        uStack_15c = (undefined2)param_2;
        iStack_160 = CONCAT22(iStack_160._2_2_,4);
        puStack_158 = param_1;
        func_0x0c44f53e(&uStack_168);
      }
    }
  }
  return;
}


