// healthStandCount @ 0xc3b6810  (thumb)

bool healthStandCount(undefined4 param_1,undefined2 *param_2)

{
  undefined **ppuVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined *puStack_2d0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  undefined *puStack_2c4;
  undefined *puStack_2c0;
  int iStack_2bc;
  int iStack_268;
  int iStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int iStack_258;
  int iStack_254;
  int iStack_250;
  undefined1 auStack_24c [108];
  undefined **ppuStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 *puStack_1c8;
  undefined2 uStack_1c4;
  undefined2 uStack_1c0;
  
  iVar2 = func_0x0c066608(param_1,0x2c74b3d9,2);
  if (((iVar2 == 0) &&
      (iStack_2bc = func_0x0c1d98ac(0x200d6540,param_1,2), iVar2 = iRam200d6540, iStack_2bc == 0))
     && (iRam200d6540 != 0)) {
    puStack_2cc = &UNK_0c15eaf3;
    puStack_2c8 = &UNK_0c16085d;
    puStack_2c4 = &UNK_0c160885;
    puStack_2c0 = &UNK_0c15eb23;
    uStack_260 = 0x2c6894e0;
    uStack_25c = 0x80;
    ppuStack_1e0 = &puStack_2d0;
    puStack_2d0 = &UNK_0c4334a9;
    iStack_268 = iStack_2bc;
    iStack_264 = iStack_2bc;
    iStack_258 = iStack_2bc;
    iStack_254 = iStack_2bc;
    iStack_250 = iStack_2bc;
    iVar3 = func_0x0c4844b0(auStack_24c);
    if (iVar3 == 0) {
      func_0x0c456870(&ppuStack_1e0);
      ppuVar1 = ppuStack_1e0;
      if (puStack_1c8 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(*(code *)*puStack_1dc)(&ppuStack_1e0,0,0x28);
        puStack_1c8 = puVar4;
        uVar5 = (*(code *)*puStack_1dc)(&ppuStack_1e0,0,0x1000);
        puVar4[8] = uVar5;
      }
      else if ((undefined *)puStack_1c8[2] != &UNK_0c14d21f) {
        ppuStack_1e0[5] = (undefined *)0x17;
        (*(code *)*ppuVar1)(&ppuStack_1e0);
      }
      puStack_1c8[2] = &UNK_0c14d21f;
      puStack_1c8[3] = &UNK_0c14de51;
      puStack_1c8[4] = 0xc14d25d;
      puStack_1c8[5] = &UNK_0c14d8b9;
      puStack_1c8[6] = 0xc14d285;
      puStack_1c8[7] = iVar2;
      *puStack_1c8 = 0;
      puStack_1c8[1] = 0;
      iVar3 = func_0x0c44ee6c(&ppuStack_1e0);
      if (iVar3 == 1) {
        *param_2 = uStack_1c4;
        param_2[1] = uStack_1c0;
      }
      else {
        func_0x0c1d97ec(3,0x2c6eb004,0xc4,0x2c74c9b9,0x2c6853b0,iVar3);
      }
      func_0x0c46e9c8(iVar2);
      func_0x0c0dea52(&ppuStack_1e0);
      return iVar3 == 1;
    }
    func_0x0c1d97ec(3,0x2c6eb004,0xb4,0x2c74c9b9,0x2c68539a);
    func_0x0c46e9c8(iVar2);
    func_0x0c0dea52(&ppuStack_1e0);
  }
  else {
    func_0x0c1d97ec(3,0x2c6eb004,0xac,0x2c74c9b9,0x2c685375,param_1);
  }
  return false;
}


