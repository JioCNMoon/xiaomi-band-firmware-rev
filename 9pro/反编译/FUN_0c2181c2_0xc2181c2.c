// FUN_0c2181c2 @ 0xc2181c2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2181c2(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = (**(code **)(*(int *)(unaff_r4 + 0x18) + 8))(0x27);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c699cbd,0x2c6ba2a4,_FUN_0c218208);
  }
  else {
    (**(code **)(unaff_r4 + 0x24))();
    func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
    *(undefined4 *)(unaff_r7 + 8) = 0x160036;
    FUN_0c3cd6a8(unaff_r7 + 4);
  }
  return;
}


