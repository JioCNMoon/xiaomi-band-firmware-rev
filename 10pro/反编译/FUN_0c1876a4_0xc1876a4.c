// FUN_0c1876a4 @ 0xc1876a4  (thumb)

int FUN_0c1876a4(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar4 = param_2 + -1;
  if (iVar4 != 0) {
    puVar1 = param_1 + param_2;
    do {
      puVar1 = puVar1 + -1;
      uVar6 = *puVar1;
      if (uVar6 != 0) {
        iVar2 = (iVar4 + 1) * 0x20;
        iVar4 = iVar2 + -0x20;
        goto LAB_0c1876ca;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  iVar2 = 0x20;
  uVar6 = *param_1;
LAB_0c1876ca:
  if (-1 < (int)uVar6) {
    iVar5 = 0;
    uVar3 = 0x80000000;
    do {
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 >> 1;
      if (iVar5 == 0x20) {
        return iVar4;
      }
    } while ((uVar3 & uVar6) == 0);
    iVar2 = iVar2 - iVar5;
  }
  return iVar2;
}


