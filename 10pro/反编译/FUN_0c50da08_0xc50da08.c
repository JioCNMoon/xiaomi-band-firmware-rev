// FUN_0c50da08 @ 0xc50da08  (thumb)

void FUN_0c50da08(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_a8 [132];
  
  iVar4 = param_2[6];
  uRam20117750 = param_1;
  iRam2011775c = FUN_0c4cd81c(*(undefined4 *)(iVar4 + 8));
  iRam20117754 = 0;
  uRam2011773c = *param_2;
  uRam20117760 = func_0x0c4c8d58(param_1,0);
  uVar1 = FUN_0c514e38(param_1,*(undefined4 *)(param_2[6] + 8));
  iRam20117734 = func_0x0c4c86e0(uVar1,0xffffffff);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    uVar1 = FUN_0c514e38(param_1,*(undefined4 *)(param_2[6] + 8));
    uVar1 = func_0x0c4c86e0(uVar1,0);
    func_0x0c4c9188(uVar1,7,0x10,0);
    func_0x0c4c9188(iRam20117734,8,0xfffffff0,0);
  }
  if ((iRam20117734 != 0) && (iVar2 = func_0x0c4c86d8(iRam20117734,0x2cd2cc90), iVar2 != 0)) {
    iRam20117754 = iRam20117734;
  }
  FUN_0c130d20(6,0x2cbc2518,0x2cb7aa24,0x2cd2c744,*(undefined4 *)(iVar4 + 8),
               *(undefined1 *)(param_2 + 2));
  if ((iRam2011775c == 1) && ((iRam20117754 == 0 || (iVar2 = FUN_0c5132b0(), iVar2 == 0)))) {
    uVar1 = uRam20117760;
    uRam20117738 = 1;
    uVar3 = FUN_0c4cdd0c(uRam2011773c);
    FUN_0c50ceb4(uVar1,uVar3,1);
    FUN_0c50d8d0(param_1,param_2);
  }
  else {
    uVar1 = uRam20117760;
    uVar3 = FUN_0c4cdd0c(uRam2011773c);
    FUN_0c50ceb4(uVar1,uVar3,0);
  }
  func_0x0c4c9188(uRam20117760,2,0,0x4c);
  func_0x0c4c8960(uRam20117760,2);
  func_0x0c4c83f0(uRam20117760,&UNK_0c5cd791,4,param_2);
  if (iRam2011774c == 0) {
    iRam2011774c = func_0x0c4c8f30(param_1);
    func_0x0c4c8420(iRam2011774c,0x130);
    func_0x0c4c8bf8(iRam2011774c,3);
    func_0x0c4c8830(iRam2011774c,2,0);
    FUN_0c3ff898(iRam2011774c,0x2010cf28,0xff,0);
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 9) {
      func_0x0c4c80e8(iRam2011774c,0x34);
    }
  }
  func_0x0c4c8ef0(iRam2011774c,uRam20117760,0xe,0,0x18);
  if (*(byte *)(param_2 + 2) - 1 < 10) {
    func_0x0c4c8ef0(iRam2011774c,uRam20117760,0xe,0,0x32);
    iVar2 = FUN_0c4cb35c(*(undefined1 *)(param_2 + 2));
    uVar1 = FUN_0c4cc2c4(*(undefined1 *)(iVar2 + 1),0);
    func_0x0c4c9490(iRam2011774c,uVar1);
  }
  else {
    FUN_0c4cdc74(*param_2);
    iVar2 = iRam2011774c;
    uVar1 = FUN_0c125c38();
    func_0x0c4c9490(iVar2,uVar1);
    uVar1 = func_0x0c4c8ad0(param_1);
    func_0x0c4c83f8(uVar1,0);
    func_0x0c4c8628(uVar1,0x5c,0x58);
    FUN_0c9884ec(uVar1,0x2cbc2544);
    func_0x0c4c9188(uVar1,5,0);
    func_0x0c4c91b0(uVar1,0x400);
    func_0x0c4c83f0(uVar1,&UNK_0c5cce39,7,param_2);
    uRam20117748 = uVar1;
    if ((9 < *(byte *)(param_2 + 2) - 1) && (iVar2 = FUN_0c4f7e94(param_2[7],0x3a), iVar2 != 0)) {
      FUN_0c50d0a8(param_1,param_2);
    }
    iVar2 = FUN_0c50c548(*(undefined4 *)(iVar4 + 8));
    if (iVar2 != 0) {
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        func_0x0c4c9188(uRam20117748,4,0,0xfffffffc);
      }
      else {
        func_0x0c4c9188(uRam20117748,6,0xfffffffa,0xfffffffc);
      }
      uRam20117744 = FUN_0c50d2d8(param_1);
      func_0x0c4c83f0(uRam20117744,&UNK_0c5ccfa1,7,param_2);
      return;
    }
    if (*(int *)(iVar4 + 8) == 9) {
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        func_0x0c4c9188(uRam20117748,4,0,0xfffffffc);
      }
      else {
        func_0x0c4c9188(uRam20117748,6,0xfffffffa,0xfffffffc);
      }
      uVar1 = FUN_0c50d2d8(param_1);
      uVar3 = FUN_0c125c38(0x2cbbe7a0);
      FUN_0c988688(uVar1,0x2cb417c4,uVar3);
      func_0x0c4c83f0(uVar1,&UNK_0c5cce79,7,param_2);
    }
    else {
      if (*(int *)(iVar4 + 8) != 0xd0) {
        func_0x0c4c9188(uRam20117748,5,0,0xfffffffc);
        return;
      }
      func_0x0c4c9188(uRam20117748,4,0,0);
      uRam20117758 = FUN_0c50d2d8(param_1);
      func_0x0c4c8980(auStack_a8,0,0x80);
      iVar2 = FUN_0c4d0544();
      uVar1 = FUN_0c125c54(0x2cbb7114,0x2cbb70fc,iVar2 + 1);
      FUN_0c12a8bc(auStack_a8,0x7f,uVar1,iVar2 + 1,*(undefined4 *)(iVar2 * 4 + 0x2cd2c778));
      FUN_0c988688(uRam20117758,0x2cb417c4,auStack_a8);
      func_0x0c4c83f0(uRam20117758,&UNK_0c5cce29,7,param_2);
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        func_0x0c4c9188(uRam20117748,4,0,0xfffffffc);
      }
      else {
        func_0x0c4c9188(uRam20117748,6,0xfffffffa,0xfffffffc);
      }
    }
  }
  return;
}


