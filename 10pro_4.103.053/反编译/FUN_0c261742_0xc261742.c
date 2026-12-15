// FUN_0c261742 @ 0xc261742  (thumb)

int FUN_0c261742(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r12;
  int *piVar4;
  undefined8 uVar5;
  
  iVar1 = param_1[0x10];
  piVar4 = param_1;
  if (in_r12 == 0x2f) goto LAB_0c2617a2;
  if ((in_r12 == 0x4f) || (in_r12 == 0x3c)) {
    if ((int)((uint)*(byte *)(iVar1 + 0x6e) << 0x1f) < 0) {
      uVar2 = 0x2cbe353c;
      goto FUN_0c25ede8;
    }
  }
  else if ((in_r12 == 0x29) || (in_r12 == 0x47)) {
    if ((param_3 != -0x2d) && (param_3 != -0x35)) {
      if (param_3 + 0x34 < 0 == SCARRY4(param_3,0x34)) goto LAB_0c26179e;
      goto LAB_0c261790;
    }
    uVar2 = 0x2cbe3564;
    goto FUN_0c25ede8;
  }
  do {
    param_1 = piVar4;
    if (param_3 == -0x35) {
      uVar2 = 2;
LAB_0c261766:
      iVar1 = FUN_0c2612b0(param_1,iVar1,in_r12,uVar2);
      return iVar1 >> 0x1f;
    }
    if (param_3 + 0x34 < 0 == SCARRY4(param_3,0x34)) {
      param_3 = param_3 + 0x2d;
      if (param_3 == 0) {
        iVar1 = FUN_0c2612b0(piVar4,iVar1,in_r12);
        return iVar1 >> 0x1f;
      }
    }
    else {
LAB_0c261790:
      if (param_3 == -0x4f) {
        iVar1 = FUN_0c2612b0(param_1,iVar1,in_r12,6);
        return iVar1 >> 0x1f;
      }
      param_3 = param_3 + 0x3d;
      if (param_3 == 0) {
        uVar2 = 5;
        goto LAB_0c261766;
      }
    }
LAB_0c26179e:
    piVar4 = (int *)0xc2617a3;
    uVar5 = FUN_0ca47fd4();
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    param_1 = (int *)uVar5;
LAB_0c2617a2:
  } while (*(char *)(iVar1 + 0x6c) != '\x01');
  uVar2 = 0x2cbe351c;
FUN_0c25ede8:
  iVar3 = *param_1;
  FUN_0c23cb50(iVar3,3,uVar2,&stack0xfffffff8,0);
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 << 1;
  }
  FUN_0c225c98(iVar3,iVar1,*(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x80),
               *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x84),param_1[3],param_1[2],iVar1);
  return -1;
}


