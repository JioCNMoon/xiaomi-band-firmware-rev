// FUN_0c9fa6c4 @ 0xc9fa6c4  (thumb)

int * FUN_0c9fa6c4(int param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  char acStack_2a [6];
  char *pcVar8;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (piVar5 == (int *)0x0) {
    param_3 = piVar5;
    FUN_0ca3dfe4(0x2ccf7d70,0x232,0);
  }
  else {
    iVar6 = *(int *)(*piVar5 + 0x4c);
    if ((char)piVar5[0x12] == '\0') {
      iVar2 = piVar5[0x16];
    }
    else {
      iVar6 = *(int *)(*piVar5 + 0xbc);
      iVar2 = piVar5[0x16];
    }
    if (-1 < iVar2 << 0x1f) {
      if (piVar5[10] << 0x1e < 0) {
        if ((param_2 == (char *)0x0) && (param_3 != (int *)0x0)) {
          piVar5 = (int *)0xfffffff2;
        }
        else {
          piVar5 = (int *)FUN_0ca2a590(piVar5 + 10,&stack0xfffffff0,1);
        }
      }
      else {
        piVar5 = (int *)0xfffffff7;
      }
      return piVar5;
    }
    if (param_3 != (int *)0x0) {
      piVar4 = (int *)0x0;
      pcVar8 = param_2;
      do {
        pcVar7 = pcVar8 + 1;
        acStack_2a[0] = *pcVar8;
        if (acStack_2a[0] == '\r') {
          uVar3 = piVar5[0x16];
          if ((int)(uVar3 << 0x1c) < 0) {
            acStack_2a[0] = '\n';
LAB_0c9fa738:
            if ((uVar3 & 0x24) != 0) {
              acStack_2a[1] = 0xd;
              piVar1 = (int *)FUN_0ca2a6a0(piVar5 + 10,acStack_2a + 1,1);
              if ((int)piVar1 < 0) {
                return piVar1;
              }
              goto LAB_0c9fa702;
            }
          }
        }
        else {
          if (acStack_2a[0] == '\n') {
            uVar3 = piVar5[0x16];
            goto LAB_0c9fa738;
          }
LAB_0c9fa702:
          if ((0 < iVar6) && (acStack_2a[0] == '\x03')) {
            FUN_0ca69940(iVar6,2);
            return (int *)0x1;
          }
        }
        piVar1 = (int *)FUN_0ca2a6a0(piVar5 + 10,acStack_2a,1);
        if ((int)piVar1 < 0) {
          return piVar1;
        }
        piVar4 = (int *)((int)piVar4 + 1);
        pcVar8 = pcVar7;
        if (param_2 + (int)param_3 == pcVar7) {
          return piVar4;
        }
      } while( true );
    }
  }
  return param_3;
}


