// FUN_0ca21dac @ 0xca21dac  (thumb)

uint FUN_0ca21dac(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r6;
  
  iVar3 = param_1[5];
  if (iVar3 == 0) {
LAB_0ca21e44:
    FUN_0ca3dfe4(0x2ccf9c48,0x6ff,iVar3);
  }
  else {
    if (-param_1[3] < (int)(uint)(*(uint *)(iVar3 + 0x5c) < (uint)param_1[2])) {
      return 0;
    }
    uVar1 = FUN_0ca42594(iVar3);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar2 = param_1[2];
    unaff_r6 = *(uint *)(param_2 + 8);
    uVar1 = *(uint *)(iVar3 + 0x5c);
    if ((int)-(param_1[3] + ((int)unaff_r6 >> 0x1f) + (uint)CARRY4(unaff_r6,uVar2)) <
        (int)(uint)(uVar1 < unaff_r6 + uVar2)) {
      unaff_r6 = uVar1 - uVar2;
    }
    if (*(int *)(iVar3 + 0x60) == 0) {
      if (uVar1 == 0 && unaff_r6 == 0) goto LAB_0ca21e28;
      FUN_0ca3dfe4(0x2ccf9c48,0x730);
      goto LAB_0ca21e44;
    }
    FUN_0ca2a1dc(param_2,0,*(int *)(iVar3 + 0x60) + uVar2,unaff_r6);
    uVar1 = param_1[2];
    param_1[2] = uVar1 + unaff_r6;
    param_1[3] = param_1[3] + ((int)unaff_r6 >> 0x1f) + (uint)CARRY4(uVar1,unaff_r6);
    if (*param_1 << 0xd < 0) goto LAB_0ca21e28;
  }
  FUN_0ca61a5c(1,iVar3 + 0x28);
LAB_0ca21e28:
  FUN_0ca42720(iVar3);
  return unaff_r6;
}


