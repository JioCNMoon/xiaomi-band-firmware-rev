// FUN_0c7540f4 @ 0xc7540f4  (thumb)

int FUN_0c7540f4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (iRam200e1c04 == 0x5f) {
    iVar2 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar2 == 0) goto LAB_0c754202;
LAB_0c75410a:
    if (param_1 == 0) goto LAB_0c7541e6;
    iVar2 = 1;
  }
  else {
    if ((iRam200e1c04 != 0x18) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) == '\0'))
    goto LAB_0c75410a;
LAB_0c754202:
    iVar2 = 0;
  }
  if (iRam200e1c20 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75411c;
    if (iRam200e1c3c != 0x5f) goto LAB_0c754128;
LAB_0c75421a:
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) {
LAB_0c75412e:
      if (param_1 == iVar2) {
        param_1 = 2;
        goto LAB_0c7541e6;
      }
      iVar2 = iVar2 + 1;
      goto LAB_0c754136;
    }
    if (iRam200e1c58 == 0x5f) goto LAB_0c75422e;
LAB_0c75413c:
    if ((iRam200e1c58 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754142:
      if (param_1 == iVar2) {
        param_1 = 3;
        goto LAB_0c7541e6;
      }
      iVar2 = iVar2 + 1;
    }
    if (iRam200e1c74 == 0x5f) goto LAB_0c754242;
LAB_0c754150:
    if ((iRam200e1c74 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0'))
    goto LAB_0c754156;
LAB_0c75415e:
    if (iRam200e1c90 != 0x5f) goto LAB_0c754166;
LAB_0c754258:
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75416c;
    if (iRam200e1cac != 0x5f) goto LAB_0c75417c;
LAB_0c75426e:
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) {
LAB_0c754182:
      if (param_1 == iVar2) {
        param_1 = 6;
        goto LAB_0c7541e6;
      }
      iVar2 = iVar2 + 1;
      goto LAB_0c75418a;
    }
    if (iRam200e1cc8 == 0x5f) goto LAB_0c754284;
LAB_0c754192:
    if ((iRam200e1cc8 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754198:
      if (param_1 == iVar2) {
        param_1 = 7;
        goto LAB_0c7541e6;
      }
      iVar2 = iVar2 + 1;
    }
    if (iRam200e1ce4 == 0x5f) goto LAB_0c75429a;
LAB_0c7541a8:
    if ((iRam200e1ce4 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0'))
    goto LAB_0c7541ae;
LAB_0c7541b6:
    if (iRam200e1d00 != 0x5f) goto LAB_0c7541be;
LAB_0c7542b0:
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 == 0) goto LAB_0c7541ca;
  }
  else {
    if ((iRam200e1c20 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75411c:
      if (param_1 == iVar2) {
        param_1 = 1;
        goto LAB_0c7541e6;
      }
      iVar2 = iVar2 + 1;
    }
    if (iRam200e1c3c == 0x5f) goto LAB_0c75421a;
LAB_0c754128:
    if ((iRam200e1c3c != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0'))
    goto LAB_0c75412e;
LAB_0c754136:
    if (iRam200e1c58 != 0x5f) goto LAB_0c75413c;
LAB_0c75422e:
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754142;
    if (iRam200e1c74 != 0x5f) goto LAB_0c754150;
LAB_0c754242:
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) {
LAB_0c754156:
      if (param_1 == iVar2) {
        param_1 = 4;
        goto LAB_0c7541e6;
      }
      iVar2 = iVar2 + 1;
      goto LAB_0c75415e;
    }
    if (iRam200e1c90 == 0x5f) goto LAB_0c754258;
LAB_0c754166:
    if ((iRam200e1c90 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75416c:
      if (param_1 == iVar2) {
        param_1 = 5;
        goto LAB_0c7541e6;
      }
      iVar2 = iVar2 + 1;
    }
    if (iRam200e1cac == 0x5f) goto LAB_0c75426e;
LAB_0c75417c:
    if ((iRam200e1cac != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0'))
    goto LAB_0c754182;
LAB_0c75418a:
    if (iRam200e1cc8 != 0x5f) goto LAB_0c754192;
LAB_0c754284:
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754198;
    if (iRam200e1ce4 != 0x5f) goto LAB_0c7541a8;
LAB_0c75429a:
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) {
LAB_0c7541ae:
      if (param_1 == iVar2) {
        param_1 = 8;
        goto LAB_0c7541e6;
      }
      iVar2 = iVar2 + 1;
      goto LAB_0c7541b6;
    }
    if (iRam200e1d00 == 0x5f) goto LAB_0c7542b0;
LAB_0c7541be:
    if ((iRam200e1d00 == 0x18) && (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0'))
    goto LAB_0c7541ca;
  }
  if (param_1 == iVar2) {
    param_1 = 9;
LAB_0c7541e6:
    return param_1 * 0x1c + 0x200e1bf8;
  }
LAB_0c7541ca:
  FUN_0ca4ef40(3,0,0x2cc88dc0,0x2cc87ddc,0x2cddaa64,param_1);
  return 0;
}


