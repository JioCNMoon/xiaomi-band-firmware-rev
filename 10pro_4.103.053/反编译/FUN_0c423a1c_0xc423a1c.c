// FUN_0c423a1c @ 0xc423a1c  (thumb)

void FUN_0c423a1c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_0c4acda4(0x3f800000,&uStack_2c,0xffffffff);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_2c;
  param_2[1] = uStack_28;
  param_2[2] = uStack_24;
  iVar2 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
  if (((iVar2 != 0) && (0 < *(int *)(iVar2 + 0x44))) && (iVar2 = *(int *)(iVar2 + 0x48), 0 < iVar2))
  {
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar1 = func_0x0c596100(uVar3,0,0x30);
    uStack_2c = uVar1;
    uStack_2c = func_0x0c596100(uVar3,0,2);
    FUN_0c4acda4((float)(longlong)(int)(uStack_2c + uVar1 * -2) / (float)(longlong)iVar2,&uStack_2c,
                 0xffffffff);
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
    }
    *param_2 = uStack_2c;
    param_2[1] = uStack_28;
    param_2[2] = uStack_24;
  }
  return;
}


