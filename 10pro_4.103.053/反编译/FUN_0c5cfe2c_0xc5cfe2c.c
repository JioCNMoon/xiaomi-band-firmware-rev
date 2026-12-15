// FUN_0c5cfe2c @ 0xc5cfe2c  (thumb)

void FUN_0c5cfe2c(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20104d6c;
  if (iRam20104d6c != 0) {
    if (*(char *)(param_2 + 0x32) == '\0') {
      uVar3 = 0;
      uVar2 = 0;
    }
    else {
      if (*(int *)(param_2 + 0x38) != 0) {
        FUN_0ca4ef40(4,0,0x2cc3c6e8,0x2cc30850);
      }
      if (param_1 == (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc3c6fc,0x2cc30850);
      }
      else {
        FUN_0c565268(*(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84),param_1 + 4,
                     *param_1);
      }
      uVar2 = FUN_0c565094(iVar1 + 0x40,*(undefined4 *)(param_2 + 0x18),
                           *(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84),
                           *(undefined4 *)(param_2 + 0x18),*(int *)(param_2 + 0x20) + 0x3c);
      uVar3 = FUN_0c565094(iVar1 + 0x44,*(undefined4 *)(param_2 + 0x18),
                           *(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84),
                           *(undefined4 *)(param_2 + 0x18),*(int *)(param_2 + 0x20) + 0x3c);
      FUN_0ca4ef40(6,0,0x2cc3c70c,0x2cc30850,uVar2,uVar3);
    }
    FUN_0c5cfbc4(iVar1,param_2,uVar2,uVar3);
    *(undefined1 *)(iVar1 + 0x70) = 0;
  }
  return;
}


