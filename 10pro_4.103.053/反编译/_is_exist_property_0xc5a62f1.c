// _is_exist_property @ 0xc5a62f1  (thumb)

undefined4 _is_exist_property(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = fRam0c5a639c;
  iVar3 = *(int *)(param_1 + 4);
  puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x70) + 0x28);
  if (1 < (ushort)(*(short *)(*(int *)(iVar3 + 0x68) + 8) - 0x2c4U)) {
    puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x70) + 0x24);
  }
  *(undefined4 *)(iVar3 + 0x80) = *puVar2;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 10;
  iVar3 = *(int *)(param_1 + 4);
  fVar6 = (float)VectorUnsignedToFloat(*(undefined4 *)(iVar3 + 0x80),(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorUnsignedToFloat(*(undefined4 *)(iVar3 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (fVar6 / fVar7) * fVar8;
  *(uint *)(iVar3 + 0x88) = (uint)(0.0 < fVar8) * (int)fVar8;
  uVar5 = *(uint *)(*(int *)(param_1 + 4) + 0x88);
  if (uVar5 < *(uint *)(param_1 + 0xc)) {
    return 0;
  }
  *(uint *)(*(int *)(param_1 + 4) + 0x88) = *(uint *)(param_1 + 0xc);
  bVar1 = *(byte *)(param_1 + 0xb);
  do {
    if (2 < bVar1) {
      uVar5 = 0xffffffff;
LAB_0c5a6380:
      *(uint *)(param_1 + 0xc) = uVar5;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x68) + 0x14);
      return 1;
    }
    iVar3 = param_1 + (uint)bVar1;
    uVar4 = (uint)*(byte *)(iVar3 + 8);
    if (uVar5 < uVar4) {
      *(byte *)(param_1 + 0xb) = bVar1 + 1;
      uVar5 = (uint)*(byte *)(iVar3 + 8);
      goto LAB_0c5a6380;
    }
    *(byte *)(param_1 + 0xb) = bVar1 + 1;
    *(uint *)(*(int *)(param_1 + 4) + 0x88) = uVar4;
    bVar1 = *(byte *)(param_1 + 0xb);
  } while( true );
}


