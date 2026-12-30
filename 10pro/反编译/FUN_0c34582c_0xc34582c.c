// FUN_0c34582c @ 0xc34582c  (thumb)

void FUN_0c34582c(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(ushort *)(unaff_r7 + 10) =
       (ushort)((*(ushort *)(unaff_r7 + 0x12) & 0xff) << 8) | *(ushort *)(unaff_r7 + 0x12) >> 8;
  uVar1 = uRam200cc448;
  *(ushort *)(unaff_r7 + 8) =
       (ushort)((*(ushort *)(unaff_r7 + 0x10) & 0xff) << 8) | *(ushort *)(unaff_r7 + 0x10) >> 8;
  *(ushort *)(unaff_r7 + 0xc) =
       (ushort)((*(ushort *)(unaff_r7 + 0x14) & 0xff) << 8) | *(ushort *)(unaff_r7 + 0x14) >> 8;
  FUN_0c0e9b04(unaff_r7 + 8,unaff_r7 + 8,uVar1);
  fVar4 = (float)(longlong)(int)*(short *)(unaff_r7 + 10) * 0.15;
  fVar2 = (float)(longlong)(int)*(short *)(unaff_r7 + 8) * 0.15;
  fVar3 = (float)(longlong)(int)*(short *)(unaff_r7 + 0xc) * 0.15;
  *(float *)(unaff_r7 + 0x20) = fVar4 * 0.011902 + fVar2 * 1.032532 + fVar3 * 0.012146;
  *(float *)(unaff_r7 + 0x24) = fVar4 * 0.939209 + fVar2 * 0.011902 + fVar3 * 0.008728;
  *(float *)(unaff_r7 + 0x28) = fVar4 * 0.008728 + fVar2 * 0.012146 + fVar3 * 1.031616;
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 0x18,0x20);
  return;
}


