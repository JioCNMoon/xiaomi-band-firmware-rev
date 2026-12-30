// FUN_0c48553a @ 0xc48553a  (thumb)

void FUN_0c48553a(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam20111724;
  if (iRam20111724 != 0) {
    FUN_0c130d20(6,0x2cba6540,0x2cba4d94,0x2cd23a24);
    iVar3 = *(int *)(iVar1 + 8);
    if (iVar3 != 0) {
      uVar2 = FUN_0c125c38(0x2cba64b4);
      FUN_0c40a950(iVar3,uVar2);
    }
    iVar3 = *(int *)(iVar1 + 0xc);
    if (iVar3 != 0) {
      uVar2 = FUN_0c125c38(0x2cba64d4);
      func_0x0c4c9490(iVar3,uVar2);
    }
    iVar3 = *(int *)(iVar1 + 0x10);
    if (iVar3 != 0) {
      uVar2 = FUN_0c125c38(0x2cba64ec);
      func_0x0c4c9490(iVar3,uVar2);
    }
    iVar3 = *(int *)(iVar1 + 0x14);
    if (iVar3 != 0) {
      uVar2 = FUN_0c125c38(0x2cba6508);
      func_0x0c4c9490(iVar3,uVar2);
    }
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 != 0) {
      uVar2 = FUN_0c125c38(0x2cba6524);
      func_0x0c4c9490(iVar3,uVar2);
    }
    func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),0xd,0,0x14);
    func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x10),0xd,0,0x14);
    func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x14),0xd,0,0x14);
  }
  return;
}


