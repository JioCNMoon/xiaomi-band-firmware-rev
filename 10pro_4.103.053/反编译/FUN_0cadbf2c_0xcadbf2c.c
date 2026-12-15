// FUN_0cadbf2c @ 0xcadbf2c  (thumb)

void FUN_0cadbf2c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_1a0 [400];
  
  iVar2 = param_2[0x8a3];
  param_2[iVar2 + 1] = param_1;
  puVar3 = param_2 + 0x8a0;
  param_2[0x8a3] = iVar2 + 1;
  func_0x0cbbb388(auStack_1a0,param_3,400);
  FUN_0cadbfa8(*param_2,auStack_1a0,puVar3);
  uVar1 = FUN_0cacd0e0(puVar3,2,puVar3);
  if ((int)((uint)((float)param_2[0x8a0] < (float)param_2[0x8a1]) << 0x1f) < 0) {
    iVar2 = (uint)((float)param_2[0x8a1] < 0.8) << 0x1f;
    if (-1 < iVar2) {
      uVar1 = 1;
    }
    if (iVar2 < 0) {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)(param_2 + 0x8a2) = uVar1;
  param_2[0x8a3] = 99;
  return;
}


