// _is_exist_property @ 0xc5a61b1  (thumb)

undefined4 _is_exist_property(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = fRam0c5a624c;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x40);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 0xd;
  iVar3 = *(int *)(param_1 + 4);
  fVar5 = (float)VectorUnsignedToFloat
                           (*(undefined4 *)(*(int *)(iVar3 + 0x70) + 0x40),
                            (byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorUnsignedToFloat((uint)*(ushort *)(iVar3 + 0x2e),(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar7 = (fVar5 / fVar6) * fVar7;
  *(uint *)(iVar3 + 0x88) = (uint)(0.0 < fVar7) * (int)fVar7;
  uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x88);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    return 0;
  }
  *(uint *)(*(int *)(param_1 + 4) + 0x88) = *(uint *)(param_1 + 0xc);
  bVar1 = *(byte *)(param_1 + 0xb);
  do {
    if (2 < bVar1) {
      uVar4 = 0xffffffff;
LAB_0c5a6232:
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
      goto LAB_0c5a6232;
    }
    *(byte *)(param_1 + 0xb) = bVar1 + 1;
    *(uint *)(*(int *)(param_1 + 4) + 0x88) = uVar2;
    bVar1 = *(byte *)(param_1 + 0xb);
  } while( true );
}


