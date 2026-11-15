/* IC @ 0xc1b3028 */

void IC(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  code *in_stack_00000020;
  
  uVar2 = *(uint *)(param_3 + 0x28);
  if (uVar2 != 0) {
    uVar1 = 0;
    do {
      while (*(uint *)(*(int *)(param_3 + 0x24) + uVar1 * 8 + 4) < 0xfffffffe) {
        uVar1 = uVar1 + 1;
        if (uVar2 <= uVar1) {
          return;
        }
      }
      (*in_stack_00000020)(param_1,*(undefined4 *)(*(int *)(param_3 + 0x24) + uVar1 * 8));
      uVar2 = *(uint *)(param_3 + 0x28);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}

