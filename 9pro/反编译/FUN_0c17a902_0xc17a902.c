// FUN_0c17a902 @ 0xc17a902  (thumb)

undefined8
FUN_0c17a902(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  iVar1 = create_timeout_wakelock(param_1,unaff_r7 + 4,*param_4,param_4[1]);
  if (iVar1 == 0) {
    if ((*(int *)(unaff_r7 + 4) - 1U < 2) || (*(int *)(unaff_r7 + 4) == 4)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar2 = 0;
    uVar3 = 6;
  }
  return CONCAT44(uVar3,uVar2);
}


