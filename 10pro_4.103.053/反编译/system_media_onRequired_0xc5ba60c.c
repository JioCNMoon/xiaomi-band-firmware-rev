// system_media_onRequired @ 0xc5ba60c  (thumb)

void system_media_onRequired(int param_1)

{
  int iVar1;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(4,0,0x2cc38ce0,0x2cc38c34);
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0x25) != '\0') {
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34);
      }
      else {
        (**(code **)(param_1 + 0x28))
                  (5,0,*(undefined1 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x30));
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    return;
  }
  uStack_4 = 0x2cc38c34;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc38cfc,apuStack_24);
  }
  return;
}


