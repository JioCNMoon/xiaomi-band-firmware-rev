// hideSkeleton @ 0xc344054  (thumb)

undefined4 hideSkeleton(void)

{
  int iVar1;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  
  iVar1 = func_0x0c071170();
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c06b0e8(3,0x2c6ffce7);
  }
  else {
    func_0x0c4349f0(iVar1,*unaff_r5);
    (**(code **)(iRam200d55ec + 0x14))(uRam200d55e4,*unaff_r5,unaff_r6);
    func_0x0c070790(iVar1);
  }
  return 0;
}


