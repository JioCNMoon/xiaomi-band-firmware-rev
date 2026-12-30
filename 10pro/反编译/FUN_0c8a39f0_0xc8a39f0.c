// FUN_0c8a39f0 @ 0xc8a39f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c8a39f0(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_3;
  if ((char)*param_3 == '\0') {
    iVar6 = 0;
  }
  else {
    do {
      piVar5 = (int *)((int)piVar5 + 1);
    } while (*(char *)piVar5 != '\0');
    iVar6 = (int)piVar5 - (int)param_3;
  }
  if (*(short *)((int)param_2 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483,0,*(short *)((int)param_2 + 0xe),param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar5 = (int *)param_2[2];
  *param_1 = piVar5;
  sVar4 = *(short *)((int)param_2 + 0xe);
  if (sVar4 != 3) goto LAB_0c8a3a4c;
  while( true ) {
    if (piVar5 == (int *)(param_2[2] + *param_2 * 0x20)) {
      return param_1;
    }
    uVar1 = *(ushort *)((int)piVar5 + 0xe);
    if ((uVar1 & 0x400) == 0) break;
    piVar3 = piVar5;
    if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c8a3a58;
    if (*piVar5 == iVar6) goto LAB_0c8a3a84;
    while( true ) {
      piVar5 = piVar5 + 8;
      *param_1 = piVar5;
      sVar4 = *(short *)((int)param_2 + 0xe);
      if (sVar4 == 3) break;
LAB_0c8a3a4c:
      FUN_0c124180(0x2cc8eadc,0x43d,0,sVar4,param_4);
      piVar3 = piVar5;
LAB_0c8a3a58:
      piVar5 = piVar3;
      if (0xd - (uint)*(byte *)((int)piVar3 + 0xd) == iVar6) {
LAB_0c8a3a64:
        if (param_3 == piVar3) {
          return param_1;
        }
        iVar2 = FUN_0c130b48(param_3,piVar3,iVar6);
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
  }
  FUN_0c124180(0x2cc8eadc,0x7ca,uVar1 & 0x400,sVar4,param_4);
LAB_0c8a3a84:
  piVar3 = (int *)piVar5[2];
  goto LAB_0c8a3a64;
}


