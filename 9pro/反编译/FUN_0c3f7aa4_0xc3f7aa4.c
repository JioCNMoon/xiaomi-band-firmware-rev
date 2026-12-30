// FUN_0c3f7aa4 @ 0xc3f7aa4  (thumb)

void FUN_0c3f7aa4(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != (char *)0x0) {
    if (*param_1 != '\0') {
      zTXt(*(undefined4 *)(param_1 + 0x2954));
    }
    if (*(int *)(param_1 + 0x293c) != 0) {
      FUN_0c17fdac();
    }
    iVar1 = *(int *)(param_1 + 0x2a08);
    if (iVar1 == 0) {
      city_list_create(4,0x2c75c7cc,0x2c75c7b9,0x45,0x2c75c7cc,param_2,param_3);
    }
    else {
      FUN_0c3f0c6c(iVar1 + 8);
      *(undefined4 *)(iVar1 + 8) = 0;
      FUN_0c3f0c6c(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      FUN_0c3f0c6c(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
      FUN_0c3f0c6c(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      FUN_0c3f0c6c(iVar1 + 0x18);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      FUN_0c3f0c6c(iVar1 + 0x1c);
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      FUN_0c3f0c6c(iVar1 + 0x20);
      *(undefined4 *)(iVar1 + 0x20) = 0;
      FUN_0c3f0c6c(iVar1 + 0x24);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      FUN_0c3f0c6c(iVar1 + 0x28);
      *(undefined4 *)(iVar1 + 0x28) = 0;
      if (*(int *)(iVar1 + 0x3c4) != 0) {
        FUN_0c17fdac();
      }
      FUN_0c17fdac(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x2a0c);
    if (iVar1 == 0) {
      city_list_create(4,0x2c75c7cc,0x2c75c7da,0x45,0x2c75c7cc,param_2,param_3);
    }
    else {
      FUN_0c3f0c6c(iVar1 + 0x20);
      *(undefined4 *)(iVar1 + 0x20) = 0;
      FUN_0c3f0c6c(iVar1 + 0x24);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      FUN_0c3f0c6c(iVar1 + 0x28);
      *(undefined4 *)(iVar1 + 0x28) = 0;
      FUN_0c3f0c6c(iVar1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      FUN_0c17fdac(iVar1);
    }
    if (*(int *)(param_1 + 0x2900) != 0) {
      FUN_0c17fdac();
    }
    (*pcRam200a08f4)(param_1);
    return;
  }
  return;
}


