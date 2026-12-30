// FUN_0c10b4a4 @ 0xc10b4a4  (thumb)

int FUN_0c10b4a4(int *param_1,char *param_2,char *param_3,int *param_4,int *param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iStack_2c;
  
  iVar1 = *param_1;
  if (param_3 == (char *)0x0) {
    if (param_5 != (int *)0x0) {
      iStack_2c = 0;
LAB_0c10b582:
      *param_5 = iStack_2c;
    }
joined_r0x0c10b588:
    if (iVar1 != 0) {
LAB_0c10b5a2:
      iVar3 = FUN_0c126a80(iVar1);
      if (iVar3 < 0) {
        return iVar3;
      }
      *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
    }
    *param_4 = iVar1;
    return 0;
  }
  pcVar2 = (char *)func_0x0c4c8538(param_2,0x2f,param_3);
  iStack_2c = iVar1;
  if (pcVar2 == (char *)0x0) goto LAB_0c10b54c;
LAB_0c10b4ce:
  pcVar6 = pcVar2;
  param_3 = param_3 + -(int)(pcVar2 + (1 - (int)param_2));
  do {
    iVar1 = (int)pcVar6 - (int)param_2;
    if ((iVar1 == 0) || ((iVar3 = iVar1 + -1, param_2[iVar3] == '/' && (iVar1 = iVar3, iVar3 == 0)))
       ) {
      return -0x16;
    }
    uVar8 = (uint)*(ushort *)(iStack_2c + 0x20);
    if (uVar8 == 0) {
      return -2;
    }
    uVar7 = 0;
    piVar4 = *(int **)(iStack_2c + 0x24);
    while( true ) {
      iVar5 = piVar4[1];
      iVar3 = FUN_0c130c48(iVar5,param_2,iVar1);
      if ((iVar3 == 0) && (*(char *)(iVar5 + iVar1) == '\0')) break;
      uVar7 = uVar7 + 1;
      piVar4 = piVar4 + 2;
      if (uVar7 == uVar8) {
        return -2;
      }
    }
    if ((int)uVar8 <= (int)uVar7) {
      return -2;
    }
    iVar1 = *piVar4;
    if (*(char *)(iVar1 + 0x18) != '\0') {
      if ((param_3 != (char *)0x0) || (*pcVar6 == '/')) {
        return -0x14;
      }
      if (param_5 == (int *)0x0) goto LAB_0c10b5a2;
LAB_0c10b570:
      iVar3 = FUN_0c126a80(iStack_2c);
      if (iVar3 < 0) {
        return iVar3;
      }
      *(char *)(iStack_2c + 0x19) = *(char *)(iStack_2c + 0x19) + '\x01';
      goto LAB_0c10b582;
    }
    param_2 = pcVar6 + 1;
    if (param_3 == (char *)0x0) {
      if (param_5 != (int *)0x0) goto LAB_0c10b570;
      goto joined_r0x0c10b588;
    }
    pcVar2 = (char *)func_0x0c4c8538(param_2,0x2f,param_3);
    iStack_2c = iVar1;
    if (pcVar2 != (char *)0x0) goto LAB_0c10b4ce;
LAB_0c10b54c:
    pcVar6 = param_2 + (int)param_3;
    param_3 = pcVar2;
  } while( true );
}


