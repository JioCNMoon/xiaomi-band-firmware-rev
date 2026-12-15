// FUN_0c9b19f4 @ 0xc9b19f4  (thumb)

int * FUN_0c9b19f4(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  
  iVar1 = FUN_0ca61a5c(2,&uStack_20);
  if (iVar1 == 0) {
    uVar3 = (uint)((ulonglong)uStack_20 * 1000000000);
    *param_1 = uVar3 + uStack_18;
    param_1[1] = iStack_1c * 1000000000 + (int)((ulonglong)uStack_20 * 1000000000 >> 0x20) +
                 ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uVar3,uStack_18);
    return param_1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar5 = 0xc9b1a35;
  FUN_0c9c4e1c(*puVar2,0x2ccf48bc);
  uVar4 = 0xf43f4284;
  if (iRamf43f4294 - 1U < 2) {
    if (sRamf43f4298 == 0) {
      return (int *)0x0;
    }
    sRamf43f4298 = sRamf43f4298 + -1;
    if ((uRamf43f4288 & 4) == 0) {
      if (-1 < iRamf43f4284) {
        if (iRamf43f4284 != 0x7fffffff) {
          ExclusiveAccess(0xf43f4284);
          iRamf43f4284 = iRamf43f4284 + 1;
          return (int *)0x0;
        }
        return (int *)0x4b;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,0xf43f4284,&uStack_20,uVar5);
    }
    iVar1 = FUN_0ca67ffc(uVar4);
    return (int *)-iVar1;
  }
  return (int *)0x16;
}


