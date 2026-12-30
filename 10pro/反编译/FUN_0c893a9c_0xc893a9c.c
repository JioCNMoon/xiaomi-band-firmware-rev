// FUN_0c893a9c @ 0xc893a9c  (thumb)

void FUN_0c893a9c(void)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  int in_r3;
  int unaff_r4;
  int *piVar4;
  int unaff_r7;
  int unaff_r11;
  char in_ZR;
  bool bVar5;
  
  if (in_ZR == '\0') {
    in_r3 = func_0x0c4c7d80(in_r3);
  }
  *(undefined1 *)(in_r3 + unaff_r4) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r7 + 0x20);
  }
  else {
    iVar2 = unaff_r7 + 0x19;
  }
  iVar2 = FUN_0c96fbec(iVar2);
  if (iVar2 == 0x5a) {
    uVar3 = 0xc;
  }
  else {
    bVar5 = iVar2 == 0x10e;
    if (bVar5) {
      iVar2 = 0xc;
    }
    uVar3 = (undefined1)iVar2;
    if (!bVar5) {
      uVar3 = 3;
    }
  }
  bVar1 = *(byte *)(unaff_r7 + 0x18);
  *(undefined1 *)(unaff_r11 + 0x280) = uVar3;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  piVar4 = *(int **)(unaff_r7 + 0x4c);
  if (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      if (iVar2 == piVar4[2]) {
        *(undefined4 *)(iVar2 + 4) = 0;
        break;
      }
      iVar2 = *(int *)(iVar2 + 8);
      aod_alarm_cb();
      *piVar4 = iVar2;
    }
    if (piVar4[4] != 0) {
      FUN_0c688864(piVar4[4],1);
    }
    FUN_0c688864(piVar4,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x58));
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}


