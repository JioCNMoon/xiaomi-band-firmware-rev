// FUN_0c1f5bf8 @ 0xc1f5bf8  (thumb)

undefined8 FUN_0c1f5bf8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  piVar1 = (int *)FUN_0c1dc2e8();
  if (piVar1 == (int *)0x0) {
LAB_0c1f5ce4:
    uVar4 = 0x600000000;
  }
  else {
    uVar4 = FUN_0c1f4c34(param_1,piVar1 + 10,0,3,in_stack_00000000,in_stack_00000004,
                         in_stack_00000008,in_stack_0000000c);
    if ((int)((ulonglong)uVar4 >> 0x20) == 6) goto LAB_0c1f5cae;
    FUN_0c1f58d8(param_1,piVar1);
    iVar3 = *piVar1;
    param_1 = *(int *)(param_1 + 0x10);
    *piVar1 = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (*(char *)(param_1 + 0x68) != '\x02')) {
      iVar3 = piVar1[2];
      piVar2 = (int *)piVar1[3];
      *(int **)(iVar3 + 4) = piVar2;
      *piVar2 = iVar3;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar2 = *(int **)(param_1 + 0x5c);
      *(int **)(param_1 + 0x5c) = piVar1 + 2;
      piVar1[2] = param_1 + 0x58;
      piVar1[3] = (int)piVar2;
      *piVar2 = (int)(piVar1 + 2);
      if (*(char *)(param_1 + 0x68) == '\0') {
        iVar3 = *(int *)(param_1 + 0x5c);
        *(undefined1 *)(param_1 + 0x68) = 1;
        while (iVar3 != param_1 + 0x58) {
          if (*(int *)(iVar3 + -8) != 0) goto LAB_0c1f5ca2;
          FUN_0c1b9d48(param_1,iVar3 + -8);
          iVar3 = *(int *)(param_1 + 0x5c);
        }
        *(undefined1 *)(param_1 + 0x68) = 0;
      }
    }
  }
  return uVar4;
LAB_0c1f5ca2:
  FUN_0c124180(0x2cb3a3ec,0x1604,0);
LAB_0c1f5cae:
  iVar3 = *piVar1;
  param_1 = *(int *)(param_1 + 0x10);
  *piVar1 = iVar3 + -1;
  if ((iVar3 + -1 != 0) || (*(char *)(param_1 + 0x68) == '\x02')) goto LAB_0c1f5ce4;
  iVar3 = piVar1[2];
  piVar2 = (int *)piVar1[3];
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  piVar1[2] = 0;
  piVar1[3] = 0;
  piVar2 = *(int **)(param_1 + 0x5c);
  *(int **)(param_1 + 0x5c) = piVar1 + 2;
  piVar1[2] = param_1 + 0x58;
  piVar1[3] = (int)piVar2;
  *piVar2 = (int)(piVar1 + 2);
  if (*(char *)(param_1 + 0x68) != '\0') goto LAB_0c1f5ce4;
  iVar3 = *(int *)(param_1 + 0x5c);
  *(undefined1 *)(param_1 + 0x68) = 1;
  while( true ) {
    if (param_1 + 0x58 == iVar3) {
      *(undefined1 *)(param_1 + 0x68) = 0;
      goto LAB_0c1f5ce4;
    }
    if (*(int *)(iVar3 + -8) != 0) break;
    FUN_0c1b9d48(param_1,iVar3 + -8);
    iVar3 = *(int *)(param_1 + 0x5c);
  }
  goto LAB_0c1f5ca2;
}


