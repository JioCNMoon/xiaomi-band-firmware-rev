// FUN_0c1688bc @ 0xc1688bc  (thumb)

float FUN_0c1688bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                  undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = 0;
  fVar5 = 0.0;
  do {
    uRamd0330058 = 0x800030;
    uRamd0330060 = 0xffffffff;
    FUN_0c168720(param_1,param_2,param_3);
    func_0x0c4c8398(2);
    uRamd0330064 = 0xffffffff;
    iVar3 = iVar3 + 1;
    uRamd0350250 = uRamd0350250 & 0x7fffffff | 0x80000000;
    uRamd0220c00 = param_5;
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


