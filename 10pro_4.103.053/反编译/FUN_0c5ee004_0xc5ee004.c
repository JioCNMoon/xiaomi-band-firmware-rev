// FUN_0c5ee004 @ 0xc5ee004  (thumb)

int FUN_0c5ee004(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  iVar4 = param_1[5];
  if (*(char *)(iVar4 + 0x14c) != '\x01') {
    return -1;
  }
  piVar6 = param_1 + 6;
  if (*(code **)(*param_1 + 0x24) == (code *)0xc5edf95) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 * 8;
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (*(char *)(iVar2 + 0x200d7810) == (char)param_1[0x27]) {
        uVar5 = *(undefined4 *)(iVar1 + 0x200d7814);
        goto LAB_0c5ee048;
      }
    } while (iVar3 != 0x39);
    uVar5 = 0x2cbf9a9c;
  }
  else {
    uVar5 = (**(code **)(*param_1 + 0x24))();
  }
LAB_0c5ee048:
  iVar4 = FUN_0ca46938(piVar6,0x7f,0x2cc402cc,iVar4 + 0x20,uVar5,param_1[4],param_1[1]);
  if (iVar4 < 1) {
    FUN_0ca4ef40(3,0,0x2cc40340,0x2cc402e0,0x2cc4036c,iVar4,piVar6);
    iVar4 = -1;
  }
  else {
    iVar4 = FUN_0ca46f2c(piVar6,0x2ccd822c);
    param_1[2] = iVar4;
    iVar4 = -(uint)(iVar4 == 0);
  }
  return iVar4;
}


