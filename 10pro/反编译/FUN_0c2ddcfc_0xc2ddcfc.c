// FUN_0c2ddcfc @ 0xc2ddcfc  (thumb)

void FUN_0c2ddcfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s13;
  float extraout_s13_00;
  
  uVar3 = (uint)(*(int *)(param_4 + 0x18) << 0x1c) >> 0x1e;
  if (*(int *)(param_4 + 0x1f8) == 0) {
    param_5 = 1;
LAB_0c2dde58:
    iVar1 = FUN_0c2dc57c(uVar3,param_5);
    if (uVar3 - 2 < 2) {
LAB_0c2dde6a:
      uVar5 = (uint)*(byte *)(uVar3 + 0x2ccfe490);
      fVar2 = (float)FUN_0c2dce1c(param_4 + 0x50,4,uVar5,0x7fc00000);
      goto LAB_0c2ddd5c;
    }
  }
  else {
    if (param_5 != 2) goto LAB_0c2dde58;
    if (uVar3 == 2) {
      iVar1 = FUN_0c2dc57c(3);
      uVar3 = 3;
      goto LAB_0c2dde6a;
    }
    if (uVar3 == 3) {
      iVar1 = FUN_0c2dc57c(2);
      uVar3 = 2;
      goto LAB_0c2dde6a;
    }
    iVar1 = FUN_0c2dc57c(uVar3);
  }
  uVar5 = (uint)*(byte *)(uVar3 + 0x2ccfe490);
  fVar2 = (float)FUN_0c2dcecc(param_4 + 0x50,uVar5,0x7fc00000);
LAB_0c2ddd5c:
  if ((((fVar2 == NAN) || (fVar2 == NAN)) || (fVar2 == NAN)) || (!NAN(fVar2))) {
    FUN_0c2dcf50(param_1,param_4,uVar3);
  }
  else {
    FUN_0c2dd0c4(param_1,param_4,uVar3);
  }
  uVar4 = (uint)*(byte *)(iVar1 + 0x2ccfe490);
  if ((iVar1 - 2U & 0xff) < 2) {
    fVar2 = (float)FUN_0c2dce1c(param_4 + 0x50,4,uVar4,0x7fc00000);
  }
  else {
    fVar2 = (float)FUN_0c2dcecc(param_4 + 0x50,uVar4,0x7fc00000);
  }
  if (((fVar2 == NAN) || (fVar2 == NAN)) || ((fVar2 == NAN || (!NAN(fVar2))))) {
    FUN_0c2dcf50(param_2,param_4,iVar1);
  }
  else {
    FUN_0c2dd0c4(param_2,param_4,iVar1);
  }
  fVar2 = (float)FUN_0c2dd468(param_3,param_4,uVar3);
  *(float *)(param_4 + uVar5 * 4 + 0xd8) = fVar2 + extraout_s12;
  fVar2 = (float)FUN_0c2dd5c4(param_3,param_4,uVar3);
  *(float *)(param_4 + (uint)*(byte *)(uVar3 + 0x2ccfe48c) * 4 + 0xd8) = fVar2 + extraout_s12_00;
  fVar2 = (float)FUN_0c2dd468(param_3,param_4,iVar1);
  *(float *)(param_4 + uVar4 * 4 + 0xd8) = fVar2 + extraout_s13;
  fVar2 = (float)FUN_0c2dd5c4(param_3,param_4,iVar1);
  *(float *)(param_4 + (uint)*(byte *)(iVar1 + 0x2ccfe48c) * 4 + 0xd8) = fVar2 + extraout_s13_00;
  return;
}


