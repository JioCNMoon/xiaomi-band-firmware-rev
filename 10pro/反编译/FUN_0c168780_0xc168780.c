// FUN_0c168780 @ 0xc168780  (thumb)

float FUN_0c168780(uint *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = 0;
  fVar5 = 0.0;
  do {
    iVar3 = iVar3 + 1;
    *param_1 = param_2 & 0x3fff | *param_1 & 0xffffc000;
    *param_1 = *param_1 & 0xf0003fff | (param_3 & 0x3fff) << 0xe;
    uRamd0220c00 = 0x800a0000;
    uRamd0350028 = 0x2800012;
    func_0x0c4c8398(2);
    uRamd0350028 = 0x2200012;
    func_0x0c4c8398(3);
    uRamd0350334 = uRamd0350334 & 0xbfffffff;
    func_0x0c4c8398(3);
    uRamd0350334 = uRamd0350334 & 0xbfffffff | 0x40000000;
    func_0x0c4c8398(4);
    uVar2 = uRamd0350338 & 0x3fffff;
    uVar1 = uRamd035033c & 0x3fffff;
    if ((int)(uRamd0350338 << 10) < 0) {
      uVar2 = uVar2 - 0x400000;
    }
    if ((int)(uRamd035033c << 10) < 0) {
      uVar1 = uVar1 - 0x400000;
    }
    if ((int)uVar2 < 0) {
      uVar2 = uVar2 + 7;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 + 7;
    }
    fVar4 = (float)_fusion_pb_dispatch((float)(longlong)
                                              (((int)uVar2 >> 3) * ((int)uVar2 >> 3) +
                                              ((int)uVar1 >> 3) * ((int)uVar1 >> 3)));
    fVar5 = fVar5 + fVar4;
  } while (param_4 != iVar3);
  uRamd0220c00 = 0;
  return fVar5 / (float)(longlong)param_4;
}


