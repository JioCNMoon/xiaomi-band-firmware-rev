// FUN_0c2fcff4 @ 0xc2fcff4  (thumb)

int FUN_0c2fcff4(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r6;
  int iVar5;
  undefined8 uVar6;
  int iStack_1c;
  
  if ((param_1 != 0) && (unaff_r6 = *(int *)(param_1 + 4), unaff_r6 != 0)) {
    piVar3 = (int *)param_2[2];
    iVar1 = *piVar3;
    piVar4 = param_2;
    if (iVar1 != 0) goto LAB_0c2fd018;
  }
  piVar3 = (int *)0x0;
  uVar2 = 0x1cf;
  while( true ) {
    uVar6 = FUN_0c064b8a(0x2c6f07fc,uVar2);
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    param_1 = (int)uVar6;
    piVar4 = param_2;
LAB_0c2fd018:
    param_2 = piVar4 + 1;
    iVar5 = *piVar4;
    iStack_1c = piVar3[1];
    if (*(char *)(param_1 + 1) == '\x01') break;
    if (*(char *)(param_1 + 1) == '\x02') {
      iVar1 = pageCache();
      return iVar1;
    }
    uVar2 = 0x1e3;
    piVar3 = (int *)0x2c5d8d27;
  }
  if (*(char *)(unaff_r6 + 0x23) != '\x05') {
    if (*(char *)(unaff_r6 + 0x23) == '\x04') {
      return -0xb;
    }
    return -0x6b;
  }
  if (*(int *)(unaff_r6 + 0x38) == 0) {
    return -0x6b;
  }
  iVar1 = FUN_0c46aa30(unaff_r6,iVar1,&iStack_1c,1);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (iVar5 == 0) {
    return iStack_1c;
  }
  iVar1 = FUN_0c2f8568(unaff_r6,iVar5,param_2);
  if (-1 < iVar1) {
    return iStack_1c;
  }
  return iVar1;
}


