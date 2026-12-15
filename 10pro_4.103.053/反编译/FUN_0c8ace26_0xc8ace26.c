// FUN_0c8ace26 @ 0xc8ace26  (thumb)

bool FUN_0c8ace26(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2d4;
  undefined *apuStack_2d0 [33];
  undefined1 auStack_24c [108];
  undefined4 auStack_1e0 [7];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  
  iVar1 = FUN_0c8acd44(param_1,&uStack_2d4);
  if (iVar1 != 0) {
    auStack_1e0[0] = FUN_0c311178(apuStack_2d0);
    apuStack_2d0[0] = &UNK_0c8ad081;
    iVar2 = FUN_0ca41f10(auStack_24c);
    if (iVar2 == 0) {
      FUN_0c3039a0(auStack_1e0,0x3e,0x1d0);
      FUN_0c304c58(auStack_1e0,iVar1,uStack_2d4);
      iVar2 = FUN_0c303a68(auStack_1e0,1);
      if (iVar2 == 1) {
        *param_4 = uStack_1c4;
        *param_3 = uStack_1c0;
      }
      else {
        FUN_0ca4ef40(4,0,0x2ccc5570,0x2ccc54d0,0x2cdfbdd4,iVar2);
      }
      FUN_0c303a54(auStack_1e0);
      func_0x0c596b38(iVar1);
      return iVar2 == 1;
    }
    FUN_0ca4ef40(4,0,0x2ccc5550,0x2ccc54d0,0x2cdfbdd4);
    FUN_0c303a54(auStack_1e0);
    func_0x0c596b38(iVar1);
  }
  return false;
}


