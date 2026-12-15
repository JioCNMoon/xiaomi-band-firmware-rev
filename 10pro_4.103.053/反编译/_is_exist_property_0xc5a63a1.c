// _is_exist_property @ 0xc5a63a1  (thumb)

undefined4 _is_exist_property(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 0xb;
  iVar2 = func_0x0c924c64(*(undefined2 *)(*(int *)(*(int *)(param_1 + 4) + 0x68) + 8));
  fVar9 = fRam0c5a6444;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x70);
  if (iVar2 == 4) {
    uVar4 = *(undefined4 *)(iVar3 + 0x94);
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = uVar4;
  iVar2 = *(int *)(param_1 + 4);
  fVar7 = (float)VectorUnsignedToFloat(*(undefined4 *)(iVar2 + 0x80),(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorUnsignedToFloat(*(undefined4 *)(iVar2 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (fVar7 / fVar8) * fVar9;
  *(uint *)(iVar2 + 0x88) = (uint)(0.0 < fVar9) * (int)fVar9;
  uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x88);
  if (uVar6 < *(uint *)(param_1 + 0xc)) {
    return 0;
  }
  *(uint *)(*(int *)(param_1 + 4) + 0x88) = *(uint *)(param_1 + 0xc);
  bVar1 = *(byte *)(param_1 + 0xb);
  do {
    if (2 < bVar1) {
      uVar6 = 0xffffffff;
LAB_0c5a642e:
      *(uint *)(param_1 + 0xc) = uVar6;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x68) + 0x14);
      return 1;
    }
    iVar2 = param_1 + (uint)bVar1;
    uVar5 = (uint)*(byte *)(iVar2 + 8);
    if (uVar6 < uVar5) {
      *(byte *)(param_1 + 0xb) = bVar1 + 1;
      uVar6 = (uint)*(byte *)(iVar2 + 8);
      goto LAB_0c5a642e;
    }
    *(byte *)(param_1 + 0xb) = bVar1 + 1;
    *(uint *)(*(int *)(param_1 + 4) + 0x88) = uVar5;
    bVar1 = *(byte *)(param_1 + 0xb);
  } while( true );
}


