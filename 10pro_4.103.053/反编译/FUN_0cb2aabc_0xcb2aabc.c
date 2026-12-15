// FUN_0cb2aabc @ 0xcb2aabc  (thumb)

undefined4 FUN_0cb2aabc(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uStack_424;
  undefined1 auStack_420 [1024];
  
  if (param_2 == 0) {
    uVar5 = 0xffffffff;
  }
  else if (param_1 == 0) {
    uVar5 = 0xffffffff;
  }
  else if (param_3 == 0) {
    uVar5 = 0xffffffff;
  }
  else if (param_4 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    func_0x0cbbb510(auStack_420,0,0x400);
    uVar1 = FUN_0ca4edf8(param_1,0x3f);
    if (uVar1 == 0) {
      uVar5 = 0xfffffffd;
    }
    else {
      iVar2 = func_0x0cbbb1f8(param_2);
      do {
        pcVar6 = (char *)(uVar1 + 1);
        if (*pcVar6 == '\0') {
          return 0xfffffffe;
        }
        uVar3 = FUN_0ca4edf8(pcVar6,0x3d);
        uVar1 = FUN_0ca4edf8(pcVar6,0x26);
        if (((uVar3 != 0) && (((uVar1 == 0 || (uVar3 < uVar1)) && (uVar3 - (int)pcVar6 == iVar2))))
           && (iVar4 = FUN_0ca4ed90(pcVar6,param_2,iVar2), iVar4 == 0)) {
          iVar2 = uVar3 + 1;
          if (uVar1 == 0) {
            uVar1 = func_0x0cbbb1f8(iVar2);
            if (0x3ff < uVar1) {
              return 0xffffffff;
            }
            func_0x0cbbb0c0(auStack_420,iVar2);
          }
          else {
            uVar1 = uVar1 - iVar2;
            if (0x3ff < uVar1) {
              return 0xffffffff;
            }
            func_0x0cbbb388(auStack_420,iVar2,uVar1);
            auStack_420[uVar1] = 0;
          }
          uStack_424 = 0;
          uVar5 = func_0x0cbbb1f8(auStack_420);
          iVar2 = FUN_0cb2a936(auStack_420,uVar5,param_3,param_4,&uStack_424);
          if (iVar2 == 0) {
            FUN_0cb2a138(0x2cd16e5c,0x2cd16e54,0x2cd175cc,0x2ce9375c,0x5f,uStack_424);
            return 0;
          }
          return 0xffffffff;
        }
      } while (uVar1 != 0);
      uVar5 = 0xfffffffe;
    }
  }
  return uVar5;
}


