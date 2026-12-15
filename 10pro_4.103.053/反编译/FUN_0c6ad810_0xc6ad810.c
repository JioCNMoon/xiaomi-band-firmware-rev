// FUN_0c6ad810 @ 0xc6ad810  (thumb)

void FUN_0c6ad810(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  code *pcVar2;
  
  if (param_3 == (undefined1 *)0x0) {
    return;
  }
  if ((*(int *)(param_1 + 0x98) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x98) + 0xa4), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)(param_2);
    *param_3 = uVar1;
    return;
  }
  *param_3 = 1;
  return;
}


