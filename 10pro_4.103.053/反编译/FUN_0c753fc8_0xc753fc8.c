// FUN_0c753fc8 @ 0xc753fc8  (thumb)

void FUN_0c753fc8(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc88c40,0x2cc87ddc,0x2cdda9c0);
  iVar2 = func_0x0c596998(param_1);
  if (iVar2 == 7) {
    cVar1 = func_0x0c597408(param_1);
    if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\0')) {
      FUN_0ca4ef40(6,0,0x2cc88c68,0x2cc87ddc,0x2cdda9ac,cVar1);
      iVar2 = FUN_0c54c84c(0x2cc88bc4,cVar1);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc88c94,0x2cc87ddc,0x2cdda9ac,iVar2);
      }
    }
  }
  return;
}


