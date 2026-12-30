// FUN_0c5dcbb8 @ 0xc5dcbb8  (thumb)

void FUN_0c5dcbb8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd422f4,iVar1);
  if (iVar1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x20123e18,0,0x220);
    iVar1 = *(int *)(iRam20123df8 + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x01') {
      FUN_0c5d62f8(iRam20123df8,0x200ddbfc,4,1);
      *(undefined1 *)(iVar1 + 0xc) = 1;
      return;
    }
  }
  return;
}


