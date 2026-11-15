//  @ 0xc2ebf6c  (thumb)

undefined4 FUN_0c2ebf6c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r9;
  
  func_0x0c1d9ec0(*unaff_r4 + 0x18,param_1);
  iVar1 = *unaff_r4;
  uVar2 = func_0x0c1d28d0(*(undefined4 *)(unaff_r5 + 0xc),7);
  func_0x0c1d9dd0(iVar1 + 0x18,0x4a,uVar2);
  iVar1 = *unaff_r4;
  uVar2 = func_0x0c1d28d0(*(undefined4 *)(unaff_r5 + 0xc),3);
  func_0x0c1d9dd0(iVar1 + 0x18,0x4b,uVar2);
  func_0x0c1d920c(*unaff_r4 + 0x28);
  func_0x0c1d9dd0(*unaff_r4 + 0x28,9,1);
  *unaff_r9 = 1;
  if (((unaff_r6 == 0) || (*(int *)(unaff_r6 + 8) == unaff_r5)) && (cRam200a1cc5 != '\0')) {
    func_0x0c434ff4();
  }
  return 0x200d1790;
}


