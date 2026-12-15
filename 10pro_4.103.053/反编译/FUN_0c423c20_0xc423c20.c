// FUN_0c423c20 @ 0xc423c20  (thumb)

undefined4 * FUN_0c423c20(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = 0x2cdac898;
  if (param_1[2] != 0) {
    FUN_0c45f594(1,0x2cc1c758,0x2cc1c728,param_1);
  }
  if (param_1[0x44] != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x2e) << 0x1f) < 0) {
      if (param_1[0x2f] == 0) goto LAB_0c423c52;
      uVar2 = param_1[1];
      iVar1 = param_1[0x30];
    }
    else {
      if (*(byte *)(param_1 + 0x2e) >> 1 == 0) goto LAB_0c423c52;
      uVar2 = param_1[1];
      iVar1 = (int)param_1 + 0xb9;
    }
    FUN_0c4b2a4c(uVar2,iVar1,param_1,param_1[0x44],0);
    param_1[0x44] = 0;
    FUN_0c9c2d70(param_1 + 0x2e,0x2ccef414);
  }
LAB_0c423c52:
  puVar3 = (undefined4 *)param_1[0x40];
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    if ((int)((uint)*(byte *)(puVar3 + 3) << 0x1f) < 0) goto LAB_0c423c7c;
    while (FUN_0c9c1eac(puVar3,0x18), puVar3 = puVar4, puVar4 != (undefined4 *)0x0) {
      while( true ) {
        puVar4 = (undefined4 *)*puVar3;
        if (-1 < (int)((uint)*(byte *)(puVar3 + 3) << 0x1f)) break;
LAB_0c423c7c:
        FUN_0c9c1eac(puVar3[5],puVar3[3] & 0xfffffffe);
        FUN_0c9c1eac(puVar3,0x18);
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c423c94;
      }
    }
  }
LAB_0c423c94:
  iVar1 = param_1[0x3e];
  param_1[0x3e] = 0;
  if (iVar1 != 0) {
    FUN_0c9c1eac(iVar1,param_1[0x3f] << 2);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x37) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x39],param_1[0x37] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x36],param_1[0x34] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x31) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x33],param_1[0x31] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2e) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x30],param_1[0x2e] & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f)) {
    FUN_0c447cf0(param_1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[0x2d],param_1[0x2b] & 0xfffffffe);
  FUN_0c447cf0(param_1);
  return param_1;
}


