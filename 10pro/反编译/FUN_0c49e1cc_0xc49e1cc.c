// FUN_0c49e1cc @ 0xc49e1cc  (thumb)

undefined4 FUN_0c49e1cc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_24;
  
  FUN_0c9a7288(param_1,1);
  func_0x0c4c8090(param_1);
  uVar2 = FUN_0c408514(param_1);
  if (2 < param_2) {
    uVar3 = FUN_0c125c38(*(undefined4 *)(param_2 * 4 + 0x2cd24f00));
    FUN_0c408560(uVar2,0,uVar3,0,0,0,0);
    func_0x0c4c9288(uVar2,0x80);
    func_0x0c4c91b0(uVar2,2);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c4c8cb8(uVar2,uStack_24,0);
    uVar3 = FUN_0c408ae0(uVar2);
    func_0x0c4c8628(uVar3,0x14e,0x79);
    func_0x0c4c9188(uVar3,1,0x10);
    func_0x0c4c9560(uVar3,5,0);
    uVar4 = Keyboard(0x2010ceec);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8a70(uVar3,0x999999,0);
    func_0x0c4c8830(uVar3,1,0);
    func_0x0c4c8bf8(uVar3,0);
    uRam20112a0c = func_0x0c4c81e0(uVar2,0);
    func_0x0c4c8cb8(uRam20112a0c,0x999999,0);
    func_0x0c4c8500(uRam20112a0c,0x7fff,0);
    func_0x0c4c8628(uRam20112a0c,8);
    func_0x0c4c8ef0(uRam20112a0c,uVar3,10,0xfffffff0,0x14);
    func_0x0c4c8770(uRam20112a0c,0);
    return uVar2;
  }
  func_0x0c4c9560(uVar2,0xfffffff4,0x90000);
  func_0x0c4c83f0(uVar2,&UNK_0c55e39d,7,param_2);
  iVar1 = iRam200d30d4;
  uVar3 = FUN_0c125c38(*(undefined4 *)(param_2 * 4 + 0x2cd24f00));
  uVar4 = FUN_0c125c38(*(undefined4 *)(param_2 * 4 + 0x2cd24ee8));
  FUN_0c408560(uVar2,0,uVar3,uVar4,0,iVar1 == param_2,6);
  uVar3 = FUN_0c408c60(uVar2);
  FUN_0c99f4cc(uRam20112a10,uVar3);
  func_0x0c4c83f0(uVar3,&UNK_0c55e39d,7,param_2);
  return uVar2;
}


