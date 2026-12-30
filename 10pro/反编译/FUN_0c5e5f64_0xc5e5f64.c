// FUN_0c5e5f64 @ 0xc5e5f64  (thumb)

void FUN_0c5e5f64(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  code *pcVar4;
  int unaff_r9;
  
  func_0x0c4c9188(param_1,9);
  *(undefined4 *)(unaff_r9 + 0x14) = unaff_r5;
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cbf928c);
  func_0x0c4c8960(uVar2,2);
  uVar3 = FUN_0c5e59cc(uVar2,&UNK_0c6a5b4d,uVar2);
  func_0x0c4c9188(uVar2,7,0x14);
  *(undefined4 *)(unaff_r9 + 4) = uVar2;
  *(undefined4 *)(unaff_r9 + 8) = uVar3;
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cbf92b0);
  func_0x0c4c8960(uVar2,2);
  uVar3 = FUN_0c5e59cc(uVar2,&UNK_0c6a5ccd,uVar2);
  func_0x0c4c9188(uVar2,8,0xffffffec);
  iVar1 = iRam20124300;
  *(undefined4 *)(unaff_r9 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r9 + 0x10) = uVar3;
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x3c) = 3;
    *(undefined4 *)(unaff_r7 + 0x40) = 2;
    *(undefined4 *)(unaff_r7 + 0x44) = 6;
    *(undefined4 *)(unaff_r7 + 0x48) = 3;
    *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x38;
    *(undefined4 *)(unaff_r7 + 0x4c) = 4;
    uVar2 = uRam20124304;
    *(undefined4 *)(unaff_r7 + 0x14) = 2;
    *(undefined4 *)(unaff_r7 + 0x38) = 6;
    (**(code **)(unaff_r7 + 4))(uVar2,unaff_r7 + 0x14,&UNK_0c6a57fd);
    *(undefined4 *)(unaff_r7 + 100) = 4;
    *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0x50;
    iVar1 = iRam20124300;
    *(undefined4 *)(unaff_r7 + 0x54) = 3;
    *(undefined4 *)(unaff_r7 + 0x58) = 2;
    *(undefined4 *)(unaff_r7 + 0x60) = 3;
    uVar2 = uRam20124304;
    pcVar4 = *(code **)(iVar1 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x1c) = 2;
    *(undefined4 *)(unaff_r7 + 0x50) = 6;
    *(undefined4 *)(unaff_r7 + 0x5c) = 6;
    (*pcVar4)(uVar2,unaff_r7 + 0x1c,&UNK_0c6a5759);
    *(undefined4 *)(unaff_r7 + 0x24) = 1;
    iVar1 = iRam20124300;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0xe;
    *(undefined4 *)(unaff_r7 + 0x30) = 2;
    *(undefined4 *)(unaff_r7 + 0x34) = 8;
    *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x2c;
    (**(code **)(iVar1 + 0x2c))(uRam20124304,unaff_r7 + 0x24,&UNK_0c6a58bd);
  }
  return;
}


