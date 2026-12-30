// FUN_0c3470bc @ 0xc3470bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3470bc(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_r4;
  int *unaff_r6;
  undefined8 uVar3;
  
  func_0x0c4349f0();
  *(undefined1 *)(unaff_r4 + 5) = 1;
  *unaff_r4 = (int)piRam200ad550;
  unaff_r4[1] = 0x200ad550;
  puVar1 = (undefined4 *)((int)piRam200ad550 + 4);
  piRam200ad550 = unaff_r4;
  *puVar1 = unaff_r4;
  uVar3 = (**(code **)(*unaff_r6 + 4))(unaff_r4 + 2);
  if ((int)uVar3 != 0) {
    iVar2 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(7,_FUN_0c3470f4);
    }
    FUN_0c339a88();
  }
  return 0;
}


