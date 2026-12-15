// FUN_0c20f6b4 @ 0xc20f6b4  (thumb)

void FUN_0c20f6b4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5
                 )

{
  uint uVar1;
  uint uVar2;
  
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
      (*param_5)(param_1,*(undefined4 *)(*(int *)(param_3 + 0x24) + uVar1 * 8));
      uVar2 = *(uint *)(param_3 + 0x28);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}


