// FUN_0c5e38bc @ 0xc5e38bc  (thumb)

void FUN_0c5e38bc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  
  if (param_2 != 0) {
    *(undefined4 *)(unaff_r7 + 0x34) = 1;
    *(undefined4 *)(unaff_r7 + 0x38) = 10;
    *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x3c) = 7;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xb;
    pcVar2 = *(code **)(param_2 + 0x1c);
    *(undefined4 *)(unaff_r7 + 8) = 4;
    *(undefined4 *)(unaff_r7 + 0x28) = 1;
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r4;
    *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x18;
    *(undefined4 *)(unaff_r7 + 0x20) = 3;
    uVar1 = uRam20124304;
    *(undefined4 *)(unaff_r7 + 0x18) = 7;
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    *(undefined4 *)(unaff_r7 + 0x30) = 7;
    (*pcVar2)(uVar1,unaff_r7 + 8,&UNK_0c6a3215,0);
    *(undefined4 *)(unaff_r7 + 0x10) = 4;
    *(undefined4 *)(unaff_r7 + 0x6c) = 7;
    *(undefined4 *)(unaff_r7 + 0x70) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x50) = 3;
    iVar3 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x74) = 0xb;
    *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r4;
    pcVar2 = *(code **)(iVar3 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x58) = 1;
    *(undefined4 *)(unaff_r7 + 0x5c) = 1;
    *(undefined4 *)(unaff_r7 + 0x60) = 7;
    *(undefined4 *)(unaff_r7 + 100) = 1;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    uVar1 = uRam20124304;
    *(undefined4 *)(unaff_r7 + 0x48) = 7;
    *(undefined4 *)(unaff_r7 + 0x54) = 7;
    *(undefined4 *)(unaff_r7 + 0x68) = 10;
    (*pcVar2)(uVar1,unaff_r7 + 0x10,&UNK_0c6a2fd9,0);
  }
  if (iRam20124394 == 0) {
    uRam20124390 = 0;
    iRam20124394 = report_screen_on_count_power_event(0x88);
    if (iRam20124394 == 0) {
      FUN_0c130d20(3,0x2cbf87d0,0x2cbf71b0,0x2cd42f30);
      return;
    }
    uVar1 = FUN_0c3ff34c();
    FUN_0c223994(uVar1,iRam20124394);
  }
  uRam201243cc = 0;
  uRam201243c8 = 0;
  uRam201243c4 = 0;
  uRam201243c0 = 0;
  uRam201243bc = 0;
  uRam201243b8 = 0;
  return;
}


