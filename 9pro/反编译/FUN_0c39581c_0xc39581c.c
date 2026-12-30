// FUN_0c39581c @ 0xc39581c  (thumb)

void FUN_0c39581c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c745e20;
    uVar1 = *(undefined4 *)(param_1 + 8);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
  }
  return;
}


