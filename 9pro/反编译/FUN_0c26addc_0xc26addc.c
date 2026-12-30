// FUN_0c26addc @ 0xc26addc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26addc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  longlong lVar4;
  
  uVar1 = _FUN_0c26ae5c;
  unaff_r7[5] = unaff_r5;
  unaff_r7[1] = uVar1;
  FUN_0c3be8d0();
  lVar4 = FUN_0c2606ac(0xc);
  if (lVar4 != 0x32c) {
    iVar2 = FUN_0c4fb3f4();
    iVar3 = FUN_0c201148();
    FUN_0c06b0e8(6,0x2c6b7785,0x2c6bf31a,0x2c6b9379);
    if ((iVar2 == 5) && (iVar3 == 0)) {
      *unaff_r7 = &UNK_0c2eb13d;
      unaff_r7[2] = &UNK_0c2eb2a5;
      unaff_r7[1] = &UNK_0c2eb3bd;
      unaff_r7[5] = 0;
      FUN_0c3be8d0();
    }
  }
  FUN_0c3beb90();
  lv_calendar();
  if (*(int *)(unaff_r4 + 0x48) == 0) {
    iVar2 = FUN_0c3be964();
    if (iVar2 != 0) {
      FUN_0c1bafe2(iVar2,5,0,0xfffffffb);
    }
  }
  else {
    FUN_0c3be9f4();
  }
  FUN_0c3bff20();
  return;
}


