// FUN_0c5e5244 @ 0xc5e5244  (thumb)

void FUN_0c5e5244(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 *unaff_r9;
  code *pcVar3;
  
  func_0x0c4c9188();
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 4) {
    FUN_0c5e45d8();
  }
  else {
    FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4);
  }
  FUN_0c5e44bc();
  iVar1 = iRam20124300;
  if (iRam20124300 != 0) {
    *(undefined4 *)(unaff_r7 + 0x48) = 0xf;
    *(undefined4 *)(unaff_r7 + 0x40) = 0xe;
    *(undefined4 *)(unaff_r7 + 0x34) = 1;
    *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x40;
    *(undefined4 *)(unaff_r7 + 0x44) = 1;
    (**(code **)(iVar1 + 0x24))(uRam20124304,unaff_r7 + 0x34,&UNK_0c6a48a5,0);
  }
  iVar1 = FUN_0c5e14c4();
  if (iVar1 != 5) {
    FUN_0c130d20(6,0x2cbf921c,0x2cbf71b0,0x2cd430a0);
    iVar1 = iRam20124300;
    if (iRam20124300 != 0) {
      *(undefined4 *)(unaff_r7 + 0x40) = 0xe;
      *(undefined4 *)(unaff_r7 + 0x44) = 1;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0xe;
      *(undefined4 *)(unaff_r7 + 0x50) = 1;
      *(undefined4 *)(unaff_r7 + 0x48) = 7;
      *(undefined4 *)(unaff_r7 + 0x54) = 0xd;
      pcVar3 = *(code **)(iVar1 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x10) = 2;
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x40;
      (*pcVar3)(uRam20124304,unaff_r7 + 0x10,&UNK_0c6a4b3d,0);
      *(undefined4 *)(unaff_r7 + 0x30) = 0xf;
      pcVar3 = *(code **)(iRam20124300 + 0x1c);
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x28;
      *(undefined4 *)(unaff_r7 + 0x28) = 0xe;
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
      uVar2 = uRam20124304;
      *(undefined4 *)(unaff_r7 + 0x18) = 1;
      (*pcVar3)(uVar2,unaff_r7 + 0x18,&UNK_0c6a42e9,0);
      *(undefined4 *)(unaff_r7 + 0x34) = 0xe;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      iVar1 = iRam20124300;
      *(undefined4 *)(unaff_r7 + 0x3c) = 2;
      *(undefined4 *)(unaff_r7 + 0x20) = 1;
      *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x34;
      (**(code **)(iVar1 + 0x24))(uRam20124304,unaff_r7 + 0x20,&UNK_0c6a48a5,0);
    }
    if (iRam201243f0 == 0) {
      uRam201243ed = 0;
      iRam201243f0 = report_screen_on_count_power_event(0x88);
      if (iRam201243f0 == 0) {
        FUN_0c130d20(3,0x2cbf87d0,0x2cbf71b0,0x2cd430a0);
        return;
      }
      uVar2 = FUN_0c3ff34c();
      FUN_0c223994(uVar2,iRam201243f0);
    }
    uRam201244a4 = 0;
    uRam201243ec = 0;
    return;
  }
  FUN_0c130d20(6,0x2cbf91e4,0x2cbf71b0,0x2cd430a0);
  *(char *)(unaff_r4 + 0xa8) = (char)*unaff_r9;
  return;
}


