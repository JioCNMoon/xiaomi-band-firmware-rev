// FUN_0c745ca0 @ 0xc745ca0  (thumb)

void FUN_0c745ca0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (iRam2010d00c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9a74,0x2cc87264,0x2cc52434);
    return;
  }
  if ((*(int *)(iRam2010d00c + 0xc) != 0) && (*(int *)(iRam2010d00c + 0x10) != 0)) {
    (**(code **)(*(int *)(iRam2010d00c + 0xc) + 0xc))();
    iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d00c + 0x10));
    if (iVar2 == 3) {
      (**(code **)(*(int *)(iRam2010d00c + 0xc) + 0x6c))(*(int *)(iRam2010d00c + 0xc),2);
      iVar2 = *(int *)(iRam2010d00c + 8);
      goto joined_r0x0c745cca;
    }
  }
  iVar2 = *(int *)(iRam2010d00c + 8);
joined_r0x0c745cca:
  if (iVar2 != 0) {
    func_0x0c596b38();
  }
  puVar1 = (undefined4 *)(iRam2010d00c + 0xc);
  *(undefined4 *)(iRam2010d00c + 8) = 0;
  FUN_0c735e18(*puVar1);
  if (iRam2010d00c != 0) {
    func_0x0c596b38();
  }
  iRam2010d00c = 0;
  return;
}


