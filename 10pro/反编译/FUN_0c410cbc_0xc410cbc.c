// FUN_0c410cbc @ 0xc410cbc  (thumb)

void FUN_0c410cbc(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = *param_2;
    if (param_3 != 1) {
      uVar1 = param_2[1];
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      if (param_3 != 2) {
        uVar1 = param_2[2];
      }
      if (param_3 != 2) {
        *(undefined4 *)(param_1 + 0x84) = uVar1;
      }
    }
  }
  FUN_0c4107b0();
  return;
}


