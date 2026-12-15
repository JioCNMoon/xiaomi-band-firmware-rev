// _is_exist_property @ 0xc5a6111  (thumb)

undefined4 _is_exist_property(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  fVar6 = fRam0c5a61ac;
  fVar5 = *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x20);
  *(uint *)(*(int *)(param_1 + 4) + 0x80) = (uint)(0.0 < fVar5) * (int)fVar5;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 0xc;
  iVar3 = *(int *)(param_1 + 4);
  fVar5 = (float)VectorUnsignedToFloat(*(undefined4 *)(iVar3 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (*(float *)(*(int *)(iVar3 + 0x70) + 0x20) / fVar5) * fVar6;
  *(uint *)(iVar3 + 0x88) = (uint)(0.0 < fVar6) * (int)fVar6;
  uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x88);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    return 0;
  }
  *(uint *)(*(int *)(param_1 + 4) + 0x88) = *(uint *)(param_1 + 0xc);
  bVar1 = *(byte *)(param_1 + 0xb);
  do {
    if (2 < bVar1) {
      uVar4 = 0xffffffff;
LAB_0c5a6192:
      *(uint *)(param_1 + 0xc) = uVar4;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x68) + 0x14);
      return 1;
    }
    iVar3 = param_1 + (uint)bVar1;
    uVar2 = (uint)*(byte *)(iVar3 + 8);
    if (uVar4 < uVar2) {
      *(byte *)(param_1 + 0xb) = bVar1 + 1;
      uVar4 = (uint)*(byte *)(iVar3 + 8);
      goto LAB_0c5a6192;
    }
    *(byte *)(param_1 + 0xb) = bVar1 + 1;
    *(uint *)(*(int *)(param_1 + 4) + 0x88) = uVar2;
    bVar1 = *(byte *)(param_1 + 0xb);
  } while( true );
}


