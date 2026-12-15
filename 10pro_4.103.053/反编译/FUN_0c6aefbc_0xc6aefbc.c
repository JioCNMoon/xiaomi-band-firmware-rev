// FUN_0c6aefbc @ 0xc6aefbc  (thumb)

void FUN_0c6aefbc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    uVar4 = 0x2cbe26fc;
    uVar2 = 0x2cdd044c;
LAB_0c6af02a:
    FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54,uVar2,uVar4);
    return;
  }
  if (*param_1 == 0x17) {
    iVar3 = param_1[1];
    if (iVar3 == 0) {
      uVar4 = 0x2cc685e0;
      uVar2 = 0x2cdd0434;
      goto LAB_0c6af02a;
    }
    iVar1 = norflash_calib_seq_pattern_valid_4();
    FUN_0ca4ef40(6,0,0x2cc686e0,0x2cc68e54,0x2cdd0434,iVar1,*(undefined1 *)(iVar3 + 0x118));
    *(char *)(iVar3 + 0x118) = (char)iVar1;
    if (iVar1 == 3) {
      iVar1 = FUN_0c6aa798();
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x3c))(0x2cc68708);
      }
      iVar1 = func_0x0c596428(iVar3 + 0x288);
      (*(code *)0x1c065829)(iVar3 + 0x288,iVar1 + 1);
      return;
    }
  }
  return;
}


