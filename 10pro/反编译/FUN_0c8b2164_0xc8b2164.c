// FUN_0c8b2164 @ 0xc8b2164  (thumb)

void FUN_0c8b2164(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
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
    iVar3 = *(int *)(param_1 + 0x2c4);
  }
  else {
    iVar3 = param_1 + 0x2bd;
  }
  *param_2 = iVar3;
  iVar3 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
  if (((iVar3 != 0) && (iVar5 = *(int *)(iVar3 + 0x44), 0 < iVar5)) &&
     (iVar3 = *(int *)(iVar3 + 0x48), 0 < iVar3)) {
    uVar6 = *(undefined4 *)(param_1 + 0x14);
    iVar1 = func_0x0c4c9448(uVar6,0,0x30);
    iStack_34 = iVar1;
    iStack_34 = func_0x0c4c9448(uVar6,0);
    iVar7 = iStack_34 + iVar1 * -2;
    iStack_34 = func_0x0c4c9448(uVar6,0,2);
    iVar4 = iStack_34 + iVar1 * -2;
    iVar1 = iVar7 * iVar3;
    iVar2 = iVar4 * iVar5;
    if (iVar1 - iVar2 == 0 || iVar1 < iVar2) {
      iVar4 = iVar7 / iVar5;
    }
    else {
      iVar4 = iVar4 / iVar3;
    }
    FUN_0c971310((float)(longlong)iVar4,&iStack_34,0xffffffff);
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


