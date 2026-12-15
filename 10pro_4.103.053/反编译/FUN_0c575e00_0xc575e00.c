// FUN_0c575e00 @ 0xc575e00  (thumb)

int FUN_0c575e00(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  
  if (*(code **)(*param_1 + 0x3c) == (code *)0xc575a45) {
    if (param_2 != 0x1f) {
      if (param_2 != 0x20) {
        iVar2 = FUN_0ca4ef40(3,0,0x2cc32df4,0x2cc32d6c,param_2);
        return iVar2;
      }
      piVar3 = param_1 + 0x12;
      uVar1 = FUN_0c570668(param_1,piVar3);
      uVar4 = uVar1;
      iVar2 = FUN_0ca4ef40(6,0,0x2cc32ec0,0x2cc32d6c,0x20,uVar1);
      switch(uVar1) {
      case 2:
      case 3:
      case 4:
        goto FUN_0c570614;
      case 5:
        goto FUN_0c575eae;
      case 6:
        goto FUN_0c575eea;
      case 7:
code_r0x0c575f58:
        pcVar6 = *(code **)(*param_1 + 0x60);
        uVar1 = FUN_0c570804(param_1);
        iVar2 = (*pcVar6)(param_1,0x20,piVar3,uVar1);
        goto joined_r0x0c575f6e;
      default:
        goto LAB_0c575e58;
      }
    }
    piVar3 = param_1 + 6;
    uVar1 = FUN_0c570668(param_1,piVar3);
    uVar4 = uVar1;
    iVar2 = FUN_0ca4ef40(6,0,0x2cc32ec0,0x2cc32d6c,0x1f,uVar1);
    switch(uVar1) {
    case 2:
    case 3:
    case 4:
FUN_0c570614:
      FUN_0ca4ef40(3,0,0x2cc32ed8,0x2cc32d6c,param_2,uVar1);
      if (*(code **)(*param_1 + 0x4c) == (code *)0xc56fac1) {
        iVar2 = 0x2ccef414;
      }
      else {
        iVar2 = (**(code **)(*param_1 + 0x4c))();
        if (iVar2 == 0) {
          return 0;
        }
      }
      iVar2 = FUN_0ca284b8(iVar2,0x407,0x1b6);
      iVar5 = FUN_0c570584(param_1,iVar2,param_2);
      if (0 < iVar2) {
        FUN_0ca2ac70(iVar2);
        uVar4 = FUN_0ca6657c(uRam200b8060);
        iVar2 = FUN_0ca0f7a0(uVar4,iVar2);
        if (iVar2 < 0) {
          piVar3 = (int *)FUN_0ca40254();
          *piVar3 = -iVar2;
          iVar2 = -1;
        }
        return iVar2;
      }
      return iVar5;
    case 5:
FUN_0c575eae:
      FUN_0ca4ef40(4,0,0x2cc32ef0,0x2cc32d6c,param_2,uVar4);
      pcVar6 = *(code **)(*param_1 + 0x60);
      uVar4 = FUN_0c570804(param_1);
      iVar2 = (*pcVar6)(param_1,param_2,piVar3,uVar4);
      if (iVar2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x0c575ee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (**(code **)(*param_1 + 0x40))(param_1,piVar3);
        return iVar2;
      }
      break;
    case 6:
FUN_0c575eea:
      iVar2 = (**(code **)(*param_1 + 0x40))(param_1,piVar3);
      piVar3[8] = 0x18;
      piVar3[9] = 0;
      return iVar2;
    case 7:
FUN_0c575f84:
      pcVar6 = *(code **)(*param_1 + 0x60);
      uVar1 = FUN_0c570804(param_1);
      iVar2 = (*pcVar6)(param_1,0x1f,piVar3,uVar1);
joined_r0x0c575f6e:
      if (-1 < iVar2) {
        return iVar2;
      }
      iVar5 = (**(code **)(*param_1 + 0x40))(param_1,piVar3);
      if (iVar2 != -1) {
        return iVar5;
      }
      goto code_r0x0c575f06;
    default:
      break;
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0x3c))();
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    uVar1 = FUN_0c570668(param_1,piVar3);
    uVar4 = uVar1;
    iVar2 = FUN_0ca4ef40(6,0,0x2cc32ec0,0x2cc32d6c,param_2,uVar1);
    switch(uVar1) {
    case 2:
    case 3:
    case 4:
      goto FUN_0c570614;
    case 5:
      goto FUN_0c575eae;
    case 6:
      if (1 < param_2 - 0x1fU) {
        return iVar2;
      }
      goto FUN_0c575eea;
    case 7:
      if (param_2 == 0x1f) goto FUN_0c575f84;
      if (param_2 == 0x20) goto code_r0x0c575f58;
      break;
    default:
      goto LAB_0c575e58;
    }
code_r0x0c575f06:
    iVar2 = FUN_0ca4ef40(6,0,0x2cc32f14,0x2cc32d6c,param_2,uVar4);
  }
LAB_0c575e58:
  return iVar2;
}


