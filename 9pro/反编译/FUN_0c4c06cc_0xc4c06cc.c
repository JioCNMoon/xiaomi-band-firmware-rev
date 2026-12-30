// FUN_0c4c06cc @ 0xc4c06cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4c06c0) */

int FUN_0c4c06cc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  for (uVar2 = 0; uVar2 < uRam200edda8; uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(iRam200edda4 + uVar2 * 8);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) &&
       (iVar1 = (*(code *)&UNK_0c53fbb1)(), iVar1 == 1)) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


