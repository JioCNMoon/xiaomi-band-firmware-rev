// FUN_0c32f1d0 @ 0xc32f1d0  (thumb)

void FUN_0c32f1d0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  
  iVar2 = FUN_0c335350(param_1 + 0x20,0x100,0);
  if (iVar2 != 0x100) {
    uVar1 = FUN_0c3270f4(1,&UNK_0c3a71e5);
    *(undefined2 *)(unaff_r4 + 6) = uVar1;
    FUN_0c32ecc0();
  }
  iVar2 = marginTop();
  if (iVar2 == 0) {
    FUN_0c32934c();
  }
  return;
}


