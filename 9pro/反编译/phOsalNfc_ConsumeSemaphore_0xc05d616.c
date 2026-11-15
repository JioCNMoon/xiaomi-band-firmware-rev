// phOsalNfc_ConsumeSemaphore @ 0xc05d616  (thumb)

undefined4 phOsalNfc_ConsumeSemaphore(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  char cVar3;
  undefined4 uStack_14;
  
  cVar3 = '\x04';
  uStack_14 = in_r3;
  do {
    while( true ) {
      cVar3 = cVar3 + -1;
      if (cVar3 == '\0') goto LAB_0c05d698;
      iVar1 = FUN_0c05cbb4();
      if ((((iVar1 == 0) && (iVar1 = FUN_0c05c6c0(1,0x77c,pbRam200b6750 + 8), iVar1 == 0)) &&
          (iVar1 = FUN_0c05c6c0(0,0x7fc0,pbRam200b6750 + 0xc), iVar1 == 0)) &&
         (iVar1 = FUN_0c05c6c0(0,0x7f68,pbRam200b6750 + 0x28), iVar1 == 0)) break;
LAB_0c05d630:
      func_0x0c049d4c(1000);
    }
    uStack_14 = CONCAT13(uStack_14._3_1_,0xe804a0);
    iVar1 = (**(code **)(pbRam200b6750 + 0x68))(0x5a,&uStack_14,3);
    if (iVar1 != 0) goto LAB_0c05d630;
  } while (*(uint *)(pbRam200b6750 + 8) >> 0x10 != 0xcaca);
  *(uint *)(pbRam200b6750 + 8) = *(uint *)(pbRam200b6750 + 8) & 0xffff;
LAB_0c05d698:
  (**(code **)(pbRam200b6750 + 0x9c))();
  func_0x0c049d4c(40000);
  if (cRam200b6756 != '\0') {
    FUN_0c05caa4(1);
  }
  if (((*pbRam200b6750 & 0x30) == 0x30) &&
     (iVar1 = (**(code **)(pbRam200b6750 + 0x90))(3), iVar1 != 0)) {
    func_0x0c06b0e8(3,0x2c5e0247,0x2c5e2f41);
  }
  uVar2 = 0;
  pbRam200b6750[1] = 0;
  if ((*(int *)(pbRam200b6750 + 8) != 0x9217) && (*(int *)(pbRam200b6750 + 8) != 0x9220)) {
    func_0x0c06b0e8(3,0x2c5e0220,0x2c5e2f41);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


