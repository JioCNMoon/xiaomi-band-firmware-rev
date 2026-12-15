// FUN_0c7edf3c @ 0xc7edf3c  (thumb)

void FUN_0c7edf3c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c5976f0();
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 != 0) {
    piVar2 = (int *)func_0x0c597308();
    while (piVar2 != (int *)0x0) {
      *(undefined4 *)(*piVar2 + 100) = 0;
      piVar2 = (int *)func_0x0c597628(iVar1);
    }
    func_0x0c596ba8(iVar1,0);
    (*(code *)0x1c066089)(iVar1);
    return;
  }
  return;
}


