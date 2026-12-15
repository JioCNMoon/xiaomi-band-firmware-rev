// FUN_0caab6f4 @ 0xcaab6f4  (thumb)

void FUN_0caab6f4(int param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  if (((*(ushort *)(*(int *)(param_1 + 0xcc) + 0x10) & 0xf) != 5) &&
     (*(code **)(param_1 + 0x70) != (code *)0x0)) {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe);
    *(undefined1 *)(param_1 + 0x1c) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0caab716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x70))(uVar1,(undefined1 *)(param_1 + 0x1c));
    return;
  }
  return;
}


