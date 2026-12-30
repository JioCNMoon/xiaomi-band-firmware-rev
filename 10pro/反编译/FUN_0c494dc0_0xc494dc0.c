// FUN_0c494dc0 @ 0xc494dc0  (thumb)

void FUN_0c494dc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_1c;
  
  if (iRam2011235c != 0) {
    func_0x0c4c8de8(iRam2011235c);
    iRam2011235c = func_0x0c4c81e0(uRam2011233c,0);
    func_0x0c4c8628(iRam2011235c,0x150,0x1e0);
    func_0x0c4c8770(iRam2011235c,0);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c4c8cb8(iRam2011235c,uStack_1c);
    func_0x0c4c91b0(iRam2011235c,4);
  }
  func_0x0c4c8960(uRam20112360,1);
  func_0x0c4c91b0(iRam2011235c,1);
  func_0x0c4c91b0(iRam2011235c,0x10);
  iVar1 = FUN_0c40ac0c(iRam2011235c,1);
  iRam20112358 = iVar1;
  uVar2 = FUN_0c9b29d4();
  FUN_0c40af44(iVar1,uVar2);
  FUN_0c40af58(iRam20112358,10);
  FUN_0c40af68(iRam20112358,0xff);
  FUN_0c40af7c(iRam20112358,param_1);
  func_0x0c4c8ef0(iRam20112358,iRam2011235c,9,0,0);
  FUN_0c40af34(iRam20112358,&UNK_0c554f19);
  iVar1 = iRam20112358;
  func_0x0c4c8960(*(undefined4 *)(iRam20112358 + 0x3c),1);
  func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x40),1);
  return;
}


