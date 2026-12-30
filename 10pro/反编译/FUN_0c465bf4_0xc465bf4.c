// FUN_0c465bf4 @ 0xc465bf4  (thumb)

void FUN_0c465bf4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_58 [68];
  
  iVar1 = FUN_0c9daf0c(uRam20110e80,uRam20110e84);
  if (iVar1 == param_3) {
    iVar1 = func_0x0c4c86e0(param_2,0);
    if (iVar1 == 0) {
      uVar3 = 0x2cb9da58;
    }
    else {
      iVar1 = func_0x0c4c86e0(iVar1,0);
      if (iVar1 != 0) {
        uVar3 = FUN_0c125c38(0x2cb9da5c);
        func_0x0c4c9490(iVar1,uVar3);
        return;
      }
      uVar3 = 0x2cb41aa0;
    }
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21660,uVar3);
    return;
  }
  iVar1 = FUN_0c9db048(uRam20110e80,uRam20110e84,param_3);
  iVar2 = FUN_0c9daf0c(uRam20110e80,uRam20110e84);
  if (0x13 < iVar2) {
    iVar2 = 0x14;
  }
  if (iVar2 <= param_3) {
    return;
  }
  iVar2 = func_0x0c4c86e0(param_2,0);
  if (iVar2 == 0) {
    uVar3 = 0x2cb9da70;
  }
  else {
    func_0x0c4c9570(iVar2,&UNK_0c5259ad);
    func_0x0c4c83f0(iVar2,&UNK_0c5259ad,7,iVar1);
    uVar3 = func_0x0c4c86e0(iVar2,0);
    FUN_0c462f94(uVar3,*(undefined4 *)(iVar1 + 0x20));
    iVar4 = func_0x0c4c86e0(iVar2,1);
    if (iVar4 == 0) {
      uVar3 = 0x2cb9da7c;
    }
    else {
      func_0x0c4c9490(iVar4,*(undefined4 *)(iVar1 + 0xc));
      iVar4 = func_0x0c4c86e0(iVar2,2);
      if (iVar4 == 0) {
        uVar3 = 0x2cb9da88;
      }
      else {
        func_0x0c4c9490(iVar4,*(undefined4 *)(iVar1 + 0x10));
        iVar4 = func_0x0c4c86e0(iVar2,3);
        if (iVar4 == 0) {
          uVar3 = 0x2cb9da94;
        }
        else {
          func_0x0c4c9490(iVar4,*(undefined4 *)(iVar1 + 0x14));
          iVar2 = func_0x0c4c86e0(iVar2,4);
          if (iVar2 != 0) {
            FUN_0c465344(*(undefined4 *)(iVar1 + 0x2c),0,auStack_58,0x40);
            func_0x0c4c9490(iVar2,auStack_58);
            return;
          }
          uVar3 = 0x2cb9daa0;
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd2164c,uVar3);
  return;
}


