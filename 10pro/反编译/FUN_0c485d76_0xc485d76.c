// FUN_0c485d76 @ 0xc485d76  (thumb)

void FUN_0c485d76(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam2011179c;
  if (iRam2011179c != 0) {
    FUN_0c130d20(6,0x2cba6788,0x2cba4d94,0x2cd23a54);
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 != 0) {
      uVar1 = FUN_0c125c38(0x2cba5f0c);
      FUN_0c40a950(iVar3,uVar1);
    }
    iVar2 = *(int *)(iVar2 + 0x20);
    if (iVar2 != 0) {
      uVar1 = FUN_0c125c38(0x2cba622c);
      func_0x0c4c9490(iVar2,uVar1);
    }
  }
  FUN_0c4837c4(param_1,uRam20111798);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011179c + 0x20),*(undefined4 *)(iRam2011179c + 0x1c),0xe,0,8)
  ;
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011179c + 0x18),*(undefined4 *)(iRam2011179c + 0x20),0x14,5,
                  0xfffffffe);
  return;
}


