// FUN_0c332d80 @ 0xc332d80  (thumb)

void FUN_0c332d80(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_r3;
  int *piVar3;
  
  piVar2 = (int *)(*piRam200d5140 + 4);
  piVar3 = (int *)(*piRam200d5140 + 0x24);
  while (piVar2 != piVar3) {
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
    if ((iVar1 != 0) && ((*(uint *)(iVar1 + 8) & 0xff00) == 0x400)) {
      *(undefined2 *)(iVar1 + 0x16) = 0;
    }
  }
  FUN_0c32a68c(&UNK_0c3b3329,0x14,piVar2,piVar3,in_r3);
  return;
}


