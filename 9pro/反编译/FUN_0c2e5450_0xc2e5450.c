// FUN_0c2e5450 @ 0xc2e5450  (thumb)

void FUN_0c2e5450(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c2e3784();
  iVar2 = iRam200d08fc;
  if (((iRam200d0b80 == 0) || (iVar1 == 0)) || (*(char *)(iRam200d0b80 + 0x38) != '\x01')) {
    FUN_0c06b0e8(4,0x2c6e7898,0x2c6e6c59,0x2c6e8539);
  }
  else {
    iRam200d0888 = FUN_0c2e5424();
    iRam200d0888 = iVar2 - iRam200d0888;
    if (iRam200d0888 < 1) {
      iRam200d0888 = 0;
      if (iRam200d0b80 == 0) {
        uVar3 = 0x2c6e6eae;
      }
      else {
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_2c = 10;
        FUN_0c3ddc68(&uStack_2c);
        iVar1 = FUN_0c2e3784();
        iVar2 = iRam200d0b80;
        if (iVar1 != 0) {
          if (*(char *)(iRam200d0b80 + 0x38) != '\x01') {
            return;
          }
          *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) =
               *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) | 1;
          FUN_0c3c8700(*(undefined4 *)(iVar2 + 0x14),0);
          FUN_0c3bda96(*(undefined4 *)(iRam200d0b80 + 0x28),0x2c697ac2);
          if (*(char *)(iRam200d0b80 + 0x39) == '\x01') {
            uVar4 = *(undefined4 *)(iRam200d0b80 + 0x18);
            uVar3 = FUN_0c0645e0(0x2c6e7847);
            vibrate_custom_timer_cb(uVar4,uVar3);
            iVar2 = iRam200d0b80;
            **(int **)(iVar1 + 4) = **(int **)(iVar1 + 4) + *(int *)(iRam200d0b80 + 0x30);
            *(undefined1 *)(iVar2 + 0x39) = 2;
          }
          else if (*(char *)(iRam200d0b80 + 0x39) == '\x02') {
            uVar4 = *(undefined4 *)(iRam200d0b80 + 0x18);
            uVar3 = FUN_0c0645e0(0x2c6e7862);
            vibrate_custom_timer_cb(uVar4,uVar3);
            iVar2 = iRam200d0b80;
            *(int *)(*(int *)(iVar1 + 4) + 4) =
                 *(int *)(*(int *)(iVar1 + 4) + 4) + *(int *)(iRam200d0b80 + 0x34);
            *(undefined1 *)(iVar2 + 0x39) = 1;
          }
          watch_sport_swim_outdoor
                    (*(undefined4 *)(iRam200d0b80 + 0x18),*(undefined4 *)(iRam200d0b80 + 0x14),0xe,0
                     ,8);
          iVar2 = FUN_0c2e7364(0x2c6e772f,*(undefined4 *)(iVar1 + 4),0x18);
          if (iVar2 != 0) {
            FUN_0c06b0e8(3,0x2c6e787c,0x2c6e6c59,0x2c6e8cdb);
          }
          FUN_0c3c8700(*(undefined4 *)(iRam200d0bb8 + 8),**(undefined4 **)(iVar1 + 4));
          FUN_0c3c8700(*(undefined4 *)(iRam200d0bb8 + 0x10),*(undefined4 *)(*(int *)(iVar1 + 4) + 4)
                      );
          *(undefined1 *)(iRam200d0b80 + 0x38) = 3;
          return;
        }
        uVar3 = 0x2c6e6cc8;
      }
      FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8cdb,uVar3);
    }
    else if (iRam200d0888 != iRam200d0d90) {
      FUN_0c3c8700(*(undefined4 *)(iRam200d0b80 + 0x14),(iRam200d0888 + 999U) / 1000);
      iRam200d0d90 = iRam200d0888;
      if (*(char *)(iRam200d0b80 + 0x39) == '\x01') {
        iRam200d0884 = *(int *)(iRam200d0b80 + 0x30) - (iRam200d0888 + 999) / 1000;
        iVar2 = **(int **)(iVar1 + 4) + iRam200d0884;
        uVar3 = *(undefined4 *)(iRam200d0bb8 + 8);
      }
      else {
        if (*(char *)(iRam200d0b80 + 0x39) != '\x02') {
          iRam200d0d90 = iRam200d0888;
          return;
        }
        iRam200d0884 = *(int *)(iRam200d0b80 + 0x34) - (iRam200d0888 + 999) / 1000;
        iVar2 = *(int *)(*(int *)(iVar1 + 4) + 4) + iRam200d0884;
        uVar3 = *(undefined4 *)(iRam200d0bb8 + 0x10);
      }
      FUN_0c3c8700(uVar3,iVar2);
    }
  }
  return;
}


