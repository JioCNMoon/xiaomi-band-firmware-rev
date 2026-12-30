// FUN_0c27aa8c @ 0xc27aa8c  (thumb)

void FUN_0c27aa8c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x200a9cb4;
  do {
    uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 4));
    *(undefined4 *)(iVar2 + 8) = uVar1;
    uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 0xc));
    iVar3 = iVar3 + 5;
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
    iVar2 = iVar2 + 0x14;
  } while (iVar3 != 0x32);
  return;
}


