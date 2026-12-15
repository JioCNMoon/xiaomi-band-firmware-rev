// FUN_0c73d10c @ 0xc73d10c  (thumb)

void FUN_0c73d10c(void)

{
  int iVar1;
  char cVar2;
  
  if (iRam2010cba4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd909c,0x2cc85fac,0x2cc52434);
    return;
  }
  if ((*(int *)(iRam2010cba4 + 8) != 0) && (*(int *)(iRam2010cba4 + 0x10) != 0)) {
    (**(code **)(*(int *)(iRam2010cba4 + 8) + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010cba4 + 0x10));
    cVar2 = *(char *)(iRam2010cba4 + 0xc);
    if ((cVar2 != '\x01') && (iVar1 != 0)) goto LAB_0c73d138;
  }
  FUN_0c72cf18(iRam2010cba4);
  iVar1 = *(int *)(iRam2010cba4 + 8);
  *(undefined1 *)(iRam2010cba4 + 0xc) = 3;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x30))(iVar1,0);
  }
  (*pcRam200eaea0)(1);
  FUN_0c8daab8(0x2cc85fe0);
  cVar2 = *(char *)(iRam2010cba4 + 0xc);
LAB_0c73d138:
  *(char *)(iRam2010cba4 + 0xc) = cVar2 + -1;
  return;
}


