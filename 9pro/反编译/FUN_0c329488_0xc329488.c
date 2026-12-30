// FUN_0c329488 @ 0xc329488  (thumb)

void FUN_0c329488(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c3272f8(*param_3,param_3[1]), iVar1 != 0)) {
    iVar4 = 0;
    *(char *)(iVar1 + 7) = *(char *)(iVar1 + 7) + -1;
    while (iVar4 = FUN_0c32719c(iVar4,iVar1), iVar4 != 0) {
      if (*(char *)(iVar4 + 9) != '\0') {
        *(char *)(iVar4 + 9) = *(char *)(iVar4 + 9) + -1;
      }
    }
    do {
      do {
        iVar4 = FUN_0c32719c(iVar4,iVar1);
        if (iVar4 == 0) goto LAB_0c3294f2;
      } while (*(char *)(iVar4 + 9) != '\0');
      iVar2 = FUN_0c46a0f4(*(undefined1 *)(iVar4 + 8),2);
    } while (-1 < iVar2 << 0x1f);
    uVar3 = FUN_0c3271e4(*(undefined2 *)(iVar4 + 6));
    FUN_0c3292b4(iVar4);
    iVar4 = marginTop(uVar3);
    if (iVar4 == 0) {
      FUN_0c32934c(uVar3,iVar1,0,0);
    }
  }
LAB_0c3294f2:
  FUN_0c070790(param_3);
  return;
}


