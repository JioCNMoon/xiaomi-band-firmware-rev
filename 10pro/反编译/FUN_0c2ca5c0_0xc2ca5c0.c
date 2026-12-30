// FUN_0c2ca5c0 @ 0xc2ca5c0  (thumb)

void FUN_0c2ca5c0(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) {
    uVar1 = *(undefined1 *)(param_3 + 1);
    *(undefined4 *)(param_2 + 0x94) = *param_3;
    *(undefined1 *)(param_2 + 0x98) = uVar1;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
  }
  return;
}


