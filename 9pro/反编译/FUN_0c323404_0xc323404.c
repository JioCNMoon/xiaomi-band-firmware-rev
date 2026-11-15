//  @ 0xc323404  (thumb)

void FUN_0c323404(void)

{
  int *piVar1;
  int iVar2;
  
  while (iVar2 = func_0x0c30e8ce(*piRam200d4eac + 0x50), iVar2 != 0) {
    FUN_0c31f302();
  }
  while (iVar2 = func_0x0c30e8ce(*piRam200d4eac + 0x58), iVar2 != 0) {
    FUN_0c320504(iVar2,0);
  }
  func_0x0c070790(*(undefined4 *)(*piRam200d4eac + 0x80));
  func_0x0c070790(*(undefined4 *)(*piRam200d4eac + 0x84));
  piVar1 = piRam200d4eac;
  *(undefined4 *)(*piRam200d4eac + 0x80) = 0;
  *(undefined4 *)(*piVar1 + 0x84) = 0;
  return;
}


