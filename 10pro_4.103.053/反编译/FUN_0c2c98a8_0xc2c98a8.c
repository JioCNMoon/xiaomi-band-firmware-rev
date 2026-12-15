// FUN_0c2c98a8 @ 0xc2c98a8  (thumb)

int FUN_0c2c98a8(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x80) + 4) << 0x1b, iVar3 < 0)) {
    iVar1 = *(int *)(param_1 + 0x80);
    if (iVar1 != 0) {
      if (((*(uint *)(iVar1 + 4) & 0x10) != 0) &&
         (pcVar2 = *(code **)(iVar1 + 0x10), pcVar2 != (code *)0x0)) {
        (*pcVar2)(param_1,4,*(undefined4 *)(iVar1 + 0x14),pcVar2,iVar3);
      }
      return 0;
    }
    return 3;
  }
  return param_1;
}


