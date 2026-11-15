//  @ 0xc2e43b8  (thumb)

void FUN_0c2e43b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  
  func_0x0c3b466c(param_1,param_3);
  if ((*(char *)(unaff_r5 + 7) == '\x04') &&
     ((*(char *)(unaff_r5 + 0x8d) != '\x04' || (iVar2 = func_0x0c2606c8(), iVar2 != 0)))) {
    bVar1 = *(byte *)(unaff_r5 + 0x8d);
    func_0x0c06b0e8(4,0x2c6e70bb,0x2c68b4ac,0x2c6e82c0);
    if (bVar1 != 9) {
      func_0x0c4349c0(unaff_r7 + 1,0,0x5c);
      *unaff_r7 = (uint)bVar1;
      uVar3 = unaff_r4[1];
      uVar4 = unaff_r4[2];
      uVar5 = unaff_r4[3];
      unaff_r7[2] = *unaff_r4;
      unaff_r7[3] = uVar3;
      unaff_r7[4] = uVar4;
      unaff_r7[5] = uVar5;
      uVar3 = unaff_r4[5];
      uVar4 = unaff_r4[6];
      uVar5 = unaff_r4[7];
      unaff_r7[6] = unaff_r4[4];
      unaff_r7[7] = uVar3;
      unaff_r7[8] = uVar4;
      unaff_r7[9] = uVar5;
      uVar3 = unaff_r4[9];
      uVar4 = unaff_r4[10];
      uVar5 = unaff_r4[0xb];
      unaff_r7[10] = unaff_r4[8];
      unaff_r7[0xb] = uVar3;
      unaff_r7[0xc] = uVar4;
      unaff_r7[0xd] = uVar5;
      uVar3 = unaff_r4[0xd];
      unaff_r7[0xe] = unaff_r4[0xc];
      unaff_r7[0xf] = uVar3;
      iVar2 = FUN_0c2d5234();
      func_0x0c42e7f0(iVar2 + 0x430003);
    }
  }
  uVar3 = ((uint)(byte)unaff_r4[0xc] << 0x1b) >> 0x1d;
  if ((uVar3 & 5) == 0) {
    *(byte *)(unaff_r4 + 0xc) = (byte)unaff_r4[0xc] & 0x7f | (byte)((uVar3 & 1) << 7);
  }
  FUN_0c2dcb68(uRam200d05c4);
  return;
}


