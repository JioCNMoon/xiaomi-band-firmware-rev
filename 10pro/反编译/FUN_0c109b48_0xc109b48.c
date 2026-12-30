// FUN_0c109b48 @ 0xc109b48  (thumb)

int FUN_0c109b48(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  undefined1 *unaff_r8;
  int unaff_r9;
  
  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x18), iVar3 == 0)) {
    FUN_0c124180(0x2cb26ae4,0x39c,0);
LAB_0c109bc6:
    *unaff_r8 = 4;
  }
  else {
    unaff_r9 = iVar3 + 0xc;
    iVar1 = FUN_0c126a80(unaff_r9);
    if (iVar1 < 0) {
      return iVar1;
    }
    unaff_r5 = Fxf(iVar3);
    if (unaff_r5 < 0) {
      FUN_0c130d20(3,0x2cb26c90,0x2ccbfbb0,unaff_r5);
    }
    else {
      piVar2 = *(int **)(param_2 + 0xc);
      if (piVar2 == (int *)0x0) {
LAB_0c109baa:
        unaff_r5 = -2;
      }
      else {
        do {
          iVar3 = *piVar2;
          if (iVar3 == 0) goto LAB_0c109baa;
          uVar4 = *(uint *)(iVar3 + 4);
          FUN_0c130ab8(param_3 + 1,iVar3 + 0x13,0x61);
          uVar4 = uVar4 & 7;
          piVar2 = (int *)(*(int *)(param_2 + 0xc) + 4);
          *(int **)(param_2 + 0xc) = piVar2;
          unaff_r8 = param_3;
          if (uVar4 == 1) goto LAB_0c109bc6;
          if (uVar4 == 2) {
            *param_3 = 8;
            goto LAB_0c109bae;
          }
        } while (uVar4 != 3);
        *param_3 = 10;
      }
    }
  }
LAB_0c109bae:
  FUN_0c126ba0(unaff_r9);
  return unaff_r5;
}


