// FUN_0c20aa94 @ 0xc20aa94  (thumb)

int FUN_0c20aa94(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 uStack_44;
  int aiStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 auStack_2c [28];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cbda1f8,0x52,0);
  }
  else {
    unaff_r4 = FUN_0ca46768(auStack_2c);
    if (unaff_r4 != 0) goto LAB_0c20ab3e;
    uStack_44 = 100;
    unaff_r4 = FUN_0ca467e4(auStack_2c,&uStack_44);
    if (((unaff_r4 == 0) && (unaff_r4 = FUN_0ca46808(auStack_2c,0x2000), unaff_r4 == 0)) &&
       (unaff_r4 = FUN_0ca467c4(auStack_2c,4), unaff_r4 == 0)) {
      uStack_38 = 0x2cbc1f48;
      iStack_34 = param_1;
      iStack_30 = unaff_r4;
      iVar1 = FUN_0ca6b250(0x2cc85440,0xc202d65,0,auStack_2c,&uStack_38,0);
      if (-1 < iVar1) {
        iVar2 = FUN_0ca676d0(iVar1,aiStack_40,0);
        if (iVar2 < 0) {
          iVar1 = -1;
        }
        if (iVar2 < 0) {
          aiStack_40[0] = iVar1;
        }
        FUN_0ca46840(auStack_2c);
        return aiStack_40[0];
      }
      unaff_r4 = -iVar1;
    }
  }
  FUN_0ca46840(auStack_2c);
LAB_0c20ab3e:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = unaff_r4;
  return -1;
}


