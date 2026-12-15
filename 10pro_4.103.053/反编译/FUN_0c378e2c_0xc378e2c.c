// FUN_0c378e2c @ 0xc378e2c  (thumb)

void FUN_0c378e2c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c);
    if (iRam201032b4 == 0) {
      return;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar1 = FUN_0c3787fc();
    if (iVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(iVar1 + 0x1850) = param_1;
  return;
}


