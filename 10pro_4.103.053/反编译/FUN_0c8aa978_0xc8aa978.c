// FUN_0c8aa978 @ 0xc8aa978  (thumb)

void FUN_0c8aa978(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_2c [3];
  
  if (*(byte *)(param_1 + 0x94) == param_2) {
    return;
  }
  if (param_2 == 0) {
    func_0x0c596cf0();
    if (*(char *)(param_1 + 0x94) == '\x04') {
LAB_0c8aaa42:
      iVar2 = *(int *)(param_1 + 0xa0);
      if (iVar2 == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xa4) == 0) {
        return;
      }
      uVar3 = 0;
      while( true ) {
        FUN_0c8f7404(*(undefined4 *)(iVar2 + uVar3 * 4));
        uVar3 = uVar3 + 1;
        if (*(uint *)(param_1 + 0xa4) <= uVar3) break;
        iVar2 = *(int *)(param_1 + 0xa0);
      }
      func_0x0c596b38(*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      return;
    }
  }
  else {
    func_0x0c5964b8(param_1,0x10000);
    if (*(char *)(param_1 + 0x94) == '\x04') goto LAB_0c8aaa42;
    if (param_2 == 4) {
      iVar2 = *(int *)(param_1 + 0xa0);
      if ((iVar2 != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
        uVar3 = 0;
        while( true ) {
          FUN_0c8f7404(*(undefined4 *)(iVar2 + uVar3 * 4));
          uVar3 = uVar3 + 1;
          if (*(uint *)(param_1 + 0xa4) <= uVar3) break;
          iVar2 = *(int *)(param_1 + 0xa0);
        }
        func_0x0c596b38(*(undefined4 *)(param_1 + 0xa0));
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      auStack_2c[0] = uRam2cdfbbbc;
      auStack_2c[1] = uRam2cdfbbc0;
      auStack_2c[2] = uRam2cdfbbc4;
      *(undefined4 *)(param_1 + 0xa4) = 3;
      iVar2 = func_0x0c596660(0xc);
      *(int *)(param_1 + 0xa0) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xa4) = 0;
        return;
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        uVar3 = 0;
        while( true ) {
          uVar1 = FUN_0c8f7330(auStack_2c[uVar3],0xc8aa89d,param_1,0);
          *(undefined4 *)(iVar2 + uVar3 * 4) = uVar1;
          uVar3 = uVar3 + 1;
          if (*(uint *)(param_1 + 0xa4) <= uVar3) break;
          iVar2 = *(int *)(param_1 + 0xa0);
        }
      }
    }
  }
  *(char *)(param_1 + 0x94) = (char)param_2;
  return;
}


