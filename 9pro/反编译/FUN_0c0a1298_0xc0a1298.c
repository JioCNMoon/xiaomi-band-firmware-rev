//  @ 0xc0a1298  (thumb)

undefined4 FUN_0c0a1298(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_134 [6];
  undefined1 uStack_11c;
  undefined1 auStack_11b [257];
  undefined2 uStack_1a;
  
  iVar1 = func_0x0c084bac(0x2c62aa5c);
  if (iVar1 < 0) {
    uVar3 = 0x2c628bf2;
  }
  else {
    func_0x0c06b0e8(4,0x2c628c24);
    aiStack_134[1] = 1;
    aiStack_134[0] = iVar1;
    while (cRam200b9164 != '\0') {
      iVar2 = func_0x0c2fe34c(aiStack_134,1,0xffffffff);
      if ((0 < iVar2) && (aiStack_134[2] << 0x1f < 0)) {
        func_0x0c4349c0(&uStack_11c,0,0x104);
        iVar2 = func_0x0c083440(0x2c62aa5c,aiStack_134[0],&uStack_11c);
        if ((iVar2 == 0) && (pcRam200b9160 != (code *)0x0)) {
          (*pcRam200b9160)(uStack_11c,auStack_11b,uStack_1a);
        }
      }
    }
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c083436(iVar1);
    uVar3 = 0x2c628c4b;
  }
  func_0x0c06b0e8(3,uVar3);
  return 0;
}


