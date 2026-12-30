// FUN_0c4d2aac @ 0xc4d2aac  (thumb)

void FUN_0c4d2aac(undefined1 param_1,int param_2)

{
  ushort *puVar1;
  undefined4 unaff_r4;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  bool bVar3;
  char acStack_28 [12];
  
  *(undefined1 *)(unaff_r6 + 0x1c) = param_1;
  *(undefined4 *)(unaff_r5 + unaff_r6) = unaff_r4;
  *(char *)(param_2 + 0x1c) = (char)unaff_r4;
  puVar1 = puRam20114a80;
  if (puRam20114a80 == (ushort *)0x0) {
    FUN_0c130d20(4,0x2cbb76d4,0x2cb7aa24,0x2cd29184);
  }
  else {
    if (*puRam20114a80 != 0) {
      uVar2 = 0;
      do {
        while( true ) {
          if (*(int *)(puVar1 + uVar2 * 8 + 4) != 0) {
            aod_alarm_cb();
          }
          if (*(int *)(puVar1 + uVar2 * 8 + 6) == 0) break;
          aod_alarm_cb();
          uVar2 = uVar2 + 1 & 0xff;
          if (*puVar1 <= uVar2) goto LAB_0c4d2afe;
        }
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < *puVar1);
    }
LAB_0c4d2afe:
    aod_alarm_cb(puVar1);
  }
  puRam20114a80 = (ushort *)0x0;
  readjust_scroll(acStack_28,1);
  bVar3 = acStack_28[0] == '\x02';
  if (bVar3) {
    FUN_0c4d235c(9,8,0,0);
  }
  FUN_0c130d20(6,0x2cbb7730,0x2cb7aa24,0x2cd291a4,bVar3);
  uRam200d51ac = bVar3;
  FUN_0c981584(0xf0008,0,1);
  return;
}


