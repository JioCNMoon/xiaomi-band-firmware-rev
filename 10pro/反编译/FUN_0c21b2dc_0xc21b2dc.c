// FUN_0c21b2dc @ 0xc21b2dc  (thumb)

int FUN_0c21b2dc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((0 < param_2) && (iVar3 = *param_1, iVar3 != 0)) {
    iVar2 = iVar3 + param_2;
    if (param_1[1] < iVar2) {
      iVar3 = FUN_0c21b218();
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = *param_1;
      iVar2 = param_2 + iVar3;
    }
    iVar1 = param_1[3];
    iVar5 = iVar2 + -1;
    *param_1 = iVar2;
    if (param_2 <= iVar5) {
      puVar6 = (undefined4 *)(iVar1 + iVar2 * 4);
      puVar4 = (undefined4 *)(iVar1 + (iVar3 + 0x3fffffff) * 4);
      do {
        iVar5 = iVar5 + -1;
        puVar6 = puVar6 + -1;
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
      } while (param_2 + -1 != iVar5);
      iVar1 = param_1[3];
    }
    func_0x0c4c8980(iVar1,0,param_2 * 4);
  }
  return 0;
}


