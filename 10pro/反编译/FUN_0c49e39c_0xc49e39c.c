// FUN_0c49e39c @ 0xc49e39c  (thumb)

void FUN_0c49e39c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    cVar1 = func_0x0c4c8310(param_1);
    FUN_0c130d20(4,0x2cbaba3c,0x2cbab9d0,0x2cd24eb8,cVar1);
    if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\0')) {
      FUN_0c130d20(4,0x2cbaba58,0x2cbab9d0,0x2cd24ea4,cVar1);
      iVar2 = FUN_0c31af80(0x2cbab9e0,cVar1);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cbaba7c,0x2cbab9d0,0x2cd24ea4,iVar2);
      }
    }
  }
  return;
}


