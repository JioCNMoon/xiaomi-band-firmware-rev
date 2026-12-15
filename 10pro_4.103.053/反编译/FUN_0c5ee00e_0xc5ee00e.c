// FUN_0c5ee00e @ 0xc5ee00e  (thumb)

int FUN_0c5ee00e(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_1 + 6;
  if (*(code **)(*param_1 + 0x24) == (code *)0xc5edf95) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 * 8;
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (*(char *)(iVar2 + 0x200d7810) == (char)param_1[0x27]) {
        uVar4 = *(undefined4 *)(iVar1 + 0x200d7814);
        goto LAB_0c5ee048;
      }
    } while (iVar3 != 0x39);
    uVar4 = 0x2cbf9a9c;
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0x24))();
  }
LAB_0c5ee048:
  iVar3 = FUN_0ca46938(piVar5,0x7f,0x2cc402cc,param_4 + 0x20,uVar4,param_1[4],param_1[1]);
  if (iVar3 < 1) {
    FUN_0ca4ef40(3,0,0x2cc40340,0x2cc402e0,0x2cc4036c,iVar3,piVar5);
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_0ca46f2c(piVar5,0x2ccd822c);
    param_1[2] = iVar3;
    iVar3 = -(uint)(iVar3 == 0);
  }
  return iVar3;
}


