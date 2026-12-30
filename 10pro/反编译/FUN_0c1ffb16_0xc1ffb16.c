// FUN_0c1ffb16 @ 0xc1ffb16  (thumb)

int * FUN_0c1ffb16(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  undefined4 in_r12;
  bool in_ZR;
  bool in_CY;
  ulonglong uVar4;
  undefined8 uVar5;
  
  if (!in_CY || in_ZR) {
LAB_0c1ffb56:
LAB_0c1ffb5a:
    piVar1 = (int *)FUN_0c1d4b50();
    return piVar1;
  }
  switch(in_r12) {
  case 0xfffffff8:
    param_3 = (int *)ActResBP();
    break;
  case 0xfffffff9:
    *param_3 = *param_3 + 1;
    break;
  default:
    goto LAB_0c1ffb56;
  case 0xfffffffe:
    goto LAB_0c1ffb5a;
  case 0xffffffff:
    *param_3 = *param_3 + 1;
    uVar4 = FUN_0c1c4db8();
    iVar2 = (int)(uVar4 >> 0x20);
    piVar1 = (int *)uVar4;
    param_3 = piVar1;
    if (iVar2 != 6) {
      uVar5 = FUN_0c1bdc28();
      param_3 = (int *)uVar5;
      if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar2);
      }
    }
  }
  return param_3;
}


