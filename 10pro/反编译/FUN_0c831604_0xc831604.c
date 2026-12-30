// FUN_0c831604 @ 0xc831604  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c831604(int *param_1,int *param_2)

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
  do {
    if (piVar3 == piVar4) goto LAB_0c83164a;
    if ((*(ushort *)((int)piVar3 + 0xe) & 0x400) == 0) {
      FUN_0c124180(0x2cc8eadc,0x7ca);
LAB_0c831688:
      piVar2 = (int *)piVar3[2];
      do {
        if ((param_2 != piVar2) && (iVar1 = FUN_0c130b48(param_2,piVar2,iVar5), iVar1 != 0)) break;
        if (piVar3 != piVar4) {
          return piVar3 + 4;
        }
LAB_0c83164a:
        FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c831656:
        piVar2 = piVar3;
      } while (iVar5 == 0xd - (uint)*(byte *)((int)piVar3 + 0xd));
    }
    else {
      if ((int)((uint)*(ushort *)((int)piVar3 + 0xe) << 0x13) < 0) goto LAB_0c831656;
      if (iVar5 == *piVar3) goto LAB_0c831688;
    }
    piVar3 = piVar3 + 8;
  } while( true );
}


