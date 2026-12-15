// FUN_0c277fc8 @ 0xc277fc8  (thumb)

int FUN_0c277fc8(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 < 1) {
    FUN_0c2782dc(param_3);
  }
  else {
    if (param_2 + *param_1 * -0x1c < 0 == SBORROW4(param_2,*param_1 * 0x1c)) {
      if (param_1 == param_3) {
        return 0;
      }
      iVar3 = *param_1;
      if (param_3[1] < iVar3) {
        iVar3 = FUN_0c277e3c(param_3);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = *param_1;
      }
      iVar4 = 0;
      puVar1 = (undefined4 *)param_3[3];
      if (0 < iVar3) {
        puVar5 = (undefined4 *)(param_1[3] + -4);
        puVar2 = puVar1;
        do {
          puVar5 = puVar5 + 1;
          iVar4 = iVar4 + 1;
          puVar1 = puVar2 + 1;
          *puVar2 = *puVar5;
          iVar3 = *param_1;
          puVar2 = puVar1;
        } while (iVar4 < iVar3);
      }
      if (0 < *param_3 - iVar4) {
        func_0x0c596e18(puVar1,0,(*param_3 - iVar4) * 4,iVar4,param_4);
        iVar3 = *param_1;
      }
      *param_3 = iVar3;
      param_3[2] = param_1[2];
      return 0;
    }
    iVar3 = FUN_0c2777b8();
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = param_2 / 0x1c;
    iVar7 = (uint)(param_2 % 0x1c != 0) + iVar3;
    iVar6 = *param_3 - iVar7;
    iVar4 = param_3[3];
    iVar7 = iVar4 + iVar7 * 4;
    if (0 < iVar6) {
      func_0x0c596e18(iVar7,0,iVar6 * 4,iVar7,param_4);
      iVar4 = param_3[3];
    }
    *(uint *)(iVar4 + iVar3 * 4) = *(uint *)(iVar4 + iVar3 * 4) & ~(-1 << (param_2 % 0x1c & 0xffU));
    FUN_0c2776dc(param_3);
  }
  return 0;
}


