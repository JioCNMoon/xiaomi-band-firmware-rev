// FUN_0c38f42c @ 0xc38f42c  (thumb)

undefined4 FUN_0c38f42c(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    *param_2 = 0;
    uVar1 = func_0x0c595fe0();
    uVar1 = FixedToFP(uVar1,0x20,0x20,8,0,0);
    *(undefined4 *)(param_2 + 4) = uVar1;
    return 0;
  }
  return 0x16;
}


