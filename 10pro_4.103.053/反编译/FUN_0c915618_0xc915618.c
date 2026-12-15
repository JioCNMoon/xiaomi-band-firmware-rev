// FUN_0c915618 @ 0xc915618  (thumb)

/* WARNING: Possible PIC construction at 0x0c91578a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c915758: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c915728: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c9156f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c9156c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c915692: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9156c8) */
/* WARNING: Removing unreachable block (ram,0x0c9156fa) */
/* WARNING: Removing unreachable block (ram,0x0c91572c) */
/* WARNING: Removing unreachable block (ram,0x0c91575c) */
/* WARNING: Removing unreachable block (ram,0x0c91578e) */
/* WARNING: Removing unreachable block (ram,0x0c915696) */

void FUN_0c915618(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)*param_1;
  if (*param_3 == *piVar2) {
    iVar3 = param_3[1];
    iVar4 = param_2 + iVar3;
    iVar1 = norflash_calib_magic_word_valid_3(param_3[2],iVar4 * 4);
    if (iVar1 != 0) {
      param_3[1] = iVar4;
      param_3[2] = iVar1;
      iVar1 = iVar1 + iVar3 * 4;
      goto SUB_0c595e30;
    }
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88);
    piVar2 = (int *)*param_1;
  }
  if (param_3[4] == *piVar2) {
    iVar3 = param_3[5];
    iVar4 = param_2 + iVar3;
    iVar1 = norflash_calib_magic_word_valid_3(param_3[6],iVar4 * 4);
    if (iVar1 != 0) {
      param_3[5] = iVar4;
      param_3[6] = iVar1;
      iVar1 = iVar1 + iVar3 * 4;
      goto SUB_0c595e30;
    }
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88);
    piVar2 = (int *)*param_1;
  }
  if (param_3[8] == *piVar2) {
    iVar3 = param_3[9];
    iVar4 = param_2 + iVar3;
    iVar1 = norflash_calib_magic_word_valid_3(param_3[10],iVar4 * 4);
    if (iVar1 != 0) {
      param_3[9] = iVar4;
      param_3[10] = iVar1;
      iVar1 = iVar1 + iVar3 * 4;
      goto SUB_0c595e30;
    }
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88);
    piVar2 = (int *)*param_1;
  }
  if (param_3[0xc] == *piVar2) {
    iVar3 = param_3[0xd];
    iVar4 = param_2 + iVar3;
    iVar1 = norflash_calib_magic_word_valid_3(param_3[0xe],iVar4 * 4);
    if (iVar1 != 0) {
      param_3[0xd] = iVar4;
      param_3[0xe] = iVar1;
      iVar1 = iVar1 + iVar3 * 4;
      goto SUB_0c595e30;
    }
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88);
    piVar2 = (int *)*param_1;
  }
  if (param_3[0x10] == *piVar2) {
    iVar3 = param_3[0x11];
    iVar4 = param_2 + iVar3;
    iVar1 = norflash_calib_magic_word_valid_3(param_3[0x12],iVar4 * 4);
    if (iVar1 != 0) {
      param_3[0x11] = iVar4;
      param_3[0x12] = iVar1;
      iVar1 = iVar1 + iVar3 * 4;
      goto SUB_0c595e30;
    }
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88);
    piVar2 = (int *)*param_1;
  }
  if (param_3[0x14] == *piVar2) {
    iVar3 = param_3[0x15];
    iVar4 = param_2 + iVar3;
    iVar1 = norflash_calib_magic_word_valid_3(param_3[0x16],iVar4 * 4);
    if (iVar1 != 0) {
      param_3[0x15] = iVar4;
      param_3[0x16] = iVar1;
      iVar1 = iVar1 + iVar3 * 4;
      goto SUB_0c595e30;
    }
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88);
    piVar2 = (int *)*param_1;
  }
  if (param_3[0x18] == *piVar2) {
    iVar4 = param_3[0x19];
    iVar3 = param_2 + iVar4;
    iVar1 = norflash_calib_magic_word_valid_3(param_3[0x1a],iVar3 * 4);
    if (iVar1 != 0) {
      param_3[0x19] = iVar3;
      param_3[0x1a] = iVar1;
      iVar1 = iVar1 + iVar4 * 4;
SUB_0c595e30:
      (*(code *)0x2766a1)(iVar1,param_1,param_2 << 2);
      return;
    }
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88);
  }
  return;
}


