// FUN_0c831574 @ 0xc831574  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c831574(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = param_2;
  if ((char)*param_2 == '\0') {
    iVar5 = 0;
  }
  else {
    do {
      piVar3 = (int *)((int)piVar3 + 1);
    } while (*(char *)piVar3 != '\0');
    iVar5 = (int)piVar3 - (int)param_2;
  }
  if (*(short *)((int)param_1 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3 = (int *)param_1[2];
  piVar4 = piVar3 + *param_1 * 8;
  for (; piVar3 != piVar4; piVar3 = piVar3 + 8) {
    if ((*(ushort *)((int)piVar3 + 0xe) & 0x400) == 0) {
      FUN_0c124180(0x2cc8eadc,0x7ca);
LAB_0c8315ec:
      piVar2 = (int *)piVar3[2];
LAB_0c8315d0:
      if ((param_2 == piVar2) || (iVar1 = FUN_0c130b48(param_2,piVar2,iVar5), iVar1 == 0)) break;
    }
    else if ((int)((uint)*(ushort *)((int)piVar3 + 0xe) << 0x13) < 0) {
      piVar2 = piVar3;
      if (iVar5 == 0xd - (uint)*(byte *)((int)piVar3 + 0xd)) goto LAB_0c8315d0;
    }
    else if (iVar5 == *piVar3) goto LAB_0c8315ec;
  }
  iVar5 = (int)piVar4 - (int)piVar3;
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  return iVar5;
}


