// FUN_0c329890 @ 0xc329890  (thumb)

void FUN_0c329890(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puRam200d5334 = &UNK_0c3a7065;
  puRam200d5338 = &UNK_0c3a706d;
  puRam200d533c = &UNK_0c3a7081;
  puRam200d5340 = &UNK_0c3a7095;
  puRam200d5344 = &UNK_0c3a70b5;
  puRam200d5348 = &UNK_0c3a70bd;
  if (iRam200d4eac == 0) {
    FUN_0c322a4c(0x200d5148,0x100);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c071170(8);
    *puVar1 = 0x200d5148;
    puVar1[1] = 0x200d5334;
    iVar2 = FUN_0c322858(0,0x10000100,0,0,&UNK_0c3a2a4d);
    *(undefined4 **)(iVar2 + 0x10) = puVar1;
    pluginsInstalled(iRam200d4eac,&UNK_0c39f82d,&UNK_0c3977b1,iVar2,1);
  }
  return;
}


