// FUN_0c8b2370 @ 0xc8b2370  (thumb)

void FUN_0c8b2370(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c971310(0x3f800000,&iStack_34,0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 700) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x2c4),*(uint *)(param_1 + 700) & 0xfffffffe);
  }
  *(int *)(param_1 + 700) = iStack_34;
  *(undefined4 *)(param_1 + 0x2c0) = uStack_30;
  *(undefined4 *)(param_1 + 0x2c4) = uStack_2c;
  if ((int)((uint)*(byte *)(param_1 + 700) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0x2c4);
  }
  else {
    iVar2 = param_1 + 0x2bd;
  }
  *param_2 = iVar2;
  iVar2 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
  if (((iVar2 != 0) && (0 < *(int *)(iVar2 + 0x44))) && (iVar2 = *(int *)(iVar2 + 0x48), 0 < iVar2))
  {
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    iVar1 = func_0x0c4c9448(uVar3,0,0x30);
    iStack_34 = iVar1;
    iStack_34 = func_0x0c4c9448(uVar3,0,2);
    FUN_0c971310((float)(longlong)(iStack_34 + iVar1 * -2) / (float)(longlong)iVar2,&iStack_34,
                 0xffffffff);
    if ((int)((uint)*(byte *)(param_1 + 700) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(param_1 + 0x2c4),*(uint *)(param_1 + 700) & 0xfffffffe);
    }
    *(int *)(param_1 + 700) = iStack_34;
    *(undefined4 *)(param_1 + 0x2c0) = uStack_30;
    *(undefined4 *)(param_1 + 0x2c4) = uStack_2c;
    if ((int)((uint)*(byte *)(param_1 + 700) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0x2c4);
    }
    else {
      param_1 = param_1 + 0x2bd;
    }
    *param_2 = param_1;
  }
  return;
}


