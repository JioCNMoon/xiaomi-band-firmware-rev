// FUN_0c2f1aa8 @ 0xc2f1aa8  (thumb)

void FUN_0c2f1aa8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1;
  if (param_1 < 0) {
    iVar2 = param_1 + 0x1f;
  }
  uVar3 = (iVar2 >> 5) + 1U & 0xff;
  piVar1 = (int *)async_complete_screen_state_change(uVar3 * 4 + 8,1,param_3,uVar3,param_4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    *(undefined1 *)(piVar1 + 1) = 0;
  }
  return;
}


