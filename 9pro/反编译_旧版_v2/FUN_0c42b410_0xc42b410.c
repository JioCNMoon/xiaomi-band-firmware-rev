// FUN_0c42b410 @ 0xc42b410  (thumb)

int FUN_0c42b410(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  func_0x0c338af4(uRam200d4eb8);
  iVar2 = iRam200d4eb0;
  while ((iVar2 != 0 &&
         (((*(ushort *)(iVar2 + 0xc) != param_1 || (*(char *)(iVar2 + 0xe) != '\x04')) ||
          (iVar1 = func_0x0c06674e(param_2,*(undefined4 *)(iVar2 + 4)), iVar1 != 0))))) {
    iVar2 = *(int *)(iVar2 + -8);
  }
  func_0x0c338b00(uRam200d4eb8);
  return iVar2;
}


