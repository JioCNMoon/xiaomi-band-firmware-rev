// FUN_0c21653e @ 0xc21653e  (thumb)

void FUN_0c21653e(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r4;
  
  piVar2 = (int *)*param_2;
  if ((piVar2 != (int *)0x0) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4();
  }
  piVar2 = (int *)param_2[1];
  if ((piVar2 == (int *)0x0) || (iVar3 = *piVar2, *piVar2 = iVar3 + -1, 0 < iVar3 + -1)) {
    return;
  }
  if (*(char *)(param_1 + 0x68) != '\x02') {
    iVar3 = piVar2[2];
    piVar1 = (int *)piVar2[3];
    *(int **)(iVar3 + 4) = piVar1;
    *piVar1 = iVar3;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar1 = *(int **)(param_1 + 0x5c);
    *(int **)(param_1 + 0x5c) = piVar2 + 2;
    piVar2[2] = param_1 + 0x58;
    piVar2[3] = (int)piVar1;
    *piVar1 = (int)(piVar2 + 2);
    if (*(char *)(param_1 + 0x68) == '\0') {
      iVar3 = *(int *)(param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x68) = 1;
      do {
        if (param_1 + 0x58 == iVar3) {
code_r0x0c214a4e:
          *(undefined1 *)(param_1 + 0x68) = 0;
          return;
        }
        if (*(int *)(iVar3 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0,*(int *)(iVar3 + -8),unaff_r4);
          FUN_0ca4ef40(6,0,0x2cbe1960);
          FUN_0ca47fd4();
          goto code_r0x0c214a4e;
        }
        FUN_0c216590(param_1,iVar3 + -8);
        iVar3 = *(int *)(param_1 + 0x5c);
      } while( true );
    }
  }
  return;
}


