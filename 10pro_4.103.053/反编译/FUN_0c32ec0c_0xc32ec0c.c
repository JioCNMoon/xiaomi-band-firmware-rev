// FUN_0c32ec0c @ 0xc32ec0c  (thumb)

int FUN_0c32ec0c(void)

{
  int iVar1;
  
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (-1 < iRam200d33f4) {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = ps_record_2(1,0xe4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
      return iVar1;
    }
  }
  return 0x200d32bc;
}


