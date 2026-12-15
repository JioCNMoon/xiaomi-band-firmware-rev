// FUN_0ca44ec4 @ 0xca44ec4  (thumb)

int FUN_0ca44ec4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r8;
  int unaff_r9;
  
  piVar2 = *(int **)(iRam200b8060 + 0x74);
  if (piVar2 == (int *)0x0) {
    if (param_1 != (int *)0x0) {
LAB_0ca44f50:
      FUN_0ca3dfe4(0x2ccfcd7c,0x5f,0,piVar2,param_4);
    }
LAB_0ca44f5a:
    FUN_0ca3dfe4(0x2ccfcd7c,0x5e,0);
LAB_0ca44f64:
    iVar1 = 3;
    param_2 = unaff_r9;
  }
  else {
    unaff_r4 = *piVar2;
    if (param_1 == (int *)0x0) goto LAB_0ca44f5a;
    if (unaff_r4 == 0) goto LAB_0ca44f50;
    unaff_r8 = unaff_r4 + 0x1c;
    iVar1 = FUN_0ca42594(unaff_r8);
    if (iVar1 < 0) {
      return -iVar1;
    }
    iVar1 = *(int *)(unaff_r4 + 0x188);
    if (iVar1 != 0) {
      if (*(int *)(unaff_r4 + 0x18c) == 0) {
        iVar1 = 1;
        goto LAB_0ca44f36;
      }
      if (*(int *)(unaff_r4 + 400) == 0) {
        iVar1 = 2;
        goto LAB_0ca44f36;
      }
      unaff_r9 = param_2;
      if (*(int *)(unaff_r4 + 0x194) != 0) {
        if (*(int *)(unaff_r4 + 0x198) == 0) {
          iVar1 = 4;
        }
        else if (*(int *)(unaff_r4 + 0x19c) == 0) {
          iVar1 = 5;
        }
        else if (*(int *)(unaff_r4 + 0x1a0) == 0) {
          iVar1 = 6;
        }
        else {
          iVar3 = 0xb;
          if (*(int *)(unaff_r4 + 0x1a4) != 0) goto LAB_0ca44f20;
          iVar1 = 7;
        }
        goto LAB_0ca44f36;
      }
      goto LAB_0ca44f64;
    }
  }
LAB_0ca44f36:
  iVar3 = 0;
  if (param_2 == 0) {
    param_2 = 0xca44eb9;
  }
  *(int *)(unaff_r4 + (iVar1 + 0x62) * 4) = param_2;
  *param_1 = iVar1;
LAB_0ca44f20:
  FUN_0ca42720(unaff_r8);
  return iVar3;
}


