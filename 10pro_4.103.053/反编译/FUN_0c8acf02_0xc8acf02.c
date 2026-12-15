// FUN_0c8acf02 @ 0xc8acf02  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8acf52) */

int FUN_0c8acf02(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_2e4;
  undefined *apuStack_2e0 [33];
  undefined1 auStack_25c [108];
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined1 uStack_1c7;
  int iStack_180;
  uint uStack_17c;
  int iStack_174;
  uint uStack_164;
  
  iVar1 = FUN_0c8acd44(param_1,&uStack_2e4);
  if (iVar1 == 0) {
    func_0x0c596c78(2,0x2ccc5594,0x1da,0x2cdfbdf4,0x2cbdf938,param_1);
  }
  else {
    uStack_1f0 = FUN_0c311178(apuStack_2e0);
    apuStack_2e0[0] = &UNK_0c8ad081;
    iVar2 = FUN_0ca41f10(auStack_25c);
    if (iVar2 == 0) {
      FUN_0c3039a0(&uStack_1f0,0x3e,0x1d0);
      FUN_0c304c58(&uStack_1f0,iVar1,uStack_2e4);
      FUN_0c303a68(&uStack_1f0,1);
      uStack_1c7 = 0xd;
      FUN_0c303d7c(&uStack_1f0);
      puVar3 = (undefined4 *)(**(code **)(iStack_1ec + 8))(&uStack_1f0,1,iStack_174 * iStack_180);
      iVar2 = func_0x0c596fd0(iStack_180 + param_4 * 2,uStack_17c + param_4 * 2,0x10,0);
      if (iVar2 != 0) {
        iVar4 = func_0x0c597078(iVar2,param_4,param_4);
        func_0x0c597520(iVar2,0);
        if (uStack_164 < uStack_17c) {
          do {
            FUN_0c303e24(&uStack_1f0,puVar3,1);
            func_0x0c596958(iVar4,*puVar3,iStack_180 << 2);
            iVar4 = iVar4 + (uint)*(ushort *)(iVar2 + 8);
          } while (uStack_164 < uStack_17c);
        }
      }
      FUN_0c303c30(&uStack_1f0);
      FUN_0c303a54(&uStack_1f0);
      func_0x0c596b38(iVar1);
      return iVar2;
    }
    func_0x0c596c78(2,0x2ccc5594,0x1e6,0x2cdfbdf4,0x2cbdf94c);
    FUN_0c303a54(&uStack_1f0);
    func_0x0c596b38(iVar1);
  }
  return 0;
}


