// FUN_0c858560 @ 0xc858560  (thumb)

undefined4 FUN_0c858560(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_r5;
  int *unaff_r7;
  
  if (param_1 == 0) {
    FUN_0c1245bc();
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar4);
    FUN_0c85475c(3,0x2cca53e0,0x2cc95938,0x2e4);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0c124590();
    while (iVar2 != 0) {
      if (((*(char *)(iVar2 + 1) != '.') || (*(char *)(iVar2 + 2) != '\0')) &&
         ((*(char *)(iVar2 + 1) != '.' ||
          ((*(char *)(iVar2 + 2) != '.' || (*(char *)(iVar2 + 3) != '\0')))))) {
        FUN_0c12a83c(unaff_r7 + 0x20,0x2cb5c644);
        piVar3 = (int *)unaff_r5[4];
        if (piVar3 == (int *)0x0) {
FUN_0c8585a8:
          unaff_r7[4] = (int)piVar3;
        }
        else {
          if (piVar3 != unaff_r5) {
            piVar3 = (int *)(**(code **)(*piVar3 + 8))();
            goto FUN_0c8585a8;
          }
          unaff_r7[4] = (int)unaff_r7;
          (**(code **)(*unaff_r5 + 0xc))();
        }
        FUN_0c8584dc(unaff_r7 + 0x20,unaff_r7);
        piVar3 = (int *)unaff_r7[4];
        if (piVar3 == unaff_r7) {
          (**(code **)(*unaff_r7 + 0x10))(unaff_r7);
        }
        else if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))();
        }
      }
      iVar2 = FUN_0c124590();
    }
    FUN_0c124564();
    uVar1 = 1;
  }
  return uVar1;
}


