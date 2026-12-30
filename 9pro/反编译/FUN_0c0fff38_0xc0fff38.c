// FUN_0c0fff38 @ 0xc0fff38  (thumb)

int FUN_0c0fff38(int param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_0c0ffbb0();
  if ((*(byte *)(piVar1 + 2) & 0xf) != 4) {
    if ((*(byte *)(piVar1 + 2) & 0xf) != 3) {
      if (param_3 == (uint *)0x0) {
        return 0;
      }
      *param_3 = 0;
      return 0;
    }
    FUN_0c0fe628(param_1,piVar1);
    if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
      FUN_0c0f9e4e(param_1);
    }
    piVar1 = (int *)FUN_0c0ffbb0(param_1,param_2);
  }
  if (param_3 != (uint *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)(iVar2 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar2 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    *param_3 = uVar3;
  }
  return *piVar1 + 0x10;
}


