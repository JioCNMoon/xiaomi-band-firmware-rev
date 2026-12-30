// FUN_0c5db998 @ 0xc5db998  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5db998(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  
  *(undefined1 *)(param_4 + 0xc) = param_2;
  iVar2 = FUN_0c5d6c14();
  if (iVar2 == 0) {
    uRam201235d8 = FUN_0c9f6878(_FUN_0c5dba00);
    uRam201235d4 = FUN_0c5d7208(&UNK_0c69b8fd,0);
    uRam201235d0 = FUN_0c9f6aa8(_FUN_0c5dba00,0x201233b0,&UNK_0c69ba1d,0);
    iVar2 = *(int *)(unaff_r4 + 0x18);
    cVar1 = *(char *)(iVar2 + 0xc);
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x18);
    cVar1 = *(char *)(iVar2 + 0xc);
  }
  if (cVar1 != '\x03') {
    FUN_0c5d62f8();
    *(undefined1 *)(iVar2 + 0xc) = 3;
    return;
  }
  FUN_0c5db184();
  return;
}


