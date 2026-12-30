// FUN_0c0d2698 @ 0xc0d2698  (thumb)

int FUN_0c0d2698(float param_1,float param_2,float param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float in_s15;
  float fStack_20;
  float afStack_1c [2];
  
  fStack_20 = param_2;
  afStack_1c[0] = param_1;
  uVar3 = le_ht(param_3 / in_s15);
  *param_4 = uVar3;
  uVar3 = bes_nand_initialize(param_3 / in_s15);
  param_4[1] = uVar3;
  iVar2 = FUN_0c0d8538(*param_4,uVar3,afStack_1c,&fStack_20,1);
  if (iVar2 == 0) {
    param_4[6] = afStack_1c[0];
    param_4[0xb] = fStack_20;
    param_4[2] = afStack_1c[0] - 42.195;
    iVar1 = iRam200ec278;
    fVar4 = *(float *)(iRam200ec278 + 0x20);
    param_4[3] = afStack_1c[0] + 42.195;
    param_4[7] = fStack_20 + fVar4 * 0.5;
    fVar4 = *(float *)(iVar1 + 0x20);
    param_4[4] = afStack_1c[0] + 42.195;
    param_4[8] = fStack_20 + fVar4 * 0.5;
    fVar4 = *(float *)(iVar1 + 0x20);
    param_4[5] = afStack_1c[0] - 42.195;
    param_4[9] = fStack_20 + -fVar4 * 0.5;
    param_4[10] = fStack_20 + -*(float *)(iVar1 + 0x20) * 0.5;
  }
  else {
    connected(2,iVar2,0x10d);
  }
  return iVar2;
}


