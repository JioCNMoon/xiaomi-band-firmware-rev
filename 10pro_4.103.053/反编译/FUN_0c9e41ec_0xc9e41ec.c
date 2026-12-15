// FUN_0c9e41ec @ 0xc9e41ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c9e41ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *extraout_r1;
  int iVar4;
  int *piVar5;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    FUN_0ca3dfe4(0x2ccf600c,0x451,0,param_4,param_4);
  }
  else if (0 < *(int *)(iVar3 + 0xc)) {
    piVar5 = (int *)(iVar3 + 0x10);
    iVar1 = FUN_0ca42b98(piVar5);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(char *)(iVar3 + 0x20) == -1) {
      **(undefined1 **)(iVar3 + 8) = (char)**(undefined4 **)(iVar3 + 4);
      *(char *)(*(int *)(iVar3 + 8) + 1) = (char)*(undefined4 *)(*(int *)(iVar3 + 4) + 4);
      *(undefined4 *)(*(int *)(iVar3 + 8) + 4) = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
      *(undefined1 *)(*(int *)(iVar3 + 8) + 9) = *(undefined1 *)(*(int *)(iVar3 + 4) + 0xd);
      FUN_0c9ccd94(*(undefined4 *)(iVar3 + 8));
    }
    else {
      FUN_0c9ccd84();
    }
    FUN_0c9e39ac(iVar3);
    iVar2 = FUN_0c9e3a64(iVar3);
    iVar4 = *piVar5;
    if (-1 < *(int *)(iVar3 + 0x14) << 0x1d) {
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
  *extraout_r1 = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


