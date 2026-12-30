// FUN_0c461f40 @ 0xc461f40  (thumb)

void FUN_0c461f40(char *param_1)

{
  int iVar1;
  
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\x02') {
      city_list_create(2,0x2c76a048,0x2c77f750,0x49,0x2c76a048,2,*(int *)(param_1 + 0x5c) << 1,
                       *(int *)(param_1 + 0x68) << 1,*(undefined4 *)(param_1 + 0x6c),
                       *(undefined4 *)(param_1 + 0x74));
    }
    else {
      city_list_create(2,0x2c76a048,0x2c77f750,0x49,0x2c76a048,*param_1,
                       *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x68),
                       *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x74));
    }
    FUN_0c17fdac(*(undefined4 *)(param_1 + 0x28));
    FUN_0c17fdac(*(undefined4 *)(param_1 + 0x2c));
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 != 0) {
      FUN_0c17fdac(*(undefined4 *)(iVar1 + 4));
      FUN_0c17fdac(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar1 != 0) {
      FUN_0c17fdac(*(undefined4 *)(iVar1 + 4));
      FUN_0c17fdac(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 != 0) {
      FUN_0c17fdac(*(undefined4 *)(iVar1 + 4));
      FUN_0c17fdac(iVar1);
    }
    if (*(int *)(param_1 + 0xd4) != 0) {
      FUN_0c17fdac();
    }
    param_1[0xd4] = '\0';
    param_1[0xd5] = '\0';
    param_1[0xd6] = '\0';
    param_1[0xd7] = '\0';
    if (*(int *)(param_1 + 0xd8) != 0) {
      FUN_0c17fdac();
    }
    param_1[0xd8] = '\0';
    param_1[0xd9] = '\0';
    param_1[0xda] = '\0';
    param_1[0xdb] = '\0';
    FUN_0c17fdac(*(undefined4 *)(param_1 + 0x54));
    FUN_0c17fdac(**(undefined4 **)(param_1 + 0x58));
    FUN_0c17fdac(*(undefined4 *)(*(int *)(param_1 + 0x58) + 4));
    FUN_0c17fdac(*(undefined4 *)(*(int *)(param_1 + 0x58) + 8));
    FUN_0c17fdac(*(undefined4 *)(param_1 + 0x58));
    (*pcRam200a08f4)(param_1);
    return;
  }
  return;
}


