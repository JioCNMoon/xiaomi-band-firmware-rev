// FUN_0c506efc @ 0xc506efc  (thumb)

void FUN_0c506efc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam201175d4;
  if (param_2 == 0) {
    uVar1 = func_0x0c4c8f30();
    *(undefined4 *)(iVar2 + 0x28) = uVar1;
    iVar2 = iRam201175d4;
    uVar1 = FUN_0c988474(param_1);
    *(undefined4 *)(iVar2 + 0x2c) = uVar1;
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,0x2cbc0620);
    func_0x0c4c9188(uVar1,2,0,0x9b);
  }
  iVar2 = *(int *)(iRam201175d4 + 0x2c);
  if (iVar2 != 0) {
    uVar1 = FUN_0c125c38(0x2cbc08e8);
    FUN_0c988688(iVar2,uVar1);
    func_0x0c4c8628(*(undefined4 *)(iRam201175d4 + 0x2c),0x144,0x58);
    uVar3 = *(undefined4 *)(iRam201175d4 + 0x2c);
    uVar1 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar1,0);
    func_0x0c4c8cb8(*(undefined4 *)(iRam201175d4 + 0x2c),0x222222,0);
    func_0x0c4c83f0(*(undefined4 *)(iRam201175d4 + 0x2c),&UNK_0c5c6d61,7,0);
    func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x2c),5,0,0xfffffffc);
  }
  if (*(int *)(iRam201175d4 + 0x28) != 0) {
    func_0x0c4c8420(*(int *)(iRam201175d4 + 0x28),0x144);
    uVar3 = *(undefined4 *)(iRam201175d4 + 0x28);
    uVar1 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar3,uVar1,0);
    func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 0x28),2,0);
    func_0x0c4c8a70(*(undefined4 *)(iRam201175d4 + 0x28),0x999999,0);
    uVar3 = *(undefined4 *)(iRam201175d4 + 0x28);
    uVar1 = FUN_0c125c38(0x2cbc08fc);
    func_0x0c4c9490(uVar3,uVar1);
    func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x28),2,0,0xf6);
  }
  return;
}


