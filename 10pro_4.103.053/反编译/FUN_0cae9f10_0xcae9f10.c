// FUN_0cae9f10 @ 0xcae9f10  (thumb)

int FUN_0cae9f10(float param_1,float param_2,float param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float in_s15;
  float fStack_20;
  float afStack_1c [2];
  
  fStack_20 = param_1;
  afStack_1c[0] = param_2;
  uVar3 = FUN_0c56158c(param_3 / in_s15);
  *param_4 = uVar3;
  uVar3 = FUN_0c56157c(param_3 / in_s15);
  param_4[1] = uVar3;
  iVar2 = FUN_0cae9ed8(*param_4,uVar3,&fStack_20,afStack_1c,1);
  if (iVar2 == 0) {
    param_4[6] = fStack_20;
    param_4[0xb] = afStack_1c[0];
    param_4[2] = fStack_20 - 42.195;
    iVar1 = iRam2013f26c;
    fVar4 = *(float *)(iRam2013f26c + 0x20);
    param_4[3] = fStack_20 + 42.195;
    param_4[7] = afStack_1c[0] + fVar4 * 0.5;
    fVar4 = *(float *)(iVar1 + 0x20);
    param_4[4] = fStack_20 + 42.195;
    param_4[8] = afStack_1c[0] + fVar4 * 0.5;
    fVar4 = *(float *)(iVar1 + 0x20);
    param_4[5] = fStack_20 - 42.195;
    param_4[9] = afStack_1c[0] + -fVar4 * 0.5;
    param_4[10] = afStack_1c[0] + -*(float *)(iVar1 + 0x20) * 0.5;
  }
  else {
    FUN_0caed17c(2,iVar2,0x10d);
  }
  return iVar2;
}


