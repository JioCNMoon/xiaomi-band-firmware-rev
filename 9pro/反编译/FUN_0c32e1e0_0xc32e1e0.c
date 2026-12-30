// FUN_0c32e1e0 @ 0xc32e1e0  (thumb)

void FUN_0c32e1e0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  ushort *unaff_r6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    in_r3 = 2;
  }
  bVar1 = *(byte *)(unaff_r5 + in_r3);
  *(ushort *)(unaff_r4 + 2) = (ushort)bVar1;
  if (bVar1 != 0) {
    uVar2 = FUN_0c071170();
    *unaff_r4 = uVar2;
    if ((*unaff_r6 & 0x4000) == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = 0x11;
    }
    func_0x0c4349f0(uVar2,iVar3 + unaff_r5,*(undefined2 *)(unaff_r4 + 2));
  }
  FUN_0c32de64();
  return;
}


