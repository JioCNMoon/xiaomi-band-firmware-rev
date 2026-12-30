// FUN_0c30469c @ 0xc30469c  (thumb)

undefined4 FUN_0c30469c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  bool bVar4;
  
  do {
    iVar2 = 0;
    piVar3 = (int *)(unaff_r4 + 0x18);
    while (iVar2 < param_3) {
      iVar1 = *piVar3;
      iVar2 = iVar2 + 1;
      if (piVar3[1] < iVar1) {
        *piVar3 = piVar3[1];
        piVar3[1] = iVar1;
      }
      piVar3 = piVar3 + 1;
    }
    bVar4 = param_3 != 0;
    param_3 = param_3 + -1;
  } while (bVar4);
  *(char *)(unaff_r4 + 0x14) = (char)unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x218) = 0x2c62996e;
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r6;
  *unaff_r5 = unaff_r4;
  return 0;
}


