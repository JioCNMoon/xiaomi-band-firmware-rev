// FUN_0c191d2c @ 0xc191d2c  (thumb)

int FUN_0c191d2c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [48];
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 < 7) {
    return 0;
  }
  uVar1 = uVar3 - 7;
  if (6 < uVar1) {
    uVar1 = 7;
  }
  uStack_50 = 0x200c972c;
  uStack_58 = 1;
  iStack_54 = 2;
  uStack_64 = 1;
  puStack_5c = auStack_4c;
  func_0x0c4c8980(auStack_4c,0,0x2c);
  iVar2 = *(int *)(param_1 + 8);
  func_0x0c4c8db0(auStack_4c,iVar2 + 0x1c,uVar1 << 2);
  iStack_60 = uVar1 + 2;
  if ((uVar3 != 7) && (*(undefined4 *)(iVar2 + 0x1c) = 0, 8 < *(uint *)(param_1 + 4))) {
    uVar3 = 8;
    do {
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  iVar2 = FUN_0c18571c(&uStack_64,&uStack_64,&uStack_58);
  if ((iVar2 == 0) && (iVar2 = FUN_0c184ee4(param_1,param_1,&uStack_64), iVar2 == 0)) {
    uVar1 = *(uint *)(param_1 + 4);
    uVar3 = uVar1 - 7;
    if (6 < uVar3) {
      uVar3 = 7;
    }
    func_0x0c4c8980(auStack_4c,0,0x2c);
    iVar2 = *(int *)(param_1 + 8);
    func_0x0c4c8db0(auStack_4c,iVar2 + 0x1c,uVar3 << 2);
    iStack_60 = iStack_54 + uVar3;
    if (7 < uVar1) {
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      if (8 < *(uint *)(param_1 + 4)) {
        uVar3 = 8;
        do {
          *(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4) = 0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 4));
      }
    }
    iVar2 = FUN_0c18571c(&uStack_64,&uStack_64,&uStack_58);
    if (iVar2 == 0) {
      iVar2 = FUN_0c184ee4(param_1,param_1,&uStack_64);
      return iVar2;
    }
  }
  return iVar2;
}


