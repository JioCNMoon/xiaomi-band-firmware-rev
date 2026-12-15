// FUN_0c9e9500 @ 0xc9e9500  (thumb)

int FUN_0c9e9500(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  int *unaff_r4;
  int unaff_r5;
  char acStack_98 [2];
  char cStack_96;
  int iStack_90;
  short sStack_88;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf6ac0,0x41,0);
LAB_0c9e95ea:
    FUN_0ca4ef40(0xa03,0,0x2ccf6b44,0x2ce25130,-unaff_r5);
    unaff_r5 = -0x13;
  }
  else {
    unaff_r4 = (int *)FUN_0ca58054(0x28);
    if (unaff_r4 == (int *)0x0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf6ae8,0x2ce25130);
      return -0xc;
    }
    unaff_r5 = FUN_0c9ffe30(param_1,param_2,unaff_r4);
    if (unaff_r5 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf6b18,0x2ce25130,param_1,-unaff_r5);
      goto LAB_0c9e95a6;
    }
    iVar1 = *unaff_r4;
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) ||
       (pcVar2 = *(code **)(*(int *)(iVar1 + 0x14) + 0x10), pcVar2 == (code *)0x0)) {
      FUN_0ca3dfe4(0x2ccf6ac0,0x55,0);
    }
    else {
      unaff_r5 = (*pcVar2)(iVar1,acStack_98);
      if (-1 < unaff_r5) {
        if (acStack_98[0] != '\0') {
          if (((param_2 & 2) == 0) ||
             ((*(int *)(*(int *)(*unaff_r4 + 0x14) + 0xc) != 0 && (cStack_96 != '\0')))) {
            FUN_0ca42574(unaff_r4 + 4);
            unaff_r4[2] = iStack_90;
            *(bool *)((int)unaff_r4 + 0x22) = (param_2 & 2) == 0;
            unaff_r4[3] = -1;
            unaff_r4[1] = (int)sStack_88;
            *param_3 = (int)unaff_r4;
            return 0;
          }
          FUN_0ca4ef40(0xa03,0,0x2ccf6b64,0x2ce25130);
          unaff_r5 = -0xd;
          goto LAB_0c9e95a6;
        }
        goto LAB_0c9e95ea;
      }
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf6b44,0x2ce25130,-unaff_r5);
  }
LAB_0c9e95a6:
  FUN_0ca57f88(unaff_r4);
  return unaff_r5;
}


