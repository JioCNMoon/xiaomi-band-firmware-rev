// FUN_0c644ea8 @ 0xc644ea8  (thumb)

undefined4 FUN_0c644ea8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x7e8) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0x7e8) = 0;
    }
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
    *(undefined4 *)(param_1 + 0x7ec) = 0;
    *(undefined4 *)(param_1 + 0x7f4) = 0;
    if (*(byte *)(param_1 + 0x7f9) - 2 < 2) {
      *(undefined1 *)(param_1 + 0x7f9) = 1;
    }
LAB_0c644f0e:
    uVar2 = 1;
  }
  else {
    if ((*(char *)(param_1 + 0x7f8) != '\0') && ((*(byte *)(param_1 + 0x7f9) & 0xfb) != 0)) {
      if (*(int *)(param_1 + 0x7f4) != 0) goto LAB_0c644f0e;
      iVar3 = *(int *)(param_1 + 0x7f0) + 1;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      *(int *)(param_1 + 0x7f0) = iVar3;
      piVar1 = (int *)FUN_0ca57fd4(8);
      *(int **)(param_1 + 0x7ec) = piVar1;
      if (piVar1 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc52a98,0x2cc5265c,0x2cdc98a4);
      }
      else {
        *piVar1 = param_1;
        piVar1[1] = iVar3;
        iVar3 = FUN_0c8f7330(0x61,0xc644b95,param_1,piVar1);
        *(int *)(param_1 + 0x7e8) = iVar3;
        if (iVar3 != 0) {
          *(undefined1 *)(param_1 + 0x7f9) = 2;
          *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x7f0);
          goto LAB_0c644f0e;
        }
        FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
        *(undefined4 *)(param_1 + 0x7ec) = 0;
        *(undefined4 *)(param_1 + 0x7f4) = 0;
        FUN_0ca4ef40(3,0,0x2cc52ac0,0x2cc5265c,0x2cdc98a4);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


