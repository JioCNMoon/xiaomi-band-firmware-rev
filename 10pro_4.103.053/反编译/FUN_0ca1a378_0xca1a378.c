// FUN_0ca1a378 @ 0xca1a378  (thumb)

int FUN_0ca1a378(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [22];
  undefined1 uStack_22;
  
  iVar1 = FUN_0ca143d8();
  if (iVar1 != 0) {
    return iVar1;
  }
  func_0x0cbbb510(*(undefined4 *)(param_1 + 100),0,*(undefined4 *)(*(int *)(param_1 + 0x68) + 0x2c))
  ;
  iVar1 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar3 = *(int *)(iVar1 + 0x2c) << 3;
  if (*(uint *)(iVar1 + 0x20) <= uVar3) {
    uVar3 = *(uint *)(iVar1 + 0x20);
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(uint *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar1 + 0x20);
  iVar1 = FUN_0ca16630(param_1,auStack_38);
  if (iVar1 == 0) {
    uStack_68 = 0x20001;
    uStack_64 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x1c);
    uStack_60 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
    uStack_5c = *(undefined4 *)(param_1 + 0x6c);
    uStack_58 = *(undefined4 *)(param_1 + 0x70);
    uStack_54 = *(undefined4 *)(param_1 + 0x74);
    uStack_50 = 0x40100000;
    uStack_48 = 0xff00008;
    puStack_3c = &uStack_68;
    uStack_44 = 0x2ccf88fc;
    uStack_40 = 0x20100018;
    iStack_4c = iVar1;
    iVar1 = FUN_0ca19764(param_1,auStack_38,&uStack_50,3);
    if ((-1 < iVar1) &&
       (((iVar1 == 0 || ((*(uint *)(param_1 + 0x30) & 0x3ff) == 0)) ||
        (iVar1 = FUN_0ca19b60(param_1,0), iVar1 == 0)))) {
      uStack_22 = 0;
      iVar1 = FUN_0ca19764(param_1,auStack_38,0,0);
      if ((-1 < iVar1) &&
         (((iVar1 == 0 || ((*(uint *)(param_1 + 0x30) & 0x3ff) == 0)) ||
          (iVar1 = FUN_0ca19b60(param_1,0), iVar1 == 0)))) {
        uStack_70 = 0x100000000;
        iVar1 = FUN_0ca15c74(param_1,auStack_38,&uStack_70,0xffffffff,0xffffffff,0,0,0);
        iVar4 = *(int *)(param_1 + 0x68);
        iVar2 = *(int *)(iVar4 + 0x30);
        goto joined_r0x0ca1a494;
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0x68);
  iVar2 = *(int *)(iVar4 + 0x30);
joined_r0x0ca1a494:
  if (iVar2 == 0) {
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0xc));
    iVar4 = *(int *)(param_1 + 0x68);
    iVar2 = *(int *)(iVar4 + 0x34);
  }
  else {
    iVar2 = *(int *)(iVar4 + 0x34);
  }
  if (iVar2 == 0) {
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x1c));
    iVar4 = *(int *)(*(int *)(param_1 + 0x68) + 0x38);
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 == 0) {
    FUN_0ca57f88(*(undefined4 *)(param_1 + 100));
    return iVar1;
  }
  return iVar1;
}


