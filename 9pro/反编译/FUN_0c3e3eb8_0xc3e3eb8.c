//  @ 0xc3e3eb8  (thumb)

void FUN_0c3e3eb8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  func_0x0c06b0e8(6,0x2c757db8,0x2c6d53ef,0x2c758335,uVar2);
  if (((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1b) < 0) &&
     ((int)((uint)*(byte *)(param_1 + 0x26) << 0x1d) < 0)) {
    if (iRam200d6dfc == 0) {
      func_0x0c210038();
      iRam200d6dfc = func_0x0c1deba0();
      func_0x0c1bba44(iRam200d6dfc,2);
      func_0x0c1e17d8(iRam200d6dfc,0x2c757ddc);
      func_0x0c1c1158(iRam200d6dfc,&UNK_0c463781,4,param_1);
      FUN_0c3e35ec(1);
    }
    if (param_1[0x1c] == 0) {
      uVar1 = func_0x0c1bf09c(iRam200d6dfc);
      param_1[0x1c] = uVar1;
      func_0x0c1f0074(uVar1,0,0);
      func_0x0c1c2faa(param_1[0x1c],0,0);
      func_0x0c1c309a(param_1[0x1c],0x7fff,0);
      func_0x0c1c2f3a(param_1[0x1c],0xff0d84ff,0);
      func_0x0c1c2e8a(param_1[0x1c],2,100,0);
      func_0x0c1b916c(param_1[0x1c],0x38);
      func_0x0c1bafe2(param_1[0x1c],2,0,0x20);
      func_0x0c1bbaba(param_1[0x1c],2);
    }
    if ((code *)param_1[0x1f] == (code *)0x0) {
      uVar1 = 0x2c757e0c;
    }
    else {
      if (param_1[0x1c] != 0) {
        (*(code *)param_1[0x1f])(param_1,param_1[0x1c],param_1[2]);
        func_0x0c06b0e8(6,0x2c757e3e,0x2c6d53ef,0x2c7590f1,*param_1);
        return;
      }
      uVar1 = 0x2c757e26;
    }
    func_0x0c06b0e8(6,uVar1,0x2c6d53ef,0x2c7590f1,uVar2);
  }
  return;
}


