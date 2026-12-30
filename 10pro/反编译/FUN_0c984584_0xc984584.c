// FUN_0c984584 @ 0xc984584  (thumb)

void FUN_0c984584(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int iVar4;
  undefined4 unaff_r6;
  
  iVar4 = 0;
  *unaff_r4 = unaff_r6;
  uVar1 = coroutine(1);
  *(ushort *)(unaff_r4 + 1) = (ushort)uVar1 & 0xff | (ushort)((uVar1 & 0xff) << 8);
  *(undefined1 *)((int)unaff_r4 + 6) = 0;
  unaff_r4[2] = 0;
  unaff_r4[4] = 0x10;
  uVar2 = report_screen_on_count_power_event(0x40);
  unaff_r4[3] = uVar2;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[8] = 0x10;
  uVar2 = report_screen_on_count_power_event(0x100);
  unaff_r4[7] = uVar2;
  unaff_r4[9] = 0;
  uVar2 = FUN_0c31afe0(0x2ccaa65c,0);
  unaff_r4[10] = uVar2;
  iVar3 = FUN_0c31afe0(0x2ccaa684,0);
  unaff_r4[0xb] = -iVar3;
  unaff_r4[0xc] = iVar3;
  FUN_0c223994();
  iVar3 = unaff_r4[10];
  if (4 < iVar3) {
    if (iVar3 < 10) {
      iVar4 = 0x3c;
    }
    else if (iVar3 == 10) {
      iVar4 = 300;
    }
    else {
      iVar4 = 600;
    }
  }
  if ((int)unaff_r4[0xc] < iVar4) {
    FUN_0c984364();
  }
  FUN_0c981450(0xe,&UNK_0ca44491,0);
  backIn(&UNK_0ca44501);
  if (*(char *)((int)unaff_r4 + 5) == '\0') {
    FUN_0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9b2c);
    return;
  }
  FUN_0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9b2c);
  return;
}


