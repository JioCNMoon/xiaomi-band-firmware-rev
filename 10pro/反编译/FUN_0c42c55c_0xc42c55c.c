// FUN_0c42c55c @ 0xc42c55c  (thumb)

void FUN_0c42c55c(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_28;
  uint uStack_24;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c8628(uVar1,0x11e,0x42);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c8960(uVar1,0x4000);
  func_0x0c4c8fb8(uVar1,0);
  if (param_3 == 0) {
    func_0x0c4c9188(uVar1,1,0x14,0x17);
  }
  else {
    func_0x0c4c9188(uVar1,1,0x14,0x78);
  }
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c83f0(uVar1,&UNK_0c4eb439,4,param_2);
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar2,0x2010d03c,0xff,0);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c4c8a70(uVar2,uStack_24,0);
    func_0x0c4c8bf8(uVar2,1);
    func_0x0c4c8628(uVar2,0x11e,0x25);
    func_0x0c4c9188(uVar2,1,0,0);
    if (*(char *)*param_2 == '\0') {
      uVar6 = FUN_0c125c38(0x2cb9391c);
      func_0x0c4c9490(uVar2,uVar6);
    }
    else {
      func_0x0c4c9490(uVar2);
    }
    uVar1 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar1,0x2010ced4,0xff,0);
    func_0x0c4c8628(uVar1,0x11e,0x1d);
    func_0x0c4c8bf8(uVar1,1);
    uStack_28 = uStack_28 & 0xff000000;
    func_0x0c4c8a70(uVar1,uStack_28,0);
    func_0x0c4c8da0(uVar1,0x99,0);
    func_0x0c4c9188(uVar1,1,0,0x26);
    uVar2 = FUN_0c42c0a0(param_2,0);
    iVar3 = func_0x0c4c85b0();
    if ((param_2[2] == 0) || (iVar4 = func_0x0c4c85b0(param_2[2]), iVar4 == 0)) {
      iVar5 = func_0x0c4c7a40(iVar3 + 1);
      if (iVar5 == 0) {
        return;
      }
      FUN_0c12a8bc(iVar5,iVar3 + 1,0x2cb417c4,uVar2);
    }
    else {
      iVar4 = iVar3 + 4 + iVar4;
      iVar5 = func_0x0c4c7a40(iVar4);
      if (iVar5 == 0) {
        return;
      }
      FUN_0c12a8bc(iVar5,iVar4,0x2cb93d6c,uVar2,param_2[2]);
    }
    func_0x0c4c9490(uVar1,iVar5);
    func_0x0c4c7aa8(iVar5);
  }
  return;
}


