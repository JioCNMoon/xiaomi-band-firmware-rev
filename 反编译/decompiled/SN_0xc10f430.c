/* SN @ 0xc10f430 */

int SN(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *piVar3;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  
  do {
    piVar3 = unaff_r8;
    *(int **)(param_3 + 4) = unaff_r11;
    *(int **)(unaff_r9 + 0x24) = unaff_r11;
    unaff_r8 = (int *)piVar3[1];
    if (in_ZR != '\0') {
LAB_0c10f46a:
      func_0x0c1269d0(*unaff_r7);
      return unaff_r5;
    }
    *(char *)(piVar3 + 4) = (char)unaff_r6;
    piVar3[7] = unaff_r6;
    unaff_r5 = func_0x0c110bf8(piVar3[0xb],piVar3 + 5,1);
    if (unaff_r5 < 0) {
      func_0x0c130d74(3,uRam0c10f480,uRam0c10f47c,piVar3[0xb]);
      goto LAB_0c10f46a;
    }
    iVar1 = *piVar3;
    *(int *)piVar3[1] = iVar1;
    iVar2 = unaff_r7[1];
    *(int *)(iVar1 + 4) = piVar3[1];
    *piVar3 = unaff_r6;
    piVar3[1] = unaff_r6;
    in_ZR = unaff_r8 == unaff_r10;
    *piVar3 = *(int *)(unaff_r9 + 0x24);
    piVar3[1] = iVar2;
    param_3 = *(int *)(unaff_r9 + 0x24);
    unaff_r11 = piVar3;
  } while( true );
}

