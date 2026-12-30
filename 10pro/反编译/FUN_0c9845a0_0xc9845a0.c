// FUN_0c9845a0 @ 0xc9845a0  (thumb)

void FUN_0c9845a0(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r8;
  
  *(undefined2 *)(unaff_r4 + 4) = param_3;
  *(char *)(unaff_r4 + 6) = (char)unaff_r5;
  *(int *)(unaff_r4 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r8;
  uVar1 = report_screen_on_count_power_event();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  *(int *)(unaff_r4 + 0x14) = unaff_r5;
  *(int *)(unaff_r4 + 0x18) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x20) = unaff_r8;
  uVar1 = report_screen_on_count_power_event(0x100);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  *(int *)(unaff_r4 + 0x24) = unaff_r5;
  uVar1 = FUN_0c31afe0(0x2ccaa65c);
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  iVar2 = FUN_0c31afe0(0x2ccaa684);
  *(int *)(unaff_r4 + 0x2c) = -iVar2;
  *(int *)(unaff_r4 + 0x30) = iVar2;
  FUN_0c223994();
  iVar2 = *(int *)(unaff_r4 + 0x28);
  if (4 < iVar2) {
    if (iVar2 < 10) {
      unaff_r5 = 0x3c;
    }
    else if (iVar2 == 10) {
      unaff_r5 = 300;
    }
    else {
      unaff_r5 = 600;
    }
  }
  if (*(int *)(unaff_r4 + 0x30) < unaff_r5) {
    FUN_0c984364();
  }
  FUN_0c981450(0xe,&UNK_0ca44491,0);
  backIn(&UNK_0ca44501);
  if (*(char *)(unaff_r4 + 5) == '\0') {
    FUN_0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9b2c);
    return;
  }
  FUN_0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9b2c);
  return;
}


