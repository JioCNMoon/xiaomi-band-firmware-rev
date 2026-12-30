// FUN_0c989f68 @ 0xc989f68  (thumb)

void FUN_0c989f68(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  while( true ) {
    if (unaff_r4[5] == 0) {
      func_0x0ca008d0(unaff_r4);
      iVar2 = *(int *)(unaff_r6 + 0x38);
    }
    else {
      func_0x0ca008d0();
      func_0x0ca008d0(unaff_r4);
      iVar2 = *(int *)(unaff_r6 + 0x38);
    }
    if (iVar2 == 0) break;
    unaff_r4 = (undefined4 *)func_0x0ca00c98();
    uVar1 = (uint)*(byte *)((int)unaff_r4 + 0x6e);
    if (-1 < (int)(uVar1 << 0x1e)) {
      func_0x0ca008d0(*unaff_r4);
      uVar1 = (uint)*(byte *)((int)unaff_r4 + 0x6e);
    }
    if (-1 < (int)(uVar1 << 0x1d)) {
      func_0x0ca008d0(unaff_r4[1]);
    }
    func_0x0ca00648();
  }
  func_0x0ca003e8();
  unaff_r7[6] = 0;
  unaff_r7[7] = unaff_r6;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  *unaff_r7 = unaff_r7[6];
  unaff_r7[1] = unaff_r7[7];
  unaff_r7[2] = unaff_r7[8];
  unaff_r7[3] = unaff_r7[9];
  unaff_r7[4] = unaff_r7[10];
  unaff_r7[5] = unaff_r7[0xb];
  func_0x0ca00580(uRam2010329c);
  return;
}


