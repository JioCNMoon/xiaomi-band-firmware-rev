// FUN_0c42695c @ 0xc42695c  (thumb)

void FUN_0c42695c(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (iRam200d4eac == 0) {
    FUN_0c322514(0x200d5148,0x100);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c071170(8);
    *puVar1 = 0x200d5148;
    puVar1[1] = 0;
    iVar2 = FUN_0c322858(0,0x10000200,0,0,&UNK_0c3a2515);
    *(undefined4 **)(iVar2 + 0x10) = puVar1;
    pluginsInstalled(iRam200d4eac,&UNK_0c39f82d,&UNK_0c3977b1,iVar2,1);
  }
  return;
}


