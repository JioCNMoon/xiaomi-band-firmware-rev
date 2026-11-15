/* MiSansF @ 0xc14c334 */

int MiSansF(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = uRam0c14c360;
  iVar3 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc)) = uRam0c14c364;
  puVar1 = (undefined4 *)(iVar3 + 4);
  *puVar1 = uVar2;
  func_0x0c14bd30(puVar1);
  return iVar3;
}

