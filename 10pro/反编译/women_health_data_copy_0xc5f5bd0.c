// women_health_data_copy @ 0xc5f5bd0  (thumb)

undefined4 women_health_data_copy(void)

{
  int iVar1;
  
  FUN_0c5ed29c(0x2cbff620);
  if (cRam20124eb0 != '\0') {
    FUN_0c5ed29c(0x2cbff630);
    (**(code **)(*piRam20124eb4 + 4))(piRam20124eb4,0x12,2,6);
    return 1;
  }
  cRam20124eb0 = 1;
  FUN_0c135d0c(10000);
  get_the_version(0);
  iVar1 = FUN_0c0e805c(1);
  if (iVar1 == 0) {
    FUN_0c0e7dfc(1,3);
  }
  FUN_0c180398(0x2cbff64c);
  piRam20124eb4 = (int *)FUN_0c0de0e8();
  if (((piRam20124eb4 != (int *)0x0) &&
      (iVar1 = (**(code **)(*piRam20124eb4 + 0x14))(piRam20124eb4,0x12,&UNK_0c6b5b71,0), iVar1 != 0)
      ) && (iVar1 = (**(code **)(*piRam20124eb4 + 4))(piRam20124eb4,0x12,2,6), -1 < iVar1)) {
    return 1;
  }
  FUN_0c5ed29c(0x2cbff664);
  return 1;
}


