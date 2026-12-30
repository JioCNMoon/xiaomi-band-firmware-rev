// FUN_0c541fa8 @ 0xc541fa8  (thumb)

void FUN_0c541fa8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  char acStack_48 [8];
  undefined1 auStack_40 [36];
  
  uStack_58 = 0;
  FUN_0c131664(&uStack_58);
  uVar6 = (uint)((*(float *)(param_2 + 0x2c) * 10.0 * 3600.0) / 10.0);
  iStack_50 = uVar6 + (uint)uStack_58;
  iStack_4c = uStack_58._4_4_ + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,(uint)uStack_58);
  iVar1 = FUN_0c1349c4(&iStack_50);
  func_0x0c4c8980(auStack_40,0,0x20);
  readjust_scroll(acStack_48,10);
  if (acStack_48[0] == '\x01') {
    if (0xb < *(int *)(iVar1 + 8)) {
      iVar5 = *(int *)(iVar1 + 8) % 0xc;
      if (iVar5 == 0) {
        iVar5 = 0xc;
      }
      FUN_0c12a83c(auStack_40,0x2cbcbd18,iVar5,*(undefined4 *)(iVar1 + 4));
      uVar4 = *(undefined4 *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 8);
      goto joined_r0x0c54203e;
    }
    FUN_0c12a83c(auStack_40,0x2cbcbd18);
  }
  else {
    FUN_0c12a83c(auStack_40,0x2cbe5ea4,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
  }
  uVar4 = *(undefined4 *)(iVar1 + 4);
  iVar1 = *(int *)(iVar1 + 8);
joined_r0x0c54203e:
  if (param_3 == 1) {
    FUN_0c541d64(param_1,iVar1,uVar4);
    uVar4 = func_0x0c4c8f30(param_1);
    func_0x0c4c9490(uVar4,auStack_40);
    func_0x0c4c8ef0(uVar4,param_1,1,0x14,0x28);
    FUN_0c3ff898(uVar4,0x2010cf4c,0xff,0);
  }
  else {
    uVar4 = func_0x0c4c8f30(param_1);
    func_0x0c4c9490(uVar4,auStack_40);
    func_0x0c4c8ef0(uVar4,param_1,1,0x11,0x32);
    FUN_0c3ff898(uVar4,0x2010d06c,0xff,0);
  }
  if (acStack_48[0] == '\x01') {
    uVar2 = func_0x0c4c8f30(param_1);
    if (iVar1 < 0xc) {
      uVar3 = 0x2cbcdd28;
    }
    else {
      uVar3 = 0x2cbcdd38;
    }
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(uVar2,uVar3);
    if (param_3 == 2) {
      func_0x0c4c8ef0(uVar2,uVar4,0x15,4,0xffffffef);
      FUN_0c3ff898(uVar2,0x2010d00c,0xff,0);
    }
    else {
      func_0x0c4c8ef0(uVar2,uVar4,0x15,6,0xfffffff1);
      FUN_0c3ff898(uVar2,0x2010d000,0xff,0);
    }
  }
  return;
}


