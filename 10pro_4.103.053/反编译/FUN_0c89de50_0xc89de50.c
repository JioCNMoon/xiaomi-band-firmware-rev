// FUN_0c89de50 @ 0xc89de50  (thumb)

void FUN_0c89de50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r7;
  
  if (((int)((uint)*(byte *)(param_1 + 0x58) << 0x1d) < 0) &&
     (iVar1 = func_0x0c597770(), iVar1 != 0)) {
    func_0x0c5968d0(iVar1,unaff_r7 + 0x10);
    *(byte *)(unaff_r4 + 0x58) = *(byte *)(unaff_r4 + 0x58) | 8;
    *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r7 + 0x14);
    if (*(code **)(unaff_r4 + 0x70) == (code *)0x0) {
      uVar2 = func_0x0c597318();
      *(undefined4 *)(unaff_r4 + 100) = uVar2;
      iVar1 = func_0x0c596fa0();
      iVar3 = func_0x0c596060();
      iVar4 = func_0x0c596ae8();
      iVar1 = iVar3 + iVar4 + iVar1;
      if (iVar1 < *(int *)(unaff_r4 + 0x54)) {
        iVar1 = *(int *)(unaff_r4 + 0x54);
      }
      *(int *)(unaff_r4 + 0x68) = iVar1;
      func_0x0c5964b8();
    }
    else {
      uVar2 = (**(code **)(unaff_r4 + 0x70))();
      *(undefined4 *)(unaff_r4 + 100) = uVar2;
      uVar2 = (**(code **)(unaff_r4 + 0x74))();
      *(undefined4 *)(unaff_r4 + 0x68) = uVar2;
    }
    if (*(char *)(unaff_r4 + 0x3c) != '\x01') {
      *(byte *)(unaff_r4 + 0x48) = *(byte *)(unaff_r4 + 0x48) | 1;
    }
    func_0x0c5966b0();
    func_0x0c595b00();
    func_0x0c596820();
    func_0x0c5966b0();
    func_0x0c5966b0();
    func_0x0c595d30(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x18) = unaff_r4;
    *(float *)(unaff_r7 + 0x40) = (float)(longlong)*(int *)(unaff_r4 + 0x6c);
    *(undefined4 *)(unaff_r7 + 0x38) = 0xc89d7f9;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xcf000000;
    *(undefined4 *)(unaff_r7 + 0x48) = 0x44000000;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xc89d795;
    *(undefined4 *)(unaff_r7 + 0x4c) = 1000;
    func_0x0c597680(unaff_r7 + 0x18);
  }
  return;
}


