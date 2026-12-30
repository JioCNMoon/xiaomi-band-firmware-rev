// FUN_0c32935c @ 0xc32935c  (thumb)

void FUN_0c32935c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int unaff_r4;
  undefined1 unaff_r10;
  
  FUN_0c30ea04(*param_4 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r4 + 10) << 0x1f) < 0) {
    FUN_0c33532c();
  }
  while (iVar1 = marginTop(), iVar1 != 0) {
    FUN_0c3292b4();
  }
  iVar1 = FUN_0c328a7c();
  puVar2 = (undefined2 *)FUN_0c071170(4);
  if (param_3 == 0) {
    param_3 = iVar1;
  }
  func_0x0c4349c0(puVar2,0,4);
  *puVar2 = (short)param_3;
  *(undefined1 *)(puVar2 + 1) = unaff_r10;
  FUN_0c327780();
  FUN_0c070790(unaff_r4 + -4);
  return;
}


