// FUN_0c40a29c @ 0xc40a29c  (thumb)

/* WARNING: Possible PIC construction at 0x0c40a30c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c40a310) */

void FUN_0c40a29c(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xac) = 100;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *param_1 = 0;
  param_1[0xb6] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  func_0x0c4349c0(param_1 + 0x14,0,0x3c,0x3f800000,param_4);
  func_0x0c4349c0(param_1 + 0x50,0,0xf);
  iVar1 = *(int *)(param_1 + 0x1c0);
  param_1[0xb7] = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    return;
  }
  func_0x0c18b3e0(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x5b,0x2c75c4a4,param_1,
                  0xc40a311);
  return;
}


