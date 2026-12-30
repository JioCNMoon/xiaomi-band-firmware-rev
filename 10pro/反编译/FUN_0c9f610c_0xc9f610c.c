// FUN_0c9f610c @ 0xc9f610c  (thumb)

void FUN_0c9f610c(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = FUN_0c9f5264(0x200eb970,param_1);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2ccbc994,0x2cbf5f50,0x2cdc2534,param_1);
  }
  else if (*(byte *)(iVar2 + 0x10b) != param_2) {
    FUN_0c130d20(6,0x2ccbc9ac,0x2cbf5f50,0x2cdc2534,param_1,param_2);
    *(char *)(iVar2 + 0x10b) = (char)param_2;
    iVar3 = func_0x0ca00a48(param_1,0x2cbd8b00);
    iVar4 = iRam200eb964;
    iVar6 = iRam200eb94c;
    iVar7 = iRam200eb95c;
    uVar1 = uRam20141111;
    if (iVar3 == 0) {
      for (; iVar4 != 0x200eb960; iVar4 = *(int *)(iVar4 + 4)) {
        if (*(char *)(iVar4 + 0x48) != '\0') {
          FUN_0c130ab8(iVar2 + 200,iVar4 + 8,0x40);
          iVar6 = iRam200eb94c;
          iVar7 = iRam200eb95c;
          uVar1 = uRam20141111;
          break;
        }
      }
    }
    else if (iRam200eb964 != 0x200eb960) {
      iVar3 = iRam200eb964 + 8;
      iVar5 = func_0x0ca00a48(iVar3,param_1);
      while (iVar6 = iRam200eb94c, iVar7 = iRam200eb95c, uVar1 = uRam20141111, iVar5 != 0) {
        iVar4 = *(int *)(iVar4 + 4);
        if (iVar4 == 0x200eb960) goto joined_r0x0c9f6184;
        iVar3 = iVar4 + 8;
        iVar5 = func_0x0ca00a48(iVar3,param_1);
      }
      if (iVar4 != 0) {
        FUN_0c130ab8(iVar2 + 200,iVar3,0x40);
        iVar6 = iRam200eb94c;
        iVar7 = iRam200eb95c;
        uVar1 = uRam20141111;
      }
    }
joined_r0x0c9f6184:
    for (; iRam200eb94c = iVar6, uRam20141111 = uVar1, iVar7 != 0x200eb958;
        iVar7 = *(int *)(iVar7 + 4)) {
      while (*(code **)(iVar7 + 0x48) == (code *)0x0) {
        iVar7 = *(int *)(iVar7 + 4);
        if (iVar7 == 0x200eb958) goto LAB_0c9f619e;
      }
      (**(code **)(iVar7 + 0x48))(uVar1,0x200eb970);
      iVar6 = iRam200eb94c;
      uVar1 = uRam20141111;
    }
LAB_0c9f619e:
    if (iVar6 != 0x200eb948) {
      do {
        iVar4 = func_0x0ca00a48(iVar6 + 0x48,iVar2 + 8);
        if ((iVar4 == 0) && (*(code **)(iVar6 + 0x88) != (code *)0x0)) {
          (**(code **)(iVar6 + 0x88))(uVar1,iVar2);
        }
        iVar6 = *(int *)(iVar6 + 4);
      } while (iVar6 != 0x200eb948);
    }
  }
  return;
}


