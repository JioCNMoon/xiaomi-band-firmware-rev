// FUN_0c9cb558 @ 0xc9cb558  (thumb)

void FUN_0c9cb558(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = 0;
  piVar1 = (int *)0x200ec88c;
  while( true ) {
    piVar4 = piVar1;
    iVar3 = *piVar4;
    iVar5 = iVar2 + 1;
    if (iVar3 == 0) break;
    piVar1 = piVar4 + 2;
    if (piVar4[1] != iVar3) {
      *(int *)(iVar2 * 4 + 0x200ec88c) = iVar3;
      iVar2 = iVar2 + 2;
      *(int *)(iVar5 * 4 + 0x200ec88c) = piVar4[1];
    }
  }
  *(undefined4 *)(iVar2 * 4 + 0x200ec88c) = 0;
  *(undefined4 *)(iVar5 * 4 + 0x200ec88c) = 0;
  uRam2012d690 = 0x200ec88c;
  uRam2012d68c = 0;
  return;
}


