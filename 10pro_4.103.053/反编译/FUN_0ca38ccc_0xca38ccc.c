// FUN_0ca38ccc @ 0xca38ccc  (thumb)

uint FUN_0ca38ccc(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int aiStack_24 [2];
  
  if (param_2 == 0) {
    return 1;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (param_3 == 0) {
    aiStack_24[0] = param_4 << 4;
    FUN_0ca2f37c(iVar5,aiStack_24);
    iVar2 = FUN_0ca2ec80(iVar5,aiStack_24);
    if (iVar2 == 4) {
      uVar1 = *(uint *)(iVar5 + 0xdc);
      if (*(int *)(iVar5 + 0xf8) != 0) {
        func_0x0cbbb388(*(undefined4 *)(iVar5 + 0xd0),param_2,uVar1);
        param_2 = *(int *)(iVar5 + 0xd0);
        uVar1 = *(uint *)(iVar5 + 0xdc);
        if ((*(int *)(iVar5 + 0xf8) != 0) && (uVar1 >> 2 != 0)) {
          puVar4 = (uint *)(param_2 + -4);
          puVar3 = puVar4 + (uVar1 >> 2);
          do {
            puVar4 = puVar4 + 1;
            uVar1 = *puVar4;
            *puVar4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                      uVar1 >> 0x18;
          } while (puVar3 != puVar4);
          uVar1 = *(uint *)(iVar5 + 0xdc);
        }
      }
      iVar2 = FUN_0ca2ec80(iVar5,param_2,uVar1);
      return (uint)(*(int *)(iVar5 + 0xdc) == iVar2);
    }
LAB_0ca38d2e:
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    param_4 = param_4 * 8;
    piVar6 = (int *)(param_2 + -4);
    iVar5 = param_4 + 7;
    while( true ) {
      piVar6 = piVar6 + 1;
      iVar2 = *piVar6;
      while (iVar2 != 0) {
        uVar1 = FUN_0ca38ccc(param_1,iVar2,param_3 + -1,param_4);
        if (iVar5 == param_4) {
          return uVar1;
        }
        param_4 = param_4 + 1;
        if (uVar1 == 0) goto LAB_0ca38d2e;
        piVar6 = piVar6 + 1;
        iVar2 = *piVar6;
      }
      if (iVar5 == param_4) break;
      param_4 = param_4 + 1;
    }
  }
  return uVar1;
}


