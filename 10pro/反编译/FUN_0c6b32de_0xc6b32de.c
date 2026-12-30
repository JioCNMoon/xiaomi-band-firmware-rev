// FUN_0c6b32de @ 0xc6b32de  (thumb)

undefined4 FUN_0c6b32de(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (undefined4 *)0x0) && (param_1 != 0)) {
    param_2[3] = *(undefined4 *)(param_1 + 0x89c);
    param_2[4] = *(undefined4 *)(param_1 + 0x8a0);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x8a4);
    uVar1 = *(undefined4 *)(param_1 + 0x8ac);
    *param_2 = *(undefined4 *)(param_1 + 0x8a8);
    param_2[1] = uVar1;
    param_2[2] = *(undefined4 *)(param_1 + 0x898);
    return 0;
  }
  return 1;
}


