// FUN_0c6e84c8 @ 0xc6e84c8  (thumb)

undefined4 FUN_0c6e84c8(void)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  uVar2 = FUN_0c6e81a8();
  iVar3 = FUN_0c6e8138(unaff_r4 + 0x3a,5);
  if (199 < iVar3) {
    uVar2 = (undefined2)iVar3;
  }
  *(undefined2 *)(unaff_r4 + 0x54) = uVar2;
  if (0x1e < unaff_r9) {
    uVar2 = FUN_0c6e81a8(unaff_r4 + 0x44,5);
    *(undefined2 *)(unaff_r4 + 0x56) = uVar2;
  }
  uVar2 = FUN_0c6e81a8(unaff_r4 + 0x4e,3,
                       (int)(short)(int)((float)(longlong)(int)*(short *)(unaff_r4 + 0x56) /
                                        *(float *)(unaff_r4 + 0x5c)));
  *(undefined2 *)(unaff_r4 + 0x58) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  iVar3 = *unaff_r6;
  if (4 < *(uint *)(iVar3 + 0x18)) {
    FUN_0c6e810c();
  }
  *(undefined4 *)(iVar3 + 0x10) = unaff_r7;
  *(undefined4 *)(iVar3 + 0x14) = unaff_r8;
  iVar3 = *unaff_r6;
  sVar4 = *(short *)(iVar3 + 0x56);
  sVar5 = *(short *)(iVar3 + 0x54);
  if (0xa8 < (ushort)(sVar4 - 0x1fU)) {
    sVar4 = 0;
  }
  sVar1 = *(short *)(iVar3 + 0x58);
  if (sVar5 < 0x96) {
    sVar5 = 0;
  }
  else if (799 < sVar5) {
    sVar5 = 800;
  }
  *(short *)(unaff_r5 + 2) = sVar5;
  *(short *)(unaff_r5 + 4) = sVar4;
  if ((ushort)(sVar1 - 0xbU) < 0x121) {
    *(short *)(unaff_r5 + 6) = sVar1;
  }
  else {
    *(undefined2 *)(unaff_r5 + 6) = 0;
  }
  return 0;
}


