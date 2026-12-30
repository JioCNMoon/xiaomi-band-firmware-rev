// FUN_0c1ffb1c @ 0xc1ffb1c  (thumb)

int * FUN_0c1ffb1c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  ulonglong uVar4;
  undefined8 uVar5;
  
  switch(param_4) {
  case 0:
    param_3 = (int *)ActResBP();
    break;
  case 1:
    *param_3 = *param_3 + 1;
    break;
  default:
    goto LAB_0c1ffb5a;
  case 6:
LAB_0c1ffb5a:
    piVar1 = (int *)FUN_0c1d4b50();
    return piVar1;
  case 7:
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


