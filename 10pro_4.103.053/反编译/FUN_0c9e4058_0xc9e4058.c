// FUN_0c9e4058 @ 0xc9e4058  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c9e4058(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *extraout_r1;
  int iVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf600c,0x451,0,param_4,param_4);
  }
  else if (0 < *(int *)(param_1 + 0xc)) {
    piVar5 = (int *)(param_1 + 0x10);
    iVar1 = FUN_0ca42b98(piVar5);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(char *)(param_1 + 0x20) == -1) {
      **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
      *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
      *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
      *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
      FUN_0c9ccd94(*(undefined4 *)(param_1 + 8));
    }
    else {
      FUN_0c9ccd84();
    }
    FUN_0c9e39ac(param_1);
    iVar2 = FUN_0c9e3a64(param_1);
    iVar4 = *piVar5;
    if (-1 < *(int *)(param_1 + 0x14) << 0x1d) {
      if (-1 < iVar4) {
        if (iVar4 != 0x7fffffff) {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          if (iVar3 == iVar4) {
            *piVar5 = iVar4 + 1;
            iVar2 = 0;
          }
          if (iVar3 != iVar4 || iVar2 != 0) goto LAB_0c9e40b8;
        }
        return iVar1;
      }
LAB_0c9e40b8:
      FUN_0ca67ffc(piVar5);
      return iVar1;
    }
    goto LAB_0c9e4102;
  }
  FUN_0ca3dfe4(0x2ccf600c,0x455,0);
LAB_0c9e4102:
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
  *extraout_r1 = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


