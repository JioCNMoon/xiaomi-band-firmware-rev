// FUN_0c8bd944 @ 0xc8bd944  (thumb)

int FUN_0c8bd944(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c8ee508();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc93c0,0x2cc66bd0,0x2cdfced0);
  }
  else {
    iVar2 = ps_record_2(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return iVar2;
    }
    FUN_0c8ee588(iVar1);
    FUN_0ca4ef40(3,0,0x2ccc93e0,0x2cc66bd0,0x2cdfced0);
  }
  return 0;
}


