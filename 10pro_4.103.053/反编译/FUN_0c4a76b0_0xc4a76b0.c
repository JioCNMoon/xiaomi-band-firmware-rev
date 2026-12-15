// FUN_0c4a76b0 @ 0xc4a76b0  (thumb)

void FUN_0c4a76b0(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  uVar1 = func_0x0c5975d8(param_2);
  if ((uVar1 - 4 < 5) && (uVar1 == *(byte *)(uVar1 + 0x2cdb15b0))) {
    pcVar3 = *(char **)(uVar1 * 8 + 0x2cdb1568);
    if ((*param_2 == *pcVar3) &&
       (iVar2 = FUN_0ca4ed90(param_2 + 1,pcVar3 + 1,uVar1 - 1), iVar2 == 0)) {
      (*(code *)0x1c07a251)(*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(uVar1 * 8 + 0x2cdb156c))
      ;
      return;
    }
  }
  return;
}


