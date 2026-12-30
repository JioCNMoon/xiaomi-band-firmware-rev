// FUN_0c4864c2 @ 0xc4864c2  (thumb)

void FUN_0c4864c2(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam201117a8;
  if (iRam201117a8 != 0) {
    FUN_0c130d20(6,0x2cba6914,0x2cba4d94,0x2cd23b3c);
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 != 0) {
      if (cRam201117a5 == '\x01') {
        uVar1 = FUN_0c125c38(0x2cba68a4);
        FUN_0c40a950(iVar3,uVar1);
      }
      else if (cRam201117a5 == '\x02') {
        uVar1 = FUN_0c125c38(0x2cba68bc);
        FUN_0c40a950(iVar3,uVar1);
      }
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 != 0) {
      uVar1 = FUN_0c125c38(0x2cba6904);
      func_0x0c4c9490(iVar2,uVar1);
    }
  }
  return;
}


