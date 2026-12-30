// FUN_0c8419f4 @ 0xc8419f4  (thumb)

void FUN_0c8419f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar1 = func_0x0c4c85b0(param_3);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c841aa8;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar4);
    uStack_2c = uVar4 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar2;
LAB_0c841aa8:
    iVar2 = func_0x0c4c8db0(iVar2,param_3,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar2 = FUN_0c841150(param_1 + 0x38,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar2 != 0) goto LAB_0c841a32;
  iVar2 = *(int *)(param_1 + 0xe4);
  if (iVar2 == 0) {
    return;
  }
  uVar1 = func_0x0c4c85b0(param_3);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c841ae2;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar4);
    uStack_2c = uVar4 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar3;
LAB_0c841ae2:
    iVar3 = func_0x0c4c8db0(iVar3,param_3,uVar1);
  }
  *(undefined1 *)(iVar3 + uVar1) = 0;
  iVar2 = FUN_0c841150(iVar2 + 0x38,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar2 == 0) {
    return;
  }
LAB_0c841a32:
  FUN_0c840a1c(param_2,iVar2);
  return;
}


