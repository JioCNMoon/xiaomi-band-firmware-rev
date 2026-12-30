// FUN_0c59a3e0 @ 0xc59a3e0  (thumb)

void FUN_0c59a3e0(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int *unaff_r4;
  
  if ((param_3 == param_2[1] && param_4 == *param_2) && (cRam2011ee90 != '\0')) {
    FUN_0c130d20(6,0x2cbe4178,0x2cbe3f14,0x2cd3c974);
    FUN_0c4033fc(1);
    param_4 = *unaff_r4;
    param_3 = unaff_r4[1];
    cRam2011ee90 = '\0';
  }
  if (param_4 == 0 && param_3 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cbe41a0,0x2cbe3f14,0x2cd3c958);
  FUN_0c9dab6c(*unaff_r4,unaff_r4[1]);
  return;
}


