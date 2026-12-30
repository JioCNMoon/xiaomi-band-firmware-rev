// FUN_0c8b281c @ 0xc8b281c  (FUN_0c3a2658)

undefined4 * FUN_0c8b281c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = 0x2cdb3378;
  if (param_1[5] != 0) {
    func_0x0c9089b4(1,0x2cca6d6c,0x2cca6d3c,param_1);
  }
  if (param_1[0xb3] != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x9a) << 0x1f) < 0) {
      if (param_1[0x9b] == 0) goto LAB_0c8b2850;
      uVar2 = param_1[1];
      iVar1 = param_1[0x9c];
    }
    else {
      if (*(byte *)(param_1 + 0x9a) >> 1 == 0) goto LAB_0c8b2850;
      uVar2 = param_1[1];
      iVar1 = (int)param_1 + 0x269;
    }
    func_0x0c979184(uVar2,iVar1,param_1,param_1[0xb3],0);
    param_1[0xb3] = 0;
    func_0x0c15d974(param_1 + 0x9a,0x2cb31d9c);
  }
LAB_0c8b2850:
  if ((int)((uint)*(byte *)(param_1 + 0xaf) << 0x1f) < 0) {
    func_0x0c688864(param_1[0xb1],param_1[0xaf] & 0xfffffffe);
  }
  puVar3 = (undefined4 *)param_1[0xac];
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    if ((int)((uint)*(byte *)(puVar3 + 3) << 0x1f) < 0) goto LAB_0c8b2882;
    while (func_0x0c688864(puVar3,0x18), puVar3 = puVar4, puVar4 != (undefined4 *)0x0) {
      while( true ) {
        puVar4 = (undefined4 *)*puVar3;
        if (-1 < (int)((uint)*(byte *)(puVar3 + 3) << 0x1f)) break;
LAB_0c8b2882:
        func_0x0c688864(puVar3[5],puVar3[3] & 0xfffffffe);
        func_0x0c688864(puVar3,0x18);
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c8b289a;
      }
    }
  }
LAB_0c8b289a:
  iVar1 = param_1[0xaa];
  param_1[0xaa] = 0;
  if (iVar1 != 0) {
    func_0x0c688864(iVar1,param_1[0xab] << 2);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xa3) << 0x1f) < 0) {
    func_0x0c688864(param_1[0xa5],param_1[0xa3] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) {
    func_0x0c688864(param_1[0xa2],param_1[0xa0] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1f) < 0) {
    func_0x0c688864(param_1[0x9f],param_1[0x9d] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x9a) << 0x1f) < 0) {
    func_0x0c688864(param_1[0x9c],param_1[0x9a] & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x97) << 0x1f)) {
    func_0x0c8dd85c(param_1);
    return param_1;
  }
  func_0x0c688864(param_1[0x99],param_1[0x97] & 0xfffffffe);
  func_0x0c8dd85c(param_1);
  return param_1;
}


