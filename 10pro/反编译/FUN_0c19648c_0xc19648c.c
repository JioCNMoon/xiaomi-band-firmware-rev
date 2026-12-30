// FUN_0c19648c @ 0xc19648c  (thumb)

undefined4 FUN_0c19648c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0xffffffd2;
  }
  iVar3 = *(int *)(param_1 + 4);
  piVar2 = (int *)0x2ccdec20;
  iVar1 = 0x2cb31d64;
  while ((piVar2[1] != iVar3 ||
         (iVar1 = FUN_0c130b48(iVar1,*(undefined4 *)(param_1 + 8),iVar3), iVar1 != 0))) {
    piVar2 = piVar2 + 4;
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      return 0xffffffd2;
    }
  }
  *param_2 = piVar2[3];
  return 0;
}


