// FUN_0c410c9c @ 0xc410c9c  (thumb)

void FUN_0c410c9c(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x70) = *param_2;
    if (1 < param_3) {
      uVar1 = param_2[1];
      *(undefined4 *)(param_1 + 0x74) = uVar1;
      if (2 < param_3) {
        uVar1 = param_2[2];
      }
      if (2 < param_3) {
        *(undefined4 *)(param_1 + 0x78) = uVar1;
      }
    }
  }
  FUN_0c4107b0();
  return;
}


