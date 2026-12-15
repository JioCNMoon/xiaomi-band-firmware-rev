// FUN_0c423b5c @ 0xc423b5c  (thumb)

void FUN_0c423b5c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0xc);
  uStack_24 = uVar1;
  iVar2 = func_0x0c596de8(*(undefined4 *)(param_1 + 8));
  iVar3 = func_0x0c596fa0(*(undefined4 *)(param_1 + 8));
  if (iVar2 < iVar3) {
    iVar2 = func_0x0c596de8();
  }
  else {
    iVar2 = func_0x0c596fa0(*(undefined4 *)(param_1 + 8));
  }
  uVar5 = iVar2 / 2;
  if ((int)uVar1 <= iVar2 / 2) {
    uVar5 = uVar1;
  }
  uVar4 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),uVar5 & ~((int)uVar5 >> 0x1f),0);
  FUN_0c4ad274(&uStack_24,uVar4);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_24;
  param_2[1] = uStack_20;
  param_2[2] = uStack_1c;
  return;
}


