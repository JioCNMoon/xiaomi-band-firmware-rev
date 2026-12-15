// FUN_0ca33138 @ 0xca33138  (thumb)

int FUN_0ca33138(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_b8 [28];
  int iStack_9c;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_54;
  
  iVar4 = *(int *)(param_1 + 8);
  FUN_0ca325a4(iVar4,0);
  iVar1 = FUN_0ca3028c(param_1,param_2,auStack_b8);
  if (iVar1 < 1) {
    if (*(int *)(param_1 + 0x78) == 1) {
      iVar2 = FUN_0ca300b8(*(undefined4 *)(param_1 + 8),param_1 + 0x80,param_2,0);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      if (iRam200ee68c << 1 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfaac0);
      }
      FUN_0ca2d04c(0x2ccfa89c,0x483);
    }
    func_0x0cbbb510(auStack_70,0,0x48);
    uStack_6c = *(undefined4 *)(param_1 + 0x30);
    iStack_54 = 1;
  }
  else {
    func_0x0cbbb510(auStack_70,0,0x48);
    uStack_6c = *(undefined4 *)(param_1 + 0x30);
    iStack_54 = iStack_9c + 1;
  }
  iStack_68 = param_2;
  iStack_64 = param_4;
  if ((param_4 < 1) || (*(int *)(iVar4 + 200) < param_4)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb05c,param_4);
      FUN_0ca2d04c(0x2ccfa89c,0xb35);
    }
    else {
      FUN_0ca2d04c(0x2ccfa89c,0xb35);
    }
  }
  if ((0 < param_2) &&
     (uVar3 = *(int *)(iVar4 + 200) * (param_2 + -1) + param_4,
     *(int *)(param_1 + 0x8c) < (int)(uint)(*(uint *)(param_1 + 0x88) < uVar3))) {
    *(uint *)(param_1 + 0x88) = uVar3;
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  iVar2 = FUN_0ca31164(iVar4,param_3,auStack_70,param_5);
  if (iVar2 < 1) {
    return iVar2;
  }
  FUN_0ca30fcc(param_1,param_2,iVar2,0);
  if (0 < iVar1) {
    FUN_0ca30e50(iVar4,iVar1,1,0xb4a);
  }
  FUN_0ca38524(param_1);
  return iVar2;
}


