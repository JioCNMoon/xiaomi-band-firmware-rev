// FUN_0c1f5d0c @ 0xc1f5d0c  (thumb)

undefined8 FUN_0c1f5d0c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  while (in_ZR == '\0') {
    while (*(int *)(param_2 + -8) != 0) {
      FUN_0c124180(0x2cb3a3ec,0x1604,0);
      iVar2 = *unaff_r4;
      unaff_r5 = *(int *)(unaff_r5 + 0x10);
      *unaff_r4 = iVar2 + -1;
      if (iVar2 + -1 != 0) {
        return 0x600000000;
      }
      if (*(char *)(unaff_r5 + 0x68) == '\x02') {
        return 0x600000000;
      }
      iVar2 = unaff_r4[2];
      piVar1 = (int *)unaff_r4[3];
      *(int **)(iVar2 + 4) = piVar1;
      *piVar1 = iVar2;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      piVar1 = *(int **)(unaff_r5 + 0x5c);
      unaff_r6 = unaff_r5 + 0x58;
      *(int **)(unaff_r5 + 0x5c) = unaff_r4 + 2;
      unaff_r4[2] = unaff_r6;
      unaff_r4[3] = (int)piVar1;
      *piVar1 = (int)(unaff_r4 + 2);
      if (*(char *)(unaff_r5 + 0x68) != '\0') {
        return 0x600000000;
      }
      param_2 = *(int *)(unaff_r5 + 0x5c);
      *(undefined1 *)(unaff_r5 + 0x68) = 1;
      if (unaff_r6 == param_2) goto LAB_0c1f5d1a;
    }
    FUN_0c1b9d48(unaff_r5,param_2 + -8);
    param_2 = *(int *)(unaff_r5 + 0x5c);
    in_ZR = unaff_r6 == param_2;
  }
LAB_0c1f5d1a:
  *(undefined1 *)(unaff_r5 + 0x68) = 0;
  return 0x600000000;
}


