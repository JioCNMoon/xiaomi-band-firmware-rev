// nandflash_get_size @ 0xca1db99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_get_size(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[5];
  if (piVar3 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0ca1dbdc,0x271,0,param_4,param_4);
  }
  else {
    puVar2 = (undefined4 *)*piVar3;
    if (*(code **)puVar2[1] == (code *)0x0) {
      return -0x26;
    }
    iVar1 = (**(code **)puVar2[1])(param_2,*puVar2,*param_1,puVar2[3]);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int **)(param_2 + 0x14) != (int *)0x0) {
      **(int **)(param_2 + 0x14) = *piVar3;
      return 0;
    }
  }
  func_0x0ca3dfe4(_DAT_0ca1dbdc,0x27d);
  return -0x26;
}


