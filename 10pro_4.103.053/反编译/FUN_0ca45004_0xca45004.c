// FUN_0ca45004 @ 0xca45004  (thumb)

int FUN_0ca45004(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_14;
  
  uVar3 = uRam2ce28470;
  uVar2 = uRam2ce2846c;
  uVar1 = uRam2ce28468;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uRam2ce28464;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar2 = uRam2ce2847c;
    uVar1 = uRam2ce28478;
    param_1[4] = uRam2ce28474;
    param_1[5] = uVar1;
    param_1[6] = uVar2;
    iVar4 = FUN_0ca66ed8(0,&uStack_14);
    if (-1 < iVar4) {
      *param_1 = uStack_14;
    }
    return iVar4;
  }
  return 0xc;
}


