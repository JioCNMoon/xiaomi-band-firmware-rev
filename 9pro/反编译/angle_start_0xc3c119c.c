// angle_start @ 0xc3c119c  (thumb)

void angle_start(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  uint unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  
  iVar2 = func_0x0c1d7a44();
  if (iVar2 != 0) {
    func_0x0c4349c0(unaff_r7 + 0x78,0,0x14);
    *(short *)(unaff_r7 + 0x7c) = (short)((uint)(unaff_r9 * unaff_r8) >> 8);
    *(float *)(unaff_r7 + 0x8c) =
         (float)(longlong)
                (int)(short)((short)((unaff_r9 * unaff_r8 * 0x100 >> 0x10) / 2) +
                            (short)((uint)(unaff_r9 * unaff_r10) >> 8));
    *(float *)(unaff_r7 + 0x90) = (float)*(uint *)(unaff_r7 + 0xc);
    cVar1 = *(char *)(unaff_r4 + 0x68);
    *(float *)(unaff_r7 + 0x94) = (float)unaff_r5;
    *(byte *)(unaff_r7 + 0x89) = *(byte *)(unaff_r7 + 0x89) & 0xfb | (cVar1 == '\x01') << 2;
    uVar3 = func_0x0c1e7c98(2,unaff_r7 + 0x78);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    uVar3 = func_0x0c1d9b80();
    func_0x0c066740(uVar3,*(undefined4 *)(unaff_r7 + 4));
    iVar2 = func_0x0c1ea444(uVar3,2,unaff_r7 + 0x14,unaff_r7 + 0x78);
    func_0x0c4349c0(unaff_r7 + 0x4c,0,0x14);
    *(undefined1 *)(unaff_r7 + 0x54) = 0xff;
    *(undefined1 *)(unaff_r7 + 0x4c) = 1;
    *(bool *)(unaff_r7 + 0x4d) = unaff_r5 == *(uint *)(unaff_r7 + 0xc);
    func_0x0c4349c0(unaff_r7 + 0x38,0,0x14);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r6 + 4);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r6 + 8);
    *(undefined4 *)(unaff_r7 + 0x40) = unaff_r11;
    *(short *)(unaff_r7 + 0x44) = ((*(short **)(unaff_r6 + 8))[2] + 1) - **(short **)(unaff_r6 + 8);
    *(short *)(unaff_r7 + 0x46) =
         (*(short *)(*(int *)(unaff_r6 + 8) + 6) + 1) - *(short *)(*(int *)(unaff_r6 + 8) + 2);
    *(undefined1 *)(unaff_r7 + 0x48) = *unaff_r6;
    uVar4 = func_0x0c4349c0(unaff_r7 + 0x60,0,0x18);
    *(undefined2 *)(unaff_r7 + 0x62) = *(undefined2 *)(unaff_r4 + 0x5a);
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r4 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    if ((*(int *)(unaff_r4 + 0x24) == 0) ||
       (iVar5 = func_0x0c1c1c78(*(int *)(unaff_r4 + 0x24),0), iVar5 == 0)) {
      *(undefined1 *)(unaff_r7 + 0x4c) = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
      *(undefined1 *)(unaff_r7 + 0x4c) = 1;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar5 + 0x18);
      *(int *)(unaff_r7 + 0x58) = unaff_r7 + 0x2c;
      *(int *)(unaff_r7 + 0x2c) = unaff_r7 + 0x20;
    }
    func_0x0c1ebecc(uVar3,(int)(short)(iVar2 << 2),unaff_r7 + 0x4c,unaff_r7 + 0x38);
    func_0x0c1d99dc(uVar3);
  }
  return;
}


