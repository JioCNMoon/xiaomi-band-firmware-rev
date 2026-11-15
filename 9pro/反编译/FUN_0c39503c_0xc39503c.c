//  @ 0xc39503c  (thumb)

void FUN_0c39503c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [56];
  
  func_0x0c45d574(auStack_50);
  func_0x0c34f61c(auStack_50,param_2);
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  func_0x0c34f82c(&iStack_54,auStack_50,0x2c679886);
  iVar1 = iStack_54;
  func_0x0c34f414(&iStack_54,auStack_50);
  if ((iVar1 != iStack_54) && (iVar1 = func_0x0c38dbf0(iVar1 + 0x10,0x2c77eb99), iVar1 != 0)) {
    func_0x0c34f82c(&iStack_54,auStack_50,0x2c743efe);
    iVar1 = iStack_54;
    func_0x0c34f414(&iStack_54,auStack_50);
    if (iVar1 != iStack_54) {
      func_0x0c34f460(&iStack_54,iVar1 + 0x10);
      iVar1 = func_0x0c34f514(iStack_54);
      for (; iVar2 = func_0x0c34f534(iStack_54), iVar1 != iVar2; iVar1 = iVar1 + 0x10) {
        FUN_0c394a30(param_1,iVar1,0,&uStack_60,&uStack_5c,&uStack_58);
      }
    }
  }
  func_0x0c469c70(auStack_50);
  return;
}


