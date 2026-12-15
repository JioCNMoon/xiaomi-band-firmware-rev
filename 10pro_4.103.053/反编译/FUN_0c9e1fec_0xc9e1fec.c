// FUN_0c9e1fec @ 0xc9e1fec  (thumb)

void FUN_0c9e1fec(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  
  FUN_0ca4ef40(0,0,0x2ccf5a28,0x2ce24974);
  uVar3 = 0x2cbbc434;
  iVar2 = FUN_0ca3dfe4(0x2ccf5a3c,0x174);
  uVar1 = *(ushort *)(unaff_r5 + iVar2);
  *unaff_r4 = uVar3;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  if (uVar1 < 0xf) {
    uVar3 = 0xc9e12f1;
  }
  else {
    uVar3 = 0xc9e17e1;
  }
  *(undefined4 *)((uint)uVar1 * 4 + 0x20076400) = uVar3;
  return;
}


