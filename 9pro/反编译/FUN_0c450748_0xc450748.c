//  @ 0xc450748  (thumb)

int FUN_0c450748(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_64;
  uint uStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [48];
  
  if (*(uint *)(param_1 + 4) < param_3) {
    iVar1 = 0;
  }
  else {
    uStack_60 = *(uint *)(param_1 + 4) - param_3;
    uStack_58 = 1;
    iStack_54 = 2;
    uStack_64 = 1;
    if (param_3 < uStack_60) {
      uStack_60 = param_3;
    }
    puStack_5c = auStack_4c;
    uStack_50 = param_2;
    func_0x0c4349c0(auStack_4c,0,0x2c);
    func_0x0c4349f0(auStack_4c,*(int *)(param_1 + 8) + param_3 * 4,uStack_60 << 2);
    uStack_60 = uStack_60 + iStack_54;
    for (uVar2 = param_3; uVar2 < *(uint *)(param_1 + 4); uVar2 = uVar2 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar2 * 4) = 0;
    }
    iVar1 = func_0x0c484d6a(&uStack_64,&uStack_64,&uStack_58);
    if ((iVar1 == 0) && (iVar1 = func_0x0c484b50(param_1,param_1,&uStack_64), iVar1 == 0)) {
      uStack_60 = *(int *)(param_1 + 4) - param_3;
      if (param_3 < uStack_60) {
        uStack_60 = param_3;
      }
      func_0x0c4349c0(auStack_4c,0,0x2c);
      func_0x0c4349f0(auStack_4c,*(int *)(param_1 + 8) + param_3 * 4,uStack_60 << 2);
      uStack_60 = uStack_60 + iStack_54;
      for (; param_3 < *(uint *)(param_1 + 4); param_3 = param_3 + 1) {
        *(undefined4 *)(*(int *)(param_1 + 8) + param_3 * 4) = 0;
      }
      iVar1 = func_0x0c484d6a(&uStack_64,&uStack_64,&uStack_58);
      if (iVar1 == 0) {
        iVar1 = func_0x0c484b50(param_1,param_1,&uStack_64);
      }
    }
  }
  return iVar1;
}


