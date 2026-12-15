// FUN_0c7c2ab0 @ 0xc7c2ab0  (thumb)

void FUN_0c7c2ab0(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x44);
  uVar1 = (**(code **)(iRam200eade4 + 0x20))();
  if (pcVar2 == (char *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc9d670,0x2cc92be8,0x2cde5cb8);
    return;
  }
  if (iRam201120cc != 0) {
    if ((*(char *)(iRam201120cc + 0x8a) != '\0') && (*pcVar2 == '\0')) {
      *(undefined8 *)(iRam201120cc + 0x18) = 0;
      func_0x0c5972e8();
      pcVar2[4] = '\x01';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      FUN_0ca4ef40(4,0,0x2cc9d694,0x2cc92be8,0x2cde5cb8);
      if (iRam201120cc == 0) goto LAB_0c7c2ad6;
    }
    *(undefined1 *)(iRam201120cc + 0x8a) = 0;
  }
LAB_0c7c2ad6:
  FUN_0c7c203c(uVar1,pcVar2,*(undefined4 *)(pcVar2 + 4));
  pcVar2[4] = '\0';
  pcVar2[5] = '\0';
  pcVar2[6] = '\0';
  pcVar2[7] = '\0';
  return;
}


