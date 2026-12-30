// FUN_0c09f0e0 @ 0xc09f0e0  (thumb)

void FUN_0c09f0e0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar6;
  int *piVar5;
  
  piVar1 = (int *)0x200b919c;
  piVar4 = (int *)0x2c62a6b4;
  while( true ) {
    piVar5 = piVar4 + 1;
    iVar3 = *piVar4;
    if ((iVar3 == 0) || ((int *)0x200b9263 < piVar1)) break;
    uVar6 = FUN_0c09f07c(iVar3);
    piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
    piVar1 = piVar2;
    piVar4 = piVar5;
    if ((int)uVar6 != 0) {
      piVar1 = piVar2 + 1;
      *piVar2 = iVar3;
    }
  }
  *piVar1 = 0;
  uRam200b9268 = 1;
  return;
}


