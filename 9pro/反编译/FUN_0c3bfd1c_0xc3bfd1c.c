// FUN_0c3bfd1c @ 0xc3bfd1c  (thumb)

void FUN_0c3bfd1c(void)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  piVar2 = piRam200adb10;
  cVar3 = cRam200d19d1;
  if (cRam200d19d1 != '\0') {
    cVar3 = '\x01';
  }
  for (; piVar2 != (int *)0x0; piVar2 = *(int **)((int)piVar2 + iRam200adb0c + 4)) {
    FUN_0c3bfa98(*piVar2,cVar3);
    iVar4 = *piVar2;
    uVar1 = (**(code **)(iVar4 + 0x120))(iVar4);
    FUN_0c3bf8b4(iVar4,uVar1,0);
  }
  return;
}


