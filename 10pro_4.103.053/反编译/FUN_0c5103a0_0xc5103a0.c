// FUN_0c5103a0 @ 0xc5103a0  (thumb)

int FUN_0c5103a0(int param_1,undefined4 param_2,byte *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_224;
  uint uStack_220;
  int iStack_21c;
  undefined1 auStack_218 [512];
  
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    iVar4 = *(int *)(param_1 + 0x44);
  }
  else {
    iVar4 = param_1 + 0x3d;
  }
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    pbVar3 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar3 = param_3 + 1;
  }
  FUN_0ca46938(auStack_218,0x200,0x2cc2c19c,iVar4,pbVar3);
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    param_3 = *(byte **)(param_3 + 8);
  }
  else {
    param_3 = param_3 + 1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    iVar4 = *(int *)(param_1 + 0x44);
  }
  else {
    iVar4 = param_1 + 0x3d;
  }
  uVar1 = FUN_0c536a20(iVar4);
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x44);
  }
  else {
    param_1 = param_1 + 0x3d;
  }
  FUN_0ca46938(auStack_218,0x200,0x2cbcd998,uVar1,param_1,param_3);
  uVar2 = func_0x0c5975d8(auStack_218);
  if (uVar2 < 0xb) {
    uStack_224 = CONCAT31(uStack_224._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_224 + 1;
    if (uVar2 == 0) goto LAB_0c510430;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar5);
    uStack_224 = uVar5 | 1;
    uStack_220 = uVar2;
    iStack_21c = iVar4;
  }
  iVar4 = func_0x0c595e30(iVar4,auStack_218,uVar2);
LAB_0c510430:
  *(undefined1 *)(iVar4 + uVar2) = 0;
  iVar4 = FUN_0c4d8208(param_2,&uStack_224);
  if ((int)(uStack_224 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_21c,uStack_224 & 0xfffffffe);
  }
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc27774,0x2cc27764,0x109,auStack_218);
    return 0;
  }
  return iVar4;
}


