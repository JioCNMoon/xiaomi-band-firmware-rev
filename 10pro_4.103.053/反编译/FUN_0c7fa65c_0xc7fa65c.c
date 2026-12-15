// FUN_0c7fa65c @ 0xc7fa65c  (thumb)

void FUN_0c7fa65c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2c [6];
  ushort uStack_26;
  
  iVar3 = iRam20113e78;
  uVar2 = func_0x0c597170();
  iVar1 = iRam20113e78;
  *(undefined4 *)(iVar3 + 0x24) = uVar2;
  func_0x0c595c20(*(undefined4 *)(iVar1 + 0x24),param_3);
  func_0x0c5966a0(*(undefined4 *)(iRam20113e78 + 0x24),0x1991fa,0);
  FUN_0c909364(*(undefined4 *)(iRam20113e78 + 0x24),0x20119f68,0xff,0);
  func_0x0c595b38(*(undefined4 *)(iRam20113e78 + 0x24),2,0);
  func_0x0c596248(*(undefined4 *)(iRam20113e78 + 0x24),0x172,0x200007d1);
  func_0x0c596568(*(undefined4 *)(iRam20113e78 + 0x24),param_2,0);
  iVar3 = iRam20113e78;
  uVar2 = func_0x0c595bb0(param_1);
  func_0x0c597388();
  func_0x0c596248(uVar2,0x200007d1);
  func_0x0c5964b8(uVar2,0x10);
  iVar1 = iRam20113e78;
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  uVar2 = func_0x0c5965a8(*(undefined4 *)(iVar1 + 0x28));
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  iVar3 = func_0x0c596000(param_4,auStack_2c);
  if (iVar3 != 1) {
    FUN_0ca4ef40(3,0,0x2cca87bc,0x2cc85440,0x2cde9ff4,param_4);
    return;
  }
  func_0x0c5963e8(*(undefined4 *)(iRam20113e78 + 0x2c),param_4);
  func_0x0c596248(*(undefined4 *)(iRam20113e78 + 0x2c),0x40);
  uVar2 = *(undefined4 *)(iRam20113e78 + 0x2c);
  iVar3 = (int)(0x40 - (uint)uStack_26) / 2;
  func_0x0c5975c0(uVar2,iVar3,0);
  func_0x0c595bc8(uVar2,iVar3,0);
  func_0x0c596568(uVar2,iVar3,0);
  func_0x0c595d88(uVar2,iVar3,0);
  iVar3 = iRam20113e78;
  uVar2 = func_0x0c597170(*(undefined4 *)(iRam20113e78 + 0x28));
  iVar1 = iRam20113e78;
  *(undefined4 *)(iVar3 + 0x30) = uVar2;
  func_0x0c596288(*(undefined4 *)(iVar1 + 0x30),0x2000005a,0);
  func_0x0c596ca0(*(undefined4 *)(iRam20113e78 + 0x30),3);
  func_0x0c5973b8(*(undefined4 *)(iRam20113e78 + 0x30),0x2cca8b44,param_5,param_6);
  func_0x0c5966a0(*(undefined4 *)(iRam20113e78 + 0x30),0xffffff,0);
  FUN_0c909364(*(undefined4 *)(iRam20113e78 + 0x30),0x20119f8c,0xff,0);
  func_0x0c596ac8(*(undefined4 *)(iRam20113e78 + 0x30),*(undefined4 *)(iRam20113e78 + 0x2c),0x13,0,
                  10);
  func_0x0c596248(*(undefined4 *)(iRam20113e78 + 0x30),0x200007d1);
  return;
}


