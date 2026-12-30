// FUN_0c263d18 @ 0xc263d18  (thumb)

void FUN_0c263d18(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[7];
  iVar4 = (int)piVar1 + 5;
  if (*piVar1 * 0x12 != 0) {
    do {
      iVar2 = FUN_0c25f900(iVar4,param_2);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar4 + 5) = 2;
      }
      iVar4 = iVar4 + 0x12;
      piVar1 = (int *)param_1[7];
    } while (iVar4 != (int)piVar1 + *piVar1 * 0x12 + 5);
  }
  uVar3 = FUN_0c261ac4(piVar1,param_2);
  FUN_0c263ca8(*param_1,param_2,2,0);
  FUN_0c263c34(*param_1,param_1[7],uVar3,1);
  iVar4 = FUN_0c25f86a(param_2,0x26);
  if (iVar4 != 0) {
    bg_img_opa(0xf0009,param_1,1);
  }
  return;
}


