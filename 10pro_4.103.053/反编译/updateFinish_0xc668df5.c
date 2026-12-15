// updateFinish @ 0xc668df5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateFinish(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = _DAT_0c668e14;
  if ((*_DAT_0c668e14 == 0) ||
     (iVar3 = *(int *)(*_DAT_0c668e14 + 0x14), iVar2 = func_0x0c5971f8(), iVar3 != iVar2)) {
    return;
  }
  *(undefined4 *)(*piVar1 + 0x14) = 0;
  return;
}


