// FUN_0c9f6134 @ 0xc9f6134  (thumb)

void FUN_0c9f6134(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 unaff_r4;
  int iVar5;
  int iVar6;
  int unaff_r5;
  
  FUN_0c130d20(param_1,0x2ccbc9ac,0x2cbf5f50,0x2cdc2534);
  *(undefined1 *)(unaff_r5 + 0x10b) = unaff_r4;
  iVar2 = func_0x0ca00a48();
  iVar3 = iRam200eb964;
  iVar5 = iRam200eb94c;
  iVar6 = iRam200eb95c;
  uVar1 = uRam20141111;
  if (iVar2 == 0) {
    for (; iVar3 != 0x200eb960; iVar3 = *(int *)(iVar3 + 4)) {
      if (*(char *)(iVar3 + 0x48) != '\0') {
        FUN_0c130ab8(unaff_r5 + 200,iVar3 + 8,0x40);
        iVar5 = iRam200eb94c;
        iVar6 = iRam200eb95c;
        uVar1 = uRam20141111;
        break;
      }
    }
  }
  else if (iRam200eb964 != 0x200eb960) {
    iVar2 = iRam200eb964 + 8;
    iVar4 = func_0x0ca00a48(iVar2);
    while (iVar5 = iRam200eb94c, iVar6 = iRam200eb95c, uVar1 = uRam20141111, iVar4 != 0) {
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == 0x200eb960) goto joined_r0x0c9f6184;
      iVar2 = iVar3 + 8;
      iVar4 = func_0x0ca00a48(iVar2);
    }
    if (iVar3 != 0) {
      FUN_0c130ab8(unaff_r5 + 200,iVar2,0x40);
      iVar5 = iRam200eb94c;
      iVar6 = iRam200eb95c;
      uVar1 = uRam20141111;
    }
  }
joined_r0x0c9f6184:
  for (; iRam200eb94c = iVar5, uRam20141111 = uVar1, iVar6 != 0x200eb958;
      iVar6 = *(int *)(iVar6 + 4)) {
    while (*(code **)(iVar6 + 0x48) == (code *)0x0) {
      iVar6 = *(int *)(iVar6 + 4);
      if (iVar6 == 0x200eb958) goto LAB_0c9f619e;
    }
    (**(code **)(iVar6 + 0x48))(uVar1,0x200eb970);
    iVar5 = iRam200eb94c;
    uVar1 = uRam20141111;
  }
LAB_0c9f619e:
  if (iVar5 != 0x200eb948) {
    do {
      iVar3 = func_0x0ca00a48(iVar5 + 0x48,unaff_r5 + 8);
      if ((iVar3 == 0) && (*(code **)(iVar5 + 0x88) != (code *)0x0)) {
        (**(code **)(iVar5 + 0x88))(uVar1);
      }
      iVar5 = *(int *)(iVar5 + 4);
    } while (iVar5 != 0x200eb948);
  }
  return;
}


