/* dcroat @ 0xc7a3f74 */

undefined4 dcroat(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int in_r12;
  
  piVar3 = *(int **)(param_4 + 8);
  param_3[2] = (int)piVar3;
  if (*piVar3 == param_4) {
    *piVar3 = (int)param_3;
  }
  piVar3[1] = (int)param_3;
  *param_3 = param_4;
  *(int **)(param_4 + 8) = param_3;
  *(int *)(unaff_r9 + 0x44) = *(int *)(unaff_r9 + 0x44) + 1;
  puVar4 = *(undefined4 **)(in_r12 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c7a34e4(3,uRam0c7a3fc0,uRam0c7a3fbc,0xe2);
  }
  else {
    uVar1 = *(undefined4 *)(puVar4[2] + 8);
    *(undefined1 *)(unaff_r7 + 3) = 0;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iVar2 = func_0x0c7a0904(uVar1,unaff_r7 + 3,0,unaff_r7 + 4);
    if ((*(char *)(unaff_r7 + 3) != '\0') && (iVar2 <= unaff_r8)) {
      uVar1 = func_0x0c7b0b9c(unaff_r9 + 0x24,*(undefined4 *)(puVar4[2] + 8),*puVar4,puVar4[1]);
      return uVar1;
    }
    func_0x0c7a34e4(3,uRam0c7a3fc4,uRam0c7a3fbc,0xea);
  }
  return 0xffffffff;
}

