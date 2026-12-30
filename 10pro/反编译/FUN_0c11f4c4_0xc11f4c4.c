// FUN_0c11f4c4 @ 0xc11f4c4  (thumb)

uint FUN_0c11f4c4(int param_1,int param_2,int param_3,int param_4)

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
    FUN_0c115bc0(iVar5,aiStack_24);
    iVar2 = FUN_0c1154e4(iVar5,aiStack_24);
    if (iVar2 == 4) {
      uVar1 = *(uint *)(iVar5 + 0xd4);
      if (*(int *)(iVar5 + 0xf0) != 0) {
        func_0x0c4c8db0(*(undefined4 *)(iVar5 + 200),param_2,uVar1);
        param_2 = *(int *)(iVar5 + 200);
        uVar1 = *(uint *)(iVar5 + 0xd4);
        if ((*(int *)(iVar5 + 0xf0) != 0) && (uVar1 >> 2 != 0)) {
          puVar4 = (uint *)(param_2 + -4);
          puVar3 = puVar4 + (uVar1 >> 2);
          do {
            puVar4 = puVar4 + 1;
            uVar1 = *puVar4;
            *puVar4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                      uVar1 >> 0x18;
          } while (puVar3 != puVar4);
          uVar1 = *(uint *)(iVar5 + 0xd4);
        }
      }
      iVar2 = FUN_0c1154e4(iVar5,param_2,uVar1);
      return (uint)(*(int *)(iVar5 + 0xd4) == iVar2);
    }
LAB_0c11f526:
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
        uVar1 = FUN_0c11f4c4(param_1,iVar2,param_3 + -1,param_4);
        if (iVar5 == param_4) {
          return uVar1;
        }
        param_4 = param_4 + 1;
        if (uVar1 == 0) goto LAB_0c11f526;
        piVar6 = piVar6 + 1;
        iVar2 = *piVar6;
      }
      if (iVar5 == param_4) break;
      param_4 = param_4 + 1;
    }
  }
  return uVar1;
}


