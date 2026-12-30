// FUN_0c4d0f7c @ 0xc4d0f7c  (thumb)

void FUN_0c4d0f7c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  
  uVar4 = *(undefined4 *)(param_1 + 0x6c);
  uVar1 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  func_0x0c4c91b0(uVar1,2);
  func_0x0c4c8628(uVar1,300,0x200007d1);
  func_0x0c4c8500(uVar1,0x24,param_2);
  func_0x0c4c83f8(uVar1,0xf2,param_2);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x330000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x3333);
  func_0x0c4c8cb8(uVar1,uStack_24,param_2);
  func_0x0c4c8770(uVar1,1,param_2);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x440000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x4444);
  func_0x0c4c7b10(uVar1,uStack_20,param_2);
  func_0x0c4c9188(uVar1,2,param_2,0x18);
  auStack_1c[2] = (char)param_2;
  auStack_1c._0_2_ = (short)param_2;
  func_0x0c4c85f0(uVar1,auStack_1c._0_3_,param_2);
  func_0x0c4c84b8(uVar1,0x19,param_2);
  func_0x0c4c9070(uVar1,param_2,param_2);
  func_0x0c4c8658(uVar1,0x32,param_2);
  func_0x0c4c89b0(uVar1,param_2,param_2);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar2,0x200007d1);
  func_0x0c4c80a0(uVar2,10,param_2);
  func_0x0c4c93c0(uVar2,10,param_2);
  FUN_0c3ff898(uVar2,0x2010ce5c,0xff,param_2);
  func_0x0c4c8bf8(uVar2,param_2);
  func_0x0c4c8830(uVar2,2,param_2);
  func_0x0c4c9188(uVar2,9,param_2,param_2);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8090(uVar2);
  iVar3 = func_0x0c4c8100(uVar2);
  if (iVar3 < 0x10c) {
    func_0x0c4c8628(uVar2,iVar3,0x200007d1);
    func_0x0c4c8628(uVar1,iVar3 + 0x20,0x200007d1);
    return;
  }
  if (iVar3 == 0x10c) {
    return;
  }
  func_0x0c4c8628(uVar2,0x10c,0x200007d1);
  func_0x0c4c8628(uVar1,300,0x200007d1);
  return;
}


