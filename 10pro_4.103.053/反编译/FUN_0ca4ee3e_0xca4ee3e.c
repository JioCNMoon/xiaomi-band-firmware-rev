// FUN_0ca4ee3e @ 0xca4ee3e  (thumb)

void FUN_0ca4ee3e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *in_r12;
  uint uVar3;
  
  uVar3 = (int)in_r12 - (int)param_4;
  if (2 < uVar3 - 1) {
    puVar2 = (undefined4 *)((int)param_4 + (uVar3 & 0xfffffffc));
    puVar1 = param_4;
    do {
      param_4 = puVar1 + 1;
      *puVar1 = param_3;
      puVar1 = param_4;
    } while (param_4 != puVar2);
    if (uVar3 == (uVar3 & 0xfffffffc)) {
      return;
    }
  }
  *(undefined1 *)param_4 = 0;
  if (in_r12 != (undefined1 *)((int)param_4 + 1)) {
    *(undefined1 *)((int)param_4 + 1) = 0;
    if (in_r12 != (undefined1 *)((int)param_4 + 2)) {
      *(undefined1 *)((int)param_4 + 2) = 0;
    }
  }
  return;
}


