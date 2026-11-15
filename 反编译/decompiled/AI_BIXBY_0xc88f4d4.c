/* AI_BIXBY @ 0xc88f4d4 */

void AI_BIXBY(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xf4) != 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x70);
      *(undefined4 *)(unaff_r4 + 0xf4) = 0;
      *puVar2 = 0;
      func_0x0c21b8c8(*(undefined4 *)(param_1 + 0x70),uRam0c88f518);
      return;
    }
  }
  else if (*(int *)(param_1 + 0xf4) == 0) {
    *(int *)(unaff_r4 + 0xf4) = param_2;
    uVar1 = func_0x0c139090(0x70);
    *(undefined4 *)(unaff_r4 + 0x70) = uVar1;
    func_0x0c22153c(param_2,uVar1,*(undefined4 *)(unaff_r4 + 0xe8));
    **(undefined4 **)(unaff_r4 + 0x70) = param_3;
    return;
  }
  return;
}

