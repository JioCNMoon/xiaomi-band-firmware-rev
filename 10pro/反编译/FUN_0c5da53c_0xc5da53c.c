// FUN_0c5da53c @ 0xc5da53c  (thumb)

void FUN_0c5da53c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd420f0,iVar1);
  if (iVar1 == 0) {
    (*pcRam200eb69c)(0x520008);
    (*pcRam200eb69c)(0x520009);
    if (iRam20123148 != 0) {
      func_0x0c4c8de8();
      iRam20123148 = 0;
    }
    func_0x0c4c8980(0x20122f28,0,0x220);
    iVar1 = *(int *)(iRam20122f04 + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x01') {
      uRam20122f18 = 0;
      FUN_0c5d62f8(iRam20122f04,0x200dd920,4,1);
      *(undefined1 *)(iVar1 + 0xc) = 1;
      return;
    }
  }
  return;
}


