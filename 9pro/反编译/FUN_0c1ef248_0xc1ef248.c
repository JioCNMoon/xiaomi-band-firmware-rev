//  @ 0xc1ef248  (thumb)

int FUN_0c1ef248(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_4c [2];
  undefined1 auStack_44 [44];
  
  auStack_4c[0] = param_2;
  func_0x0c066740(auStack_44,0x2c);
  iVar1 = iRam200c0464;
  if (uRam200c046e == 0) {
    func_0x0c1d97ec(2,0x2c685121,0x127,0x2c689322,0x2c67dda7);
    iVar1 = 0;
  }
  else {
    for (; iVar1 != 0; iVar1 = *(int *)(iRam200c0460 + iVar1 + 4)) {
      iVar2 = func_0x0c06674e(auStack_4c,iVar1 + 8);
      if (((iVar2 == 0) && (*(int *)(iVar1 + 0xc) == param_3)) &&
         (iVar2 = func_0x0c1c1d04(param_1,*(undefined4 *)(iVar1 + 4)), iVar2 != 0)) {
        func_0x0c1d7f98(0x200c0460,iVar1,iRam200c0464);
        return iVar1;
      }
    }
    iVar1 = func_0x0c1c3edc(auStack_44,param_1,auStack_4c[0],param_3);
    if (iVar1 == 1) {
      if (uRam200c046e <= uRam200c046c) {
        FUN_0c1e7a58();
      }
      iVar1 = func_0x0c1d7e00(0x200c0460);
      func_0x0c1ba740(iVar1,auStack_44,0x2c);
      uRam200c046c = uRam200c046c + 1;
    }
    else {
      iVar2 = func_0x0c1c1780(param_1);
      uVar3 = param_1;
      func_0x0c1d97ec(2,0x2c685121,0x144,0x2c689322,0x2c6861d3,iVar2,param_1);
      iVar1 = 0;
      if (iVar2 == 1) {
        func_0x0c1d97ec(2,0x2c685121,0x149,0x2c689322,0x2c686212,param_1,uVar3);
      }
    }
  }
  return iVar1;
}


