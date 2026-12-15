// FUN_0cb2391c @ 0xcb2391c  (thumb)

undefined4 FUN_0cb2391c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_c80;
  undefined2 auStack_c7c [50];
  undefined1 auStack_c18 [3076];
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    uVar3 = 0xffffffff;
  }
  else if (param_3 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    func_0x0cbbb510(auStack_c18,0,0xc00);
    iVar1 = FUN_0ca4edf8(param_1,0x3f);
    func_0x0cbbb510(auStack_c7c,0,100);
    func_0x0cbbb0c0(auStack_c7c,param_2);
    iVar2 = func_0x0cbbb1f8(auStack_c7c);
    *(undefined2 *)((int)auStack_c7c + iVar2) = uRam2cbe8ba0;
    iVar1 = FUN_0ca4ea60(iVar1 + 1,auStack_c7c);
    if (iVar1 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      iVar2 = func_0x0cbbb1f8(auStack_c7c);
      iVar1 = iVar1 + iVar2;
      iVar2 = FUN_0ca4edf8(iVar1,0x26);
      if (iVar2 == 0) {
        uVar4 = func_0x0cbbb1f8(iVar1);
        if (0xbff < uVar4) {
          return 0xffffffff;
        }
        func_0x0cbbb0c0(auStack_c18,iVar1);
      }
      else {
        uVar4 = iVar2 - iVar1;
        if (0xc00 < uVar4) {
          return 0xffffffff;
        }
        func_0x0cbbb388(auStack_c18,iVar1,uVar4);
        auStack_c18[uVar4] = 0;
      }
      uStack_c80 = 0;
      uVar3 = func_0x0cbbb1f8(auStack_c18);
      FUN_0cb23906(auStack_c18,uVar3,param_3,&uStack_c80);
      FUN_0cb2a138(0x2cd16e5c,0x2cd16e54,0x2cd16e44,0x2ce9329c,0x6d,uStack_c80);
      uVar3 = 0;
    }
  }
  return uVar3;
}


