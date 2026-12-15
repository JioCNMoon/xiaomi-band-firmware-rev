// FUN_0c64ee30 @ 0xc64ee30  (thumb)

void FUN_0c64ee30(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [28];
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) || (10 < param_2 - 1U)) {
    FUN_0ca4ef40(3,0,0x2cc54968,0x2cdca444,param_2);
  }
  else {
    iVar2 = param_1 + param_2 * 8;
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_0ca57f88();
      *(undefined2 *)(param_1 + param_2 * 8) = 0;
    }
    iVar1 = FUN_0ca57fd4(param_4);
    *(int *)(iVar2 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + param_2 * 8) = 0;
      uStack_4 = 0x2cdca444;
      iVar2 = FUN_0ca4efc4();
      if (iVar2 != 0) {
        apuStack_24[0] = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cc54a14,apuStack_24);
      }
      return;
    }
    func_0x0c595e30(iVar1,param_3,param_4);
    *(short *)(param_1 + param_2 * 8) = (short)param_4;
    FUN_0ca4ef40(6,0,0x2cc54a38,0x2cdca444,*(undefined4 *)(param_2 * 4 + 0x2cdca3e0),param_4);
    if (param_2 != 6) {
      FUN_0ca46938(auStack_40,0x20,0x2cc549c8,param_2);
      FUN_0c654318(auStack_40,param_3,param_4);
      return;
    }
  }
  return;
}


