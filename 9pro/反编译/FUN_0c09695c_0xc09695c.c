//  @ 0xc09695c  (thumb)

void FUN_0c09695c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    param_1 = FUN_0c096920();
  }
  for (piVar2 = *(int **)(param_1 + 8); piVar2 != (int *)(param_1 + 8); piVar2 = (int *)*piVar2) {
    uVar1 = *(byte *)(piVar2 + -2) - 1 & 0xff;
    if (uVar1 < 0x10) {
      uVar3 = *(undefined4 *)(uVar1 * 4 + 0x2c625d5c);
    }
    else {
      uVar3 = 0x2c624f59;
    }
    uVar1 = piVar2[7];
    func_0x0c06a0ec(param_2,0x2c624f63,
                    *(undefined1 *)(0x2c624f77 - ((int)((uVar1 ^ 8) << 0x1c) >> 0x1f)),
                    *(undefined1 *)(0x2c624f7a - ((int)((uVar1 ^ 4) << 0x1d) >> 0x1f)),
                    *(undefined1 *)(0x2c624f74 - ((int)((uVar1 ^ 0x10) << 0x1b) >> 0x1f)),uVar3,
                    piVar2 + -4);
    func_0x0c06a0ec(param_2,0x2c62929c);
  }
  return;
}


