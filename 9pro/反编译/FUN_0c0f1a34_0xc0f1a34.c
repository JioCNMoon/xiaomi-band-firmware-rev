// FUN_0c0f1a34 @ 0xc0f1a34  (thumb)

void FUN_0c0f1a34(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r8;
  
  if (((param_1 != 0) && (iVar1 = alipay_index_8_key(*(undefined4 *)(param_1 + 0x2c)), iVar1 != 0))
     && (*(char *)(iVar1 + 0x35) == '\0')) {
    if (unaff_r8 == 0) {
      settings_on_signal();
      FUN_0c06b0e8(6,0x2c647a71,0x2c7439c5,0x2c64995d);
      *(undefined1 *)(iVar1 + 0x35) = 1;
      if (*(code **)(iVar1 + 0x40) != (code *)0x0) {
        (**(code **)(iVar1 + 0x40))(*(undefined4 *)(unaff_r4 + 0x2c));
      }
      for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(*(int *)(unaff_r4 + 0x2c) + 0x58);
          iVar1 = iVar1 + 1) {
        iVar3 = iVar1 * 0x18 + *(int *)(*(int *)(unaff_r4 + 0x2c) + 0x5c);
        for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar3 + 0x10); iVar4 = iVar4 + 1) {
          iVar2 = iVar4 * 0x44 + *(int *)(iVar3 + 0x14);
          if ((*(char *)(iVar2 + 0x34) != '\0') && (*(char *)(iVar2 + 0x35) == '\0')) {
            return;
          }
        }
      }
      FUN_0c0f0128(unaff_r4 + 0xc,6);
    }
    else {
      settings_on_signal();
      FUN_0c06b0e8(3,0x2c647a51,0x2c7439c5,0x2c64995d);
    }
  }
  return;
}


